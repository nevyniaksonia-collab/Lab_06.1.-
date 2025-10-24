#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab_06.1.рек/Lab_06.1.рек.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest8
{
	TEST_CLASS(UnitTest8)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			int a[6] = { 4,5,6,7,8,9 };
			Assert::AreEqual(32, sum(a, 6, 0, 0));
			Assert::AreEqual(5, count(a, 6, 0, 0));
		}
		TEST_METHOD(TestMethod2)
		{
			int a[7] = { 5,6,7,9,10,11,12 };
			int e[7] = { 0,6,7,0,10,11,12 };
			updateArray(a, 7, 0);
			for (int i = 0;i < 7;i++) Assert::AreEqual(e[i], a[i]);
		}
	};
}

			
