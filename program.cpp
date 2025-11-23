#include <iostream>

int main() {
	int n;

	std::cin >> n;

	if (n < 0) {
		std::cout << "Podana wartosc liczbowa nie moze byc ujemna" << std::endl;
		return 1;
	}

	std::cout << n << std::endl;

	return 0;
}
