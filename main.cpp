#include <iostream>
using namespace std;

int main() {
	setlocale(0, "");

	float num;
	int count = 0;

	cout << "\x1b[7m\1xb[6mВведите положительное число для подсчёта кол-во чисел\x1b[0m\n";
	cin >> num;

	if (num = INFINITY) {
		cout << "\x1b[7m\1xb[31mЧисло превышает допустимое\x1b[0m\n";
		return 0;
	}
	while (num > 1) {
		num = num / 10;
		count = count + 1;

		if (num < 1) {
			cout << "Кол-во чисел: " << count << endl;

		}


	}

}
