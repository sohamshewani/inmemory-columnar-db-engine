#include "scanner.h"

ScanContext* scan_context_create(ColumnarDB* db, const char* column_name) {
    ScanContext* context = safe_malloc(sizeof(ScanContext));
    context->db = db;
    context->column_name = strdup(column_name);
    return context;
}

void scan_context_destroy(ScanContext* context) {
    safe_free(context->column_name);
    safe_free(context);
}

void scan_context_start(ScanContext* context) {
    // Start scanning
}

void* scan_context_next(ScanContext* context) {
    // Next value
    return NULL;
}
