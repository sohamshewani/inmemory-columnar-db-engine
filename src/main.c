// src/main.c

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "include/columnar_db.h"

int main(int argc, char *argv[]) {
    if (argc != 2) {
        fprintf(stderr, "Usage: %s <database_path>\n", argv[0]);
        return 1;
    }

    ColumnarDB *db = columnar_db_open(argv[1]);
    if (!db) {
        fprintf(stderr, "Failed to open database.\n");
        return 1;
    }

    // Use the database
    // ...

    columnar_db_close(db);

    return 0;
}