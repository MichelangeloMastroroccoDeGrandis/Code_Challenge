#include <stdio.h>
#include <assert.h>
#include "logger.h"

void test_log_temperature() {
    // Test logging a valid temperature
    int result = log_temperature(25);
    assert(result == 0); // Assuming 0 indicates success

    // Test logging an invalid temperature
    result = log_temperature(-300); // Invalid temperature
    assert(result != 0); // Assuming non-zero indicates failure
}

void test_set_logging_interval() {
    // Test setting a valid interval
    int result = set_logging_interval(2000);
    assert(result == 0); // Assuming 0 indicates success

    // Test setting an invalid interval
    result = set_logging_interval(-1000); // Invalid interval
    assert(result != 0); // Assuming non-zero indicates failure
}

int main() {
    test_log_temperature();
    test_set_logging_interval();
    
    printf("All tests passed!\n");
    return 0;
}