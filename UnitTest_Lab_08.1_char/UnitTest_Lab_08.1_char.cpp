#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab_08.1_char/Lab_08.1_char.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTestLab081char
{
	TEST_CLASS(UnitTestLab081char)
	{
	public:
		

        TEST_METHOD(TestCount)
        {
            char str[] = "++a--a==a+-a+=a==";
            int kPlus = 0, kMinus = 0, kEq = 0;

            Count(str, kPlus, kMinus, kEq);

            Assert::AreEqual(1, kPlus);
            Assert::AreEqual(1, kMinus);
            Assert::AreEqual(2, kEq);
        }

        TEST_METHOD(TestChange)
        {
            char str[] = "++a--a==a+-a+=a==";

            char* result = Change(str);

            char expected[] = "***a***a***a+-a+=a***";

            Assert::AreEqual(string(expected), string(result));

            delete[] result;
        }
    };
}