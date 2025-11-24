#include "hardware.h"
#include <stdio.h>
#include <string.h>

void uart_send(const char *s)
{
    printf("%s", s);
}

int uart_readline(char *buf, int maxlen)
{
    if (fgets(buf, maxlen, stdin))
        return strlen(buf);
    return 0;
}

uint16_t adc_read_raw(void)
{
    return 2048;
}

void flash_write_block(const void *data, unsigned int len)
{
    printf("[FLASH] %u bytes written\n", len);
}

void watchdog_kick(void)
{
    printf(".");
}

void enter_sleep_ms(int ms)
{
    (void)ms;
}
