#include "pch.h"
#include "CppUnitTest.h"
#include "../lab_1/lab_1.cpp"
using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace Lab1test
{
	TEST_CLASS(Lab1test)
	{
	public:
		
        TEST_METHOD(TestValid)
        {
            double r = calcR(0.25, 0);
            double s = calcS(0.25);
            double c = calcC(r, s);

            Assert::AreEqual(0.0, r, 0.001);
            Assert::AreEqual(0.173, s, 0.001);
            Assert::AreEqual(0.173, c, 0.001);
        }

        TEST_METHOD(TestBoundary)
        {
            double r = calcR(0.001, 0);
            double s = calcS(0);

            Assert::AreEqual(317.309, r, 0.01);
            Assert::AreEqual(0.0, s, 0.001);
        }

        TEST_METHOD(TestInvalid)
        {
            double r = calcR(0, 1);
            Assert::AreEqual(0.0, r, 0.001);
        }
	};
}
