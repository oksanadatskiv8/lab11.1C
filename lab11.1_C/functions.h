#pragma once
#include <stdbool.h> // Дозволяє використовувати bool, true, false у C

// Цей блок каже компілятору C++ (тестам): "Ці функції написані на C, не змінюй їх імена"
#ifdef __cplusplus
extern "C" {
#endif

    // Створити файл із заданим текстом
    void CreateFile(const char* fileName, const char* content);

    // Перевірити наявність SQ або QS
    bool FileContainsPairSQorQS(const char* fileName);

#ifdef __cplusplus
}
#endif