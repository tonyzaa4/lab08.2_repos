#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab_8.2/Lab_8.2.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		
        TEST_METHOD(Test_StandardString_WithSpace)
        {
            string input = "hello world";
            string expected = "HELLO world";

            ConvertToUppercase(input);

            Assert::AreEqual(expected, input);
        }
	};
}
