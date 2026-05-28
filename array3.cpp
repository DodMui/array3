#include <iostream>
#include <vector>
#include "tk1.h"
#include "tk2.h"
#include "tk3.h"
#include "tk4.h"
#include "tk5.h"

using namespace std;

// Шаблонна функція для виведення вектору
template <class T>
void print(const vector<T>& data) {
    for (const auto& val : data) {
        cout << val << " ";
    }
    cout << endl;
}

int main() {
    vector<int> data;
    
    // TK-1: Введення даних
    if (!input_from_console(data)) {
        cout << "Error of input integer data!" << endl;
        return 1;
    }

    cout << "Input data:" << endl;
    print(data);

    // TK-2: Мінімум та максимум
    int min, max;
    get_min_max(data, &min, &max);
    cout << "Min = " << min << ", Max = " << max << endl;

    // TK-3: Ділення на середнє
    vector<double> dst_div;
    get_div_avg(data, dst_div);
    cout << "Output data (div avg):" << endl;
    print(dst_div);

    // TK-4: Множення на середнє
    vector<double> dst_mult;
    get_mult_avg(data, dst_mult);
    cout << "Output data (mult avg):" << endl;
    print(dst_mult);

    // TK-5: Квадратний корінь
    vector<double> dst_sqrt;
    get_sqrt(data, dst_sqrt);
    cout << "Output data (sqrt):" << endl;
    print(dst_sqrt);

    return 0;
}