#ifndef DICTIONARY_H
#define DICTIONARY_H

#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Dictionary functions
Dictionary* dictionary_create(void);
void dictionary_destroy(Dictionary* dict);
void dictionary_add(Dictionary* dict, const void* value);
int dictionary_lookup(Dictionary* dict, const void* value);

#endif // DICTIONARY_H
