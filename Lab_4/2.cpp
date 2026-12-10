#include <iostream>
#include <set>
#include <windows.h>

using namespace std;

int suminter(const set<int>* a, const set<int>* b, set<int>* result) {
    int sum = 0;
    for (int x : *a) {
        if (b->count(x)) {
            result->insert(x);
                sum += x;
        }
    }
    return sum;
}


int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    int sum = 0;
    set<int> a = { -4, -1, 0, 3, 7, 10 };
    set<int> b = { -1, 2, 3, 5, 10 };
    set<int> result;
    sum = suminter(&a, &b, &result);
    if (result.empty()) {
        cout << "Пустое множество" << endl;
        cout << sum << endl;
    }
    else {
        for (int i : result) {
            cout << i << endl;
        }
        cout << sum;
    }
    return 0;
}
