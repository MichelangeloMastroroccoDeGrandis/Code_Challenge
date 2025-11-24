#include <stdio.h>
#include "logger.h"

int main() {
    char command[10];
    int temperature;

    // Initialize the logger
    init_logger();

    while (1) {
        printf("Enter command (DUMP or SET <value>): ");
        scanf("%s", command);

        if (strcmp(command, "DUMP") == 0) {
            dump_temperature_data();
        } else if (strcmp(command, "SET") == 0) {
            scanf("%d", &temperature);
            set_temperature(temperature);
        } else {
            printf("Unknown command. Please use DUMP or SET <value>.\n");
        }
    }

    return 0;
}