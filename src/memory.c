#include "memory.h"

void* safe_malloc(size_t size) {
    void* ptr = malloc(size);
    if (ptr == NULL) {
        error_set_message("Memory allocation failed");
        error_print();
        exit(EXIT_FAILURE);
    }
    return ptr;
}

void* safe_realloc(void* ptr, size_t new_size) {
    void* new_ptr = realloc(ptr, new_size);
    if (new_ptr == NULL) {
        error_set_message("Memory reallocation failed");
        error_print();
        exit(EXIT_FAILURE);
    }
    return new_ptr;
}

void safe_free(void* ptr) {
    free(ptr);
}
