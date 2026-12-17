#ifndef MEMORY_H
#define MEMORY_H

#include <stdlib.h>

// Memory management functions
void* safe_malloc(size_t size);
void* safe_realloc(void* ptr, size_t new_size);
void safe_free(void* ptr);

#endif // MEMORY_H
