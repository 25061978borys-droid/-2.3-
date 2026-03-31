#include "pch.h"
#include "CppUnitTest.h"
#include "../№2.3 (ООП)/Rational.h" // Вкажіть правильний шлях до заголовного файлу
#include "../№2.3 (ООП)/Rational.cpp" // Потрібно для лінкування методів

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest23
{
	TEST_CLASS(UnitTest23)
	{
	public:

		TEST_METHOD(TestInitAndReduction)
		{
			// Перевірка, чи працює скорочення дробу при ініціалізації
			Rational r(4, 8); // має стати 1/2
			Assert::AreEqual(1, r.GetA());
			Assert::AreEqual(2, r.GetB());
		}

		TEST_METHOD(TestAddition)
		{
			// 1/2 + 1/3 = 5/6
			Rational r1(1, 2);
			Rational r2(1, 3);
			Rational sum = r1 + r2;

			Assert::AreEqual(5, sum.GetA());
			Assert::AreEqual(6, sum.GetB());
		}

		TEST_METHOD(TestComparison)
		{
			// Перевірка оператора "більше"
			Rational r1(1, 2); // 0.5
			Rational r2(1, 4); // 0.25

			Assert::IsTrue(r1 > r2);
		}

		TEST_METHOD(TestValue)
		{
			// Перевірка обчислення значення (оператор ())
			Rational r(1, 4);
			double expected = 0.25;
			Assert::AreEqual(expected, r(), 0.00001);
		}

		TEST_METHOD(TestPrefixIncrement)
		{
			// Префіксний інкремент має змінювати чисельник (поле a)
			Rational r(1, 2);
			++r;
			Assert::AreEqual(2, r.GetA());
			Assert::AreEqual(2, r.GetB());
		}
	};
}