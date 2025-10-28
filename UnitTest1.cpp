#include "pch.h"
#include "CppUnitTest.h"
#include "../lab6.1 rek.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

// оголошення рекурсивних функцій
extern int countElementsRec(const int arr[], int size, int index);
extern int sumElementsRec(const int arr[], int size, int index);
extern void replaceWithZeroRec(int arr[], int size, int index);

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:

		TEST_METHOD(TestArrayFunctionsRec)
		{
			const int size = 5;
			int arr[size] = { 5, 6, 13, 17, 26 }; // тестовий масив

			// Перевірка countElementsRec
			int count = countElementsRec(arr, size, 0);
			Assert::AreEqual(2, count); // 5 та 17 задовольняють критерій

			// Перевірка sumElementsRec
			int sum = sumElementsRec(arr, size, 0);
			Assert::AreEqual(22, sum); // 5 + 17 = 22

			// Перевірка replaceWithZeroRec
			replaceWithZeroRec(arr, size, 0);
			int expectedArr[size] = { 0, 6, 13, 0, 26 };
			for (int i = 0; i < size; i++)
			{
				Assert::AreEqual(expectedArr[i], arr[i]);
			}
		}

	};
}