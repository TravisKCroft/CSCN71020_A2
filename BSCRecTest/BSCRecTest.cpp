#include "pch.h"
#include "CppUnitTest.h"

extern "C" int getPerimeter(int *length, int *width);
extern "C" int getArea(int *length, int *width);
extern "C" void setLength(int input, int* length);
extern "C" void setWidth(int input, int* width);

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace BSCRecTest
{
	TEST_CLASS(GetPerimeterFunctionTests)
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

	TEST_CLASS(GetAreaFunctionTests)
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

	TEST_CLASS(SetLengthFunctionTests)
	{
	public:

		TEST_METHOD(SetLengthFunction_ValidInput_SetsNewLength)
		{
			//Testing the set length function using an original length of 2 and a new length of 3
			int length = 2;
			setLength(3, &length);
			Assert::AreEqual(3, length);
		}

		TEST_METHOD(SetLengthFunction_NewLengthMoreThanRange_DoesNotSetNewLength)
		{
			//Testing the set length function using an original length of 2 and a new length that is more than valid range
			int length = 2;
			setLength(666, &length);
			Assert::AreNotEqual(666, length);
		}

		TEST_METHOD(SetLengthFunction_NewLengthLessThanRange_DoesNotSetNewLength)
		{
			//Testing the set length function using an original length of 2 and a new length that is less than valid range
			int length = 2;
			setLength(-666, &length);
			Assert::AreNotEqual(-666, length);
		}
	};

	TEST_CLASS(SetWidthFunctionTests)
	{
	public:

		TEST_METHOD(SetWidthFunction_ValidInput_SetsNewWidth)
		{
			//Testing the set width function using an original width of 2 and a new width of 3
			int width = 2;
			setWidth(3, &width);
			Assert::AreEqual(3, width);
		}

		TEST_METHOD(SetWidthFunction_NewWidthMoreThanRange_DoesNotSetNewWidth)
		{
			//Testing the set width function using an original width of 2 and a new width that is more than valid range
			int width = 2;
			setWidth(666, &width);
			Assert::AreNotEqual(666, width);
		}

		TEST_METHOD(SetWidthFunction_NewWidthLessThanRange_DoesNotSetNewWidth)
		{
			//Testing the set width function using an original width of 2 and a new width that is less than valid range
			int width = 2;
			setLength(-666, &width);
			Assert::AreNotEqual(-666, width);
		}
	};
}
