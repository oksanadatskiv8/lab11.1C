#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include "functions.h"

void CreateFile(const char* fileName, const char* content) {
    // "w" - write (запис/перезапис)
    FILE* f = fopen(fileName, "w");

    if (f != NULL) {
        fputs(content, f); 
        fclose(f);      
    }
    else {
        printf("Error: Could not create file %s\n", fileName);
    }
}

bool FileContainsPairSQorQS(const char* fileName) {
    // "r" - read (читанн€)
    FILE* f = fopen(fileName, "r");

    if (f == NULL) {
        return false;
    }

    int prevChar, currChar;

    // «читуЇмо перший символ
    // fgetc повертаЇ int, щоб могти повернути EOF (к≥нець файлу)
    prevChar = fgetc(f);

    if (prevChar == EOF) {
        fclose(f);
        return false; // ‘айл порожн≥й
    }

    // „итаЇмо файл посимвольно до к≥нц€ (EOF)
    while ((currChar = fgetc(f)) != EOF) {

        // ѕор≥внюЇмо символи
        if ((prevChar == 'S' && currChar == 'Q') ||
            (prevChar == 'Q' && currChar == 'S')) {

            fclose(f);
            return true;
        }

        // «суваЇмось дал≥
        prevChar = currChar;
    }

    fclose(f);
    return false;
}