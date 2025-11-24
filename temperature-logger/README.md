# Temperature Logger Firmware

## Overview
The Temperature Logger is a console application designed to log temperature data. It allows users to set a logging interval and dump the logged data to the console.

## Project Structure
```
temperature-logger
├── src
│   ├── main.c        # Entry point of the application
│   ├── logger.c      # Implements logging functionality
│   └── utils.c       # Contains utility functions
├── include
│   └── logger.h      # Header file for logger functions
├── tests
│   └── test_logger.c # Unit tests for logger functions
├── Makefile          # Build instructions
├── .gitignore        # Files to ignore by Git
└── README.md         # Project documentation
```

## Build
To build the project, run the following command in the terminal:
```
make
```

## Run
After building, you can run the logger with:
```
./logger
```

## Commands
- **DUMP**: Outputs the logged temperature data to the console.
- **SET [interval]**: Sets the logging interval in milliseconds. For example, `SET 2000` sets the interval to 2 seconds.