//УСпадкування
//Завдання 1
//Створіть клас Student, який міститиме інформацію про студента.
//За допомогою механізму успадкування, реалізуйте клас Aspirant(аспірант – студент, який готується до захисту кандидатської роботи) похідний від Student.
//Завдання 2
//Створіть клас Passport(паспорт), який міститиме паспортну інформацію про громадянина України.
//За допомогою механізму успадкування, реалізуйте клас ForeignPassport(закордонний паспорт) похідний від Passport.
//Нагадаємо, що закордонний паспорт містить крім паспортних даних, також дані про візи, номер закордонного паспорта.
//Завдання 3
//Створити абстрактний базовий клас "Транспортний засіб" і похідні класи "Автомобіль", "Велосипед", "Повозка".
//Підрахувати час і вартість перевезення пасажирів і вантажів кожним транспортним засобом.
//Визначити функції, які реалізують розрахунок часу і вартості перевезення пасажирів і вантажів кожним транспортним засобом.
//Прокоментувати кожен рядок коду.
#include <iostream>
#include <string>
using namespace std;
// Завдання 1
class Student {
	protected:
	string name;
	int age;
	string university;
public:
	Student(string n, int a, string u) : name(n), age(a), university(u) {}
	void displayInfo() {
		cout << "Name: " << name << ", Age: " << age << ", University: " << university << endl;
	}
};
class Aspirant : public Student {
	private:
		string thesisTopic;
public:
	Aspirant(string n, int a, string u, string t) : Student(n, a, u), thesisTopic(t) {}
	void displayInfo() {
		Student::displayInfo();
		cout << "Thesis Topic: " << thesisTopic << endl;
	}
};
// Завдання 2
class Passport {
	protected:
		string fullName;
		string dateOfBirth;
		string passportNumber;
public:
	Passport(string fn, string dob, string pn) : fullName(fn), dateOfBirth(dob), passportNumber(pn) {}
	void displayInfo() {
		cout << "Full Name: " << fullName << ", Date of Birth: " << dateOfBirth << ", Passport Number: " << passportNumber << endl;
	}
};
class ForeignPassport : public Passport {
	private:
		string foreignPassportNumber;
		string visaInfo;
public:
	ForeignPassport(string fn, string dob, string pn, string fpn, string vi) : Passport(fn, dob, pn), foreignPassportNumber(fpn), visaInfo(vi) {}
	void displayInfo() {
		Passport::displayInfo();
		cout << "Foreign Passport Number: " << foreignPassportNumber << ", Visa Info: " << visaInfo << endl;
	}
};
// Завдання 3
class Transport {
	public:
	virtual double calculateTime(double distance) = 0; // Чисто віртуальна функція для розрахунку часу
	virtual double calculateCost(double distance, double weight) = 0; // Чисто віртуальна функція для розрахунку вартості
};
class Car : public Transport {
	public:
	double calculateTime(double distance) override {
		return distance / 60.0; // Припустимо, що середня швидкість автомобіля 60 км/год
	}
	double calculateCost(double distance, double weight) override {
		return distance * 0.5 + weight * 0.1; // Вартість залежить від відстані і ваги
	}
};
class Bicycle : public Transport {
	public:
	double calculateTime(double distance) override {
		return distance / 15.0; // Припустимо, що середня швидкість велосипеда 15 км/год
	}
	double calculateCost(double distance, double weight) override {
		return distance * 0.1; // Вартість залежить тільки від відстані
	}
};
class Carriage : public Transport {
	public:
	double calculateTime(double distance) override {
		return distance / 10.0; // Припустимо, що середня швидкість повозки 10 км/год
	}
	double calculateCost(double distance, double weight) override {
		return distance * 0.3 + weight * 0.2; // Вартість залежить від відстані і ваги
	}
};
int main() {
	// Тестування Завдання 1
	Aspirant aspirant("Ivan Ivanov", 25, "Kyiv University", "Machine Learning");
	aspirant.displayInfo();
	// Тестування Завдання 2
	ForeignPassport foreignPassport("Petro Petrov", "01-01-1990", "AB123456", "FP987654", "Schengen Visa");
	foreignPassport.displayInfo();
	// Тестування Завдання 3
	Transport* car = new Car();
	cout << "Car - Time: " << car->calculateTime(120) << " hours, Cost: $" << car->calculateCost(120, 50) << endl;
	Transport* bicycle = new Bicycle();
	cout << "Bicycle - Time: " << bicycle->calculateTime(30) << " hours, Cost: $" << bicycle->calculateCost(30, 0) << endl;
	Transport* carriage = new Carriage();
	cout << "Carriage - Time: " << carriage->calculateTime(50) << " hours, Cost: $" << carriage->calculateCost(50, 100) << endl;
	delete car;
	delete bicycle;
	delete carriage;
	return 0;
}
// Коментарі до коду:
// У цьому коді реалізовано три завдання, пов'язані з успадкуванням у C++.
// Завдання 1 створює класи Student і Aspirant, де Aspirant успадковує властивості Student.
// Завдання 2 створює класи Passport і ForeignPassport, де ForeignPassport успадковує властивості Passport.
// Завдання 3 створює абстрактний клас Transport і похідні класи Car, Bicycle і Carriage, які реалізують методи для розрахунку часу і вартості перевезення.
// У main() відбувається тестування всіх трьох завдань шляхом створення об'єктів відповідних класів і виклику їх методів.
