#include "Product.h"
#include <iostream>
#include <cmath>

using namespace std;

void Product::SetFirst(int value) {
    first = abs(value); // гарантуємо додатне число
}

void Product::SetSecond(double value) {
    second = (value >= 0) ? value : 0; // гарантуємо додатне число
}

void Product::Init(int f, double s) {
    SetFirst(f);
    SetSecond(s);
}

void Product::Read() {
    int f;
    double s;
    cout << "Введіть калорійність на 100г (ціле): ";
    cin >> f;
    cout << "Введіть масу продукту в кг (дійсне): ";
    cin >> s;
    Init(f, s);
}

void Product::Display() const {
    cout << "Калорійність (на 100г): " << first << endl;
    cout << "Маса (кг): " << second << endl;
    cout << "Загальна калорійність продукту: " << power() << " ккал" << endl;
}

double Product::power() const {
    // 1 кг = 10 порцій по 100 г. Тому множимо на 10.
    return first * (second * 10.0);
}