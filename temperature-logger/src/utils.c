#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Function to format temperature data as a string
char* format_temperature(float temperature) {
    char* buffer = (char*)malloc(20 * sizeof(char));
    if (buffer != NULL) {
        snprintf(buffer, 20, "%.2f°C", temperature);
    }
    return buffer;
}

// Function to handle errors and print error messages
void handle_error(const char* message) {
    fprintf(stderr, "Error: %s\n", message);
    exit(EXIT_FAILURE);
}

// Function to parse a command string and extract the command and value
int parse_command(const char* command, char* cmd_out, int* value_out) {
    return sscanf(command, "%s %d", cmd_out, value_out);
}