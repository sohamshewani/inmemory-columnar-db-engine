#include "dictionary.h"

Dictionary* dictionary_create() {
    Dictionary* dict = safe_malloc(sizeof(Dictionary));
    dict->values = NULL;
    dict->size = 0;
    return dict;
}

void dictionary_destroy(Dictionary* dict) {
    safe_free(dict->values);
    safe_free(dict);
}

void dictionary_add(Dictionary* dict, const void* value) {
    // Add value to dictionary
}

int dictionary_lookup(Dictionary* dict, const void* value) {
    // Lookup value in dictionary
    return -1;
}
