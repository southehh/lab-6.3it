#include "pch.h"
#include "CppUnitTest.h"
#include "../pr6.3/pr6.3.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		TEST_METHOD(TestMethod1)
		{
			const int n = 10;
			int a[n] = { 1, 5, -5, 10, 9, 23, 58, 0, -3, 51 };
			Assert::AreEqual(FindMax(a, n), FindMax<int>(a, n));
		}
	};
}
