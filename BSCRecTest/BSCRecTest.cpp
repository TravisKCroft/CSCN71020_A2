#include "pch.h"
#include "CppUnitTest.h"

extern "C" int getPerimeter(int *length, int *width);
extern "C" int getArea(int *length, int *width);

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace BSCRecTest
{
	TEST_CLASS(PerimeterTest)
	{
	public:
		
		TEST_METHOD(GetPerimeterFunction_ValidInput_CorrectPerimeterCalculation)
		{
			//Testing the get perimeter function using Length:4 and Width:2 = perimeter of 12
			int Result = 0;
			int length = 4;
			int width = 2;
			Result = getPerimeter(&length, &width);
			Assert::AreEqual(12, Result);
		}
	};

	TEST_CLASS(AreaTest)
	{
	public:

		TEST_METHOD(GetAreaFunction_ValidInput_CorrectAreaCalculation) 
		{
			//Testing the get area function using Length:4 and Width:2 = area of 8
			int Result = 0;
			int length = 4;
			int width = 2;
			Result = getArea(&length, &width);
			Assert::AreEqual(8, Result);
		}
	};
}
