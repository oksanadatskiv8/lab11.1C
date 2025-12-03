#include "pch.h"
#include "CppUnitTest.h"
#include <cstdio>
#include "../lab11.1_C/functions.h" 
#include "../lab11.1_C/functions.c"
#include "../lab11.1_C/main.c"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
    TEST_CLASS(UnitTest1)
    {
    public:

        // Тест 1: Перевірка наявності SQ
        TEST_METHOD(TestWithSQ)
        {
            const char* fname = "test_c_sq.txt";

            CreateFile(fname, "Data with SQ inside");

            bool res = FileContainsPairSQorQS(fname);

            Assert::IsTrue(res, L"Should find SQ");

            remove(fname); 
        }

        // Тест 2: Перевірка відсутності
        TEST_METHOD(TestWithoutPair)
        {
            const char* fname = "test_c_clean.txt";

            CreateFile(fname, "Just plain text");

            bool res = FileContainsPairSQorQS(fname);

            Assert::IsFalse(res, L"Should not find anything");

            remove(fname);
        }

        // Тест 3: Перевірка пробілів (S Q - не пара)
        TEST_METHOD(TestSpaceSeparated)
        {
            const char* fname = "test_c_space.txt";

            CreateFile(fname, "S Q and Q S");

            bool res = FileContainsPairSQorQS(fname);

            Assert::IsFalse(res, L"Should be false because of spaces");

            remove(fname);
        }
    };
}