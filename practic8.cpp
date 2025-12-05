#include <iostream>
using namespace std;
int main() {
	setlocale(0, "");
	int launge;
	cout << "Выберите язык. [1] English, [2]Русский" << endl;
	cin >> launge;
	switch (launge) {
	case 1:

		cout << "English:" << endl;
		cout << "1.Hello" << endl;
		cout << "2.Name" << endl;
		cout << "3.Pistol" << endl;
		cout << "4.Police" << endl;
		cout << "5.Helicopter" << endl;
		cout << "6.Help" << endl;
		cout << "7.Bear" << endl;
		cout << "8.Home" << endl;
		cout << "9.Dog" << endl;
		cout << "10.Cat" << endl;
		cout << "11.Man" << endl;
		cout << "12.Woman" << endl;
		cout << "13.Painkiller" << endl;
		cout << "14.Up" << endl;
		cout << "15.Down" << endl;
		int slovo;
		cin >> slovo;
		switch (slovo) {
		case 1:
			cout << "1.Hello - Привет" << endl;
			break;
		case 2:
			cout << "2.Name - Имя" << endl;
			break;
		case 3:
			cout << "3.Pistol - Пистолет" << endl;
			break;
		case 4:
			cout << "4.Police - Полиция" << endl;
			break;
		case 5:
			cout << "5.Helicopter - Вертолёт" << endl;
			break;
		case 6:
			cout << "6.Help - Помощь" << endl;
			break;
		case 7:
			cout << "7.Bear - Медведь" << endl;
			break;
		case 8:
			cout << "8.Home - Дом" << endl;
			break;
		case 9:
			cout << "9.Dog - Собака" << endl;
			break;
		case 10:
			cout << "10.Cat - Кошка" << endl;
			break;
		case 11:
			cout << "11.Man - Мужчина" << endl;
			break;
		case 12:
			cout << "12.Woman - Женщина" << endl;
			break;
		case 13:
			cout << "13.Painkiller - Обезболевающие" << endl;
			break;
		case 14:
			cout << "14.Up - Выше" << endl;
			break;
		case 15:
			cout << "15.Down - Ниже" << endl;
			break;
		default:
			cout << "Ошибка." << endl;
			break;
		}
		break;
	case 2:

		cout << "Русски:" << endl;
		cout << "1.Привет" << endl;
		cout << "2.Имя" << endl;
		cout << "3.Пистолет" << endl;
		cout << "4.Полиция" << endl;
		cout << "5.Вертолёт" << endl;
		cout << "6.Помощь" << endl;
		cout << "7.Медведь" << endl;
		cout << "8.Дом" << endl;
		cout << "9.Собака" << endl;
		cout << "10.Кошка" << endl;
		cout << "11.Мужчина" << endl;
		cout << "12.Женщина" << endl;
		cout << "13.Обезболевающие" << endl;
		cout << "14.Выше" << endl;
		cout << "15.Ниже" << endl;
		int slovo2;
		cin >> slovo2;
		switch (slovo2) {
		case 1:
			cout << "1.Hello - Привет" << endl;
			break;
		case 2:
			cout << "2.Name - Имя" << endl;
			break;
		case 3:
			cout << "3.Pistol - Пистолет" << endl;
			break;
		case 4:
			cout << "4.Police - Полиция" << endl;
			break;
		case 5:
			cout << "5.Helicopter - Вертолёт" << endl;
			break;
		case 6:
			cout << "6.Help - Помощь" << endl;
			break;
		case 7:
			cout << "7.Bear - Медведь" << endl;
			break;
		case 8:
			cout << "8.Home - Дом" << endl;
			break;
		case 9:
			cout << "9.Dog - Собака" << endl;
			break;
		case 10:
			cout << "10.Cat - Кошка" << endl;
			break;
		case 11:
			cout << "11.Man - Мужчина" << endl;
			break;
		case 12:
			cout << "12.Woman - Женщина" << endl;
			break;
		case 13:
			cout << "13.Painkiller - Обезболевающие" << endl;
			break;
		case 14:
			cout << "14.Up - Выше" << endl;
			break;
		case 15:
			cout << "15.Down - Ниже" << endl;
			break;
		default:
			cout << "Ошибка." << endl;
			break;
		}
		break;
	}
}
