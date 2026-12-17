#include "columnar_db.h"
#include "types.h"
#include "memory.h"
#include "dictionary.h"
#include "scanner.h"
#include "error.h"

ColumnarDB* columnar_db_create(size_t num_columns) {
    ColumnarDB* db = safe_malloc(sizeof(ColumnarDB));
    db->num_columns = num_columns;
    db->columns = safe_malloc(num_columns * sizeof(Column));
    for (size_t i = 0; i < num_columns; i++) {
        db->columns[i].name = NULL;
        db->columns[i].type = COLUMN_TYPE_UNDEFINED;
        db->columns[i].values = NULL;
        db->columns[i].dictionary = NULL;
    }
    return db;
}

void columnar_db_destroy(ColumnarDB* db) {
    for (size_t i = 0; i < db->num_columns; i++) {
        if (db->columns[i].values != NULL) {
            safe_free(db->columns[i].values);
        }
        if (db->columns[i].dictionary != NULL) {
            dictionary_destroy(db->columns[i].dictionary);
        }
    }
    safe_free(db->columns);
    safe_free(db);
}

void columnar_db_add_column(ColumnarDB* db, const char* column_name) {
    if (db->num_columns >= MAX_COLUMNS) {
        error_set_message("Max columns reached");
        error_print();
        return;
    }
    Column* column = &db->columns[db->num_columns++];
    column->name = strdup(column_name);
    column->type = COLUMN_TYPE_UNDEFINED;
    column->values = NULL;
    column->dictionary = NULL;
}

int columnar_db_insert(ColumnarDB* db, const char* column_name, void* value) {
    for (size_t i = 0; i < db->num_columns; i++) {
        if (strcmp(db->columns[i].name, column_name) == 0) {
            if (db->columns[i].type == COLUMN_TYPE_UNDEFINED) {
                db->columns[i].type = get_column_type(value);
                db->columns[i].values = safe_malloc(sizeof(void*) * db->num_records);
            }
            db->columns[i].values[db->num_records++] = value;
            return 0;
        }
    }
    error_set_message("Column not found");
    error_print();
    return -1;
}

void* columnar_db_get(ColumnarDB* db, const char* column_name, size_t index) {
    for (size_t i = 0; i < db->num_columns; i++) {
        if (strcmp(db->columns[i].name, column_name) == 0) {
            if (db->columns[i].type == COLUMN_TYPE_UNDEFINED) {
                error_set_message("Column type not defined");
                error_print();
                return NULL;
            }
            return db->columns[i].values[index];
        }
    }
    error_set_message("Column not found");
    error_print();
    return NULL;
}
