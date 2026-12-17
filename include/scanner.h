#ifndef SCANNER_H
#define SCANNER_H

#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Scanner functions
ScanContext* scan_context_create(ColumnarDB* db, const char* column_name);
void scan_context_destroy(ScanContext* context);
void scan_context_start(ScanContext* context);
void* scan_context_next(ScanContext* context);

#endif // SCANNER_H
