#include <iostream>
#include <cstddef>
#include <windows.h>
#include <cmath>
#include <cstdint>
#include <format>
#include <iomanip>
#include <limits>

int size() {
	std::cout << "bool: " << sizeof(bool) << " байт занимает\n";
	std::cout << "char: " << sizeof(char) << " байт занимает\n";
	std::cout << "short: " << sizeof(short) << " байта занимает\n";
	std::cout << "int: " << sizeof(int) << " байта занимает\n";
	std::cout << "long: " << sizeof(long) << " байта занимает\n";
	std::cout << "long long: " << sizeof(long long) << " байт занимает\n";
	std::cout << "float: " << sizeof(float) << " байта занимает\n";
	std::cout << "double: " << sizeof(double) << " байт занимает\n";
	std::cout << "long double: " << sizeof(long double) << " байт занимает\n";
	return 0;
}

int bytes(int n) {
	std::cout << "Число: " << n << "\nдвоичное представление:";
	int f = 0;
	if (n >= 0) {
		std::cout << 0 << " ";
		for (int i = sizeof(int) * 8 - 2; i > -1; i--) {
			if ((n >> i) == 1 && f == 0) {
				std::cout << " ";
				f = 1;
			}
			std::cout << (n >> i);
			n = n - ((n >> i) << i);
		}
	}
	else {
		std::cout << 1 << " ";
		n = -n;
		int ch[sizeof(int) * 8 - 1];
		int last_one_id = 0;
		for (int i = sizeof(int) * 8 - 2; i > -1; i--) {
			ch[sizeof(int) * 8 - 2 - i] = (n >> i);
			last_one_id = ((n >> i) == 1 ? sizeof(int) * 8 - 2 - i : last_one_id);
			n = n - ((n >> i) << i);
		}
		int f = 0;
		for (int i = 0; i < sizeof(int) * 8 - 1; i++) {
			if (ch[i] == 1 && f == 0) {
				std::cout << " ";
				f = 1;
			}
			if (i >= last_one_id) {
				std::cout << ch[i];
			}
			else {
				std::cout << (1 - ch[i]);
			}
		}
	}
	std::cout << std::endl;
	return 0;
}

unsigned int bytes(unsigned int n) {
	std::cout << "Число: " << n << "\nдвоичное представление:";
	int f = 0;
	std::cout << 0 << " ";
	for (int i = sizeof(unsigned int) * 8 - 2; i > -1; i--) {
		if (n >> i == 1 && f == 0) {
			std::cout << " ";
			f = 1;
		}
		std::cout << (n >> i);
		n = n - ((n >> i) << i);
	}
	return 0;
}

float IEEE(const float& f1) {
	float f = f1;
	std::cout << std::setprecision(9);
	uint32_t bits_f;
	std::memcpy(&bits_f, &f, sizeof(bits_f));
	bool sign = bits_f >> 31 & 1;
	int exp = (bits_f >> 23) & 0xFF;
	uint32_t mant = bits_f & 0x7FFFFF;
	if (exp == 0 and mant != 0) {
		std::cout << "Денормализованное ";
	}
	std::cout << "float число: " << f << "\nПредставление в IEEE-754 (Знак, порядок, мантисса):" << std::endl;
	std::cout << std::format("{:b}", sign) << " " << std::format("{:08b}", exp);
	std::cout << " " << std::format("{:023b}", mant) << std::endl;
	return 0;
}

double IEEE(const double& d1) {
	double d = d1;
	std::cout << std::setprecision(17);
	uint64_t bits_d;
	std::memcpy(&bits_d, &d, sizeof(bits_d));
	bool sign = bits_d >> 63 & 1;
	int exp = (bits_d >> 52) & 0x7FF;
	uint64_t mant = bits_d & 0xFFFFFFFFFFFFF;
	if (exp == 0 and mant != 0) {
		std::cout << "Денормализованное ";
	}
	std::cout << "double число: " << d << "\nПредставление в IEEE-754 (Знак, порядок, мантисса):" << std::endl;
	std::cout << std::format("{:b}", sign) << " " << std::format("{:011b}", exp);
	std::cout << " " << std::format("{:052b}", mant) << std::endl;
	return 0;
}
