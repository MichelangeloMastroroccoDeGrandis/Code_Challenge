#ifndef HARDWARE_H
#define HARDWARE_H

#include <stdint.h>

void uart_send(const char *s);
int uart_readline(char *buf, int maxlen);
uint16_t adc_read_raw(void);
void flash_write_block(const void *data, unsigned int len);
void watchdog_kick(void);
void enter_sleep_ms(int ms);

#endif
