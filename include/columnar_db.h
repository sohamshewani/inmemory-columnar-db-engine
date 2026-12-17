#ifndef COLUMNAR_DB_H
#define COLUMNAR_DB_H

#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Data types
typedef struct ColumnarDB ColumnarDB;

// ColumnarDB functions
ColumnarDB* columnar_db_create(size_t num_columns);
void columnar_db_destroy(ColumnarDB* db);
void columnar_db_add_column(ColumnarDB* db, const char* column_name);
int columnar_db_insert(ColumnarDB* db, const char* column_name, void* value);
void* columnar_db_get(ColumnarDB* db, const char* column_name, size_t index);

#endif // COLUMNAR_DB_H
