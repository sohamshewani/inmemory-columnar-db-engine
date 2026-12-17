#ifndef ERROR_H
#define ERROR_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Error handling functions
void error_init(void);
void error_set_message(const char* message);
void error_print(void);
void* error_catch(void (*callback)(const char* message), void* data);

#endif // ERROR_H
