#include <iostream>
using namespace std;

void odnos_znamenke_desetice_i_jedinice();
void najmanji_cijeli_broj();
void jednakokracan_trokut();

int main() {
	//odnos_znamenke_desetice_i_jedinice();
	//najmanji_cijeli_broj();
	jednakokracan_trokut();
	return 0;
}

void odnos_znamenke_desetice_i_jedinice() {
	int a, b, c;
	cout << "Upisite dvonzamenkasti broj: ";
	cin >> a;

	b = a / 10;
	c = a % 10;

	if (b > c)
		cout << "Ne.";
	else if (b < c)
		cout << "Da.";
	else
		cout << "Jednake znamenke.";
}

void najmanji_cijeli_broj() {
	int a, b, c;
	cout << "Upisite tri broja: ";
	cin >> a >> b >> c;

	if (a < b && a < c)
		cout << a;
	else if (b < a && b < c)
		cout << b;
	else
		cout << c;
}

void jednakokracan_trokut() {
	int a, b, c;
	cout << "Upisite stranice trokuta: ";
	cin >> a >> b >> c;

	if (a == b || a == c || b == c) {
		cout << "Jednakokracan trokut.";
	}
	else {
		cout << "Nije jednakokracan trokut.";
	}
}