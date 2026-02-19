#pragma once
#include <string>

class Product {
private:
    int first;     // калорійність на 100 г (ціле додатне)
    double second; // маса в кг (дійсне додатне)

public:
    // Геттери (константні методи зчитування)
    int GetFirst() const { return first; }
    double GetSecond() const { return second; }

    // Сеттери (методи запису)
    void SetFirst(int value);
    void SetSecond(double value);

    // Основні методи
    void Init(int f, double s);
    void Read();
    void Display() const;
    double power() const;
};