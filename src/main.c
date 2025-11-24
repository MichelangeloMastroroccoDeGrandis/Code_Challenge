#include <stdio.h>
#include <stdint.h>
#include <stdbool.h>

#include "config.h"
#include "hardware.h"
#include "logger.h"

volatile bool sampling_enabled = true;

uint16_t samples[MAX_SAMPLES];
int sample_pos = 0;
int flash_write_pending = 0;

void button_isr(void)
{
    sampling_enabled = !sampling_enabled;
}

int main(void)
{
    int ticks = 0;
    int interval_ms = SAMPLE_INTERVAL_MS;

    uart_send("FW START\n");

    while (1)
    {
        watchdog_kick();
        handle_uart();

        int sample_factor = interval_ms / 100;
        if (sample_factor <= 0) sample_factor = 1;

        if (sampling_enabled && (ticks % sample_factor == 0))
        {
            if (sample_pos < MAX_SAMPLES)
            {
                float temp = read_temperature_c();
                samples[sample_pos++] = (uint16_t)(temp * 100);
            }

            if (sample_pos >= MAX_SAMPLES)
            {
                flash_write_pending = 1;
                sample_pos = 0;
            }
        }

        if (flash_write_pending)
            flash_writer_task();

        enter_sleep_ms(100);
        ticks++;
    }
}
