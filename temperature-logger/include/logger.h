#ifndef LOGGER_H
#define LOGGER_H

// Function to initialize the logger
void init_logger();

// Function to log temperature data
void log_temperature(float temperature);

// Function to set the logging interval
void set_logging_interval(int interval);

// Function to dump logged data
void dump_logged_data();

// Function to cleanup logger resources
void cleanup_logger();

#endif // LOGGER_H