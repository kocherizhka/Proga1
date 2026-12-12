#include <iostream>
#include <cstddef>
#include <windows.h>
#include <cmath>
#include <cstdint>
#include <format>
#include <iomanip>
#include <limits>

int manip(int n, int number, int operation) {
	if (sizeof(n) * 8 <= number) { std::cout << "Ошибка: out_of_range"; return n; }
	if (operation == 0) { // 0 - установить
		n |= (1 << number);
	}
	else if (operation == 1) { // 1 - сбросить
		n &= ~(1 << number);
	}
	else { // 2 - инвертировать
		n ^= (1 << number);
	}
	return n;
}

float manip(float n, int number, int operation) {
	if (sizeof(n) * 8 <= number) { std::cout << "Ошибка: out_of_range"; return n; }
	union {
		float f;
		uint32_t u;
	} bits;
	bits.f = n;
	if (operation == 0) { // 0 - установить
		bits.u |= (1 << number);
	}
	else if (operation == 1) { // 1 - сбросить
		bits.u &= ~(1 << number);
	}
	else { // 2 - инвертировать
		bits.u ^= (1 << number);
	}
	return bits.f;
}

double manip(double n, int number, int operation) {
	if (sizeof(n) * 8 <= number) { std::cout << "Ошибка: out_of_range"; return n; }
	union {
		double d;
		uint64_t u;
	} bits;
	bits.d = n;
	if (operation == 0) { // 0 - установить
		bits.u |= (1 << number);
	}
	else if (operation == 1) { // 1 - сбросить
		bits.u &= ~(1 << number);
	}
	else { // 2 - инвертировать
		bits.u ^= (1 << number);
	}
	return bits.d;
}

int ind(int n) {
	n &= 0x7FFF;
	return n;
}

float ind(float n) {
	union {
		float f;
		uint32_t u;
	} bits;
	bits.f = n;
	bits.u &= 0x7FFFFFFF;
	return bits.f;
}

double ind(double n) {
	union {
		double d;
		uint64_t u;
	} bits;
	bits.d = n;
	bits.u &= 0x7FFFFFFFFFFFFFFF;
	return bits.d;
}
