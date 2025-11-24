#include "config.h"
#include "hardware.h"
#include <stdint.h>
#include <string.h>
#include <stdio.h>
#include <stdlib.h>

extern uint16_t samples[MAX_SAMPLES];
extern int sample_pos;
extern int flash_write_pending;

static uint16_t flash_buffer[LOG_BLOCK_SIZE];

float read_temperature_c(void)
{
    uint16_t raw = adc_read_raw();
    float tempC = (raw * 330.0f) / 4096.0f;
    return tempC;
}

void process_uart_command(const char *line)
{
    if (strncmp(line, "SET ", 4) == 0)
    {
        int val = atoi(line + 4);
        if (val > 0 && val < 10000)
            uart_send("OK\n");
        else
            uart_send("ERR\n");
    }
    else if (strncmp(line, "DUMP", 4) == 0)
    {
        for (int i = 0; i < sample_pos; i++)
        {
            char tmp[32];
            snprintf(tmp, sizeof(tmp), "%u\n", samples[i]);
            uart_send(tmp);
        }
    }
    else
    {
        uart_send("UNKNOWN\n");
    }
}

void handle_uart(void)
{
    static char buf[UART_BUF_SZ];

    int n = uart_readline(buf, UART_BUF_SZ);
    if (n > 0)
        process_uart_command(buf);
}

void flash_writer_task(void)
{
    if (!flash_write_pending) return;

    int to_copy = (sample_pos > LOG_BLOCK_SIZE) ? LOG_BLOCK_SIZE : sample_pos;

    memcpy(flash_buffer, samples, to_copy * sizeof(uint16_t));

    flash_write_block(flash_buffer, to_copy * sizeof(uint16_t));

    flash_write_pending = 0;
}
