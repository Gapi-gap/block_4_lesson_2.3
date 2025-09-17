#include<iostream>
#include<string>

struct Adress
{
	std::string city;
	std::string street;
	int numberHouse;
	int numberApartament;
	int index;
};

void Print(Adress& MyAdress) {
	std::cout << "Город: " << MyAdress.city << std::endl;
	std::cout << "Улица: " << MyAdress.street << std::endl;
	std::cout << "Номер дома: " << MyAdress.numberHouse << std::endl;
	std::cout << "Номер квартиры: " << MyAdress.numberApartament << std::endl;
	std::cout << "Индекс: " << MyAdress.index << std::endl;
}
int main()
{
	setlocale(LC_ALL, "ru");

	Adress myAdress = { "Подольск","Гагарина",44,125,123123 };
	Print(myAdress);

}