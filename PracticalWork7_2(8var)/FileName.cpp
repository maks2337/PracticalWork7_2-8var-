#include <iostream>
#include <string>
#include <algorithm>

#define NUM 6

using namespace std;

struct TRAIN {
	string destination;
	int train_number;
	string time;
};

int main (){
	bool flag = false;
	system("chcp 1251");
	system("cls");
	struct TRAIN trains[NUM];
	for (int i = 0; i < NUM; i++) {
		cout << "Поезд №:" << i + 1 << endl;
		cout << "Введите место назначения: ";
		cin >> trains[i].destination;
		cout << "Введите номер поезда: ";
		cin >> trains[i].train_number;
		cout << "Введите время отправления: ";
		cin >> trains[i].time;
		cin.ignore();
	}
	sort(trains, trains + NUM, [](TRAIN a, TRAIN b) { return a.time < b.time; });
	cout << "Отсортированный список поездов по времени: " << endl;
	for (int i = 0; i < NUM; i++) {
		cout << "Поезд №" << trains[i].train_number << ", место назначения: " << trains[i].destination << ", время отправления: " << trains[i].time << endl;
	}
	return 0;
}