#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include "functions.h"

int main() {
    system("chcp 1251 > nul");

    const char* fName = "t.txt";

    // 1. Створення файлу 
    CreateFile(fName, "123SQ123.");

    // 2. Виклик функції пошуку
    bool result = FileContainsPairSQorQS(fName);

    // 3. Вивід результату 
    printf("\nResult:\n");
    if (result) {
        printf("Yes! Found 'SQ' or 'QS' pair.\n");
    }
    else {
        printf("No. Pair not found.\n");
    }

    return 0;
}