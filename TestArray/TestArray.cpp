#include "pch.h"
#include "CppUnitTest.h"
#include "array.h"
using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace TestArray
{
	TEST_CLASS(TestArray)
	{
	public:
		
		TEST_METHOD(Mean)
		{
			ExtArray<int> ext({4,2,7,3,-5,0,-3,1 });
			Assert::AreEqual(ext.mean(), 1.125);
		}
		TEST_METHOD(Median) {
			ExtArray<double> v2{ 4.5, 0.7, 10.8, -3.5 };
			Assert::AreEqual(2.6, v2.median());
		}
		TEST_METHOD(Mode) {
			ExtArray<int> v1{ 4, 2, 7, 2, 5, -5, 0, 5, 5 };
			Assert::AreEqual(5, v1.mode().first);
		}
		TEST_METHOD(CheckZeroMean)
		{
			ExtArray<int> v1(0);
			Assert::AreEqual(v1.mean(),0.0);
		}
		TEST_METHOD(CheckZeroMedian)
		{
			ExtArray<int> v1(0);
			Assert::AreEqual(v1.median(), 0.0);
		}
		TEST_METHOD(CheckZeroMode)
		{
			ExtArray<int> v1(0);
			Assert::AreEqual(v1.mode().first, 0);
		}
		TEST_METHOD(CheckDiapMean)
		{
			ExtArray<int> v1({ 4, 2, 7, 3, -5, 0, -3, 1 });
			Assert::AreEqual(v1.mean(1, 4), 4.0);
		}
		TEST_METHOD(CheckDiapMeanError)
		{
			ExtArray<int> v1({ 4, 2, 7, 3, -5, 0, -3, 1 });
			Assert::ExpectException<std::invalid_argument>([&]() { v1.mean(5, 1); }); 
		}

		TEST_METHOD(CheckSumType)
		{
			ExtArray<char> v1({ 's','k', 't' });
			Assert::ExpectException<std::logic_error>([&]() { v1.checkSum(); });
		}


		TEST_METHOD(CheckSumInvalidError)
		{
			ExtArray<int> v1({ 4, 2, 7, 3, -5, 0, -3, 1 });
			Assert::ExpectException<std::invalid_argument>([&]() { v1.checkSum(); });
		}
		TEST_METHOD(CheckSum)
		{
			ExtArray<bool> v1({ true,false,true,false,true,true });
			Assert::AreEqual(v1.checkSum(), 4 );
		}
		
	};
}
