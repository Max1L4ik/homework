#include <iostream>
#include "sqlite/sqlite3.h"

int main() {
    std::cout << "Версия SQLite: " << sqlite3_libversion() << "\n";

    setlocale(LC_ALL, "RU");

    sqlite3* db = nullptr;
    int petric = sqlite3_open("students.db", &db);

    if (petric != SQLITE_OK) {
        std::cerr << "Ошибка открытия БД: " << sqlite3_errstr(petric) << "\n";
        return 1;
    }

    std::cout << "Все работает\n";
    sqlite3_close(db);
    return 0;
}
