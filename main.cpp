#include <iostream>
#include <cstddef>
#include <windows.h>
#include <cmath>
#include <cstdint>
#include <format>
#include <iomanip>
#include <limits>

#include "print.h"
#include "bit.h"

int main() {
	SetConsoleOutputCP(CP_UTF8);
	std::cout << "Размеры типов данных\n";
	size();
	std::cout << std::endl;
	std::cout << "Двоичное представление целых чисел\n";
	int n = 2934;
	bytes(n);
	n = -15;
	bytes(n);
	unsigned int m = 876;
	bytes(m);
	std::cout << std::endl << "\nДвоичное представление float и double\n";
	float f = 3.14f;
	IEEE(f);
	f = -2.5;
	IEEE(f);
	f = 0.0;
	IEEE(f);
	f = std::bit_cast<float>(0x00400000u);
	IEEE(f);
	IEEE(std::numeric_limits<float>::infinity());
	double d = 3.14f;
	IEEE(d);
	d = -2.5;
	IEEE(d);
	d = 0.0;
	IEEE(d);
	d = std::bit_cast<double>(0x000FFFFFFFFFFFFFULL);
	IEEE(d);
	IEEE(std::numeric_limits<double>::infinity());
	std::cout << std::endl << "Манипуляция битами" << std::endl;
	int a = 16;
	float b = -325;
	double c = 7875;
	std::cout << "int " << a << " " << manip(a, 5, 0) << std::endl;
	std::cout << "float " << b << " " << manip(b, 10, 1) << std::endl;
	std::cout << "double " << c << " " << manip(c, 7, 2) << std::endl;
	std::cout << std::endl << "Индивидуальное задание: установка старшего бита" << std::endl;
	n = -757;
	std::cout << n << " " << ind(n) << std::endl;
	f = -777.7;
	std::cout << f << " " << ind(f) << std::endl;
	d = -75.27;
	std::cout << d << " " << ind(d) << std::endl;
	return 0;
}