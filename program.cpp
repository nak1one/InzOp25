#include <iostream>

int silnia(int);

int main() {
	int n;

	std::cin >> n;

	if (n < 0) {
		std::cout << "Podana wartosc liczbowa nie moze byc ujemna" << std::endl;
		return 1;
	}

	std::cout << silnia(n) << std::endl;

	return 0;
}

int silnia(int n) {
	int m = 1;

	for (int i = 1; i <= n; i++) {
		m *= i;
	}

	return m;
}
