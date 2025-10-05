#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab_3.1/Lab_3.1.cpp"
using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace CalculateTests
{
	TEST_CLASS(CalculateTests)
	{
	public:

		TEST_METHOD(TestCalculate_6_5)
		{
			int result = Calculate(6, 5);
			Assert::AreEqual(720, result);
		}

		TEST_METHOD(TestCalculate_r0)
		{
			int result = Calculate(5, 0);
			Assert::AreEqual(1, result);
		}

		TEST_METHOD(TestCalculate_nEqualsr)
		{
			int result = Calculate(5, 5);
			Assert::AreEqual(120, result);
		}
	};
}
