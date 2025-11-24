#include <stdio.h>
#include "logger.h"

static int logging_enabled = 0;

void start_logging() {
    logging_enabled = 1;
    printf("Logging started.\n");
}

void stop_logging() {
    logging_enabled = 0;
    printf("Logging stopped.\n");
}

void log_temperature(float temperature) {
    if (logging_enabled) {
        printf("Logged temperature: %.2f\n", temperature);
    } else {
        printf("Logging is not enabled. Temperature not logged.\n");
    }
}

int is_logging_enabled() {
    return logging_enabled;
}