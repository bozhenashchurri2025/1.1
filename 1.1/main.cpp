#include <iostream>
#include "Product.h"

using namespace std;

int main() {
    Product p;
    
    cout << "--- Введення даних про продукт ---" << endl;
    p.Read();
    
    cout << "\n--- Інформація про продукт ---" << endl;
    p.Display();

    return 0;
}