#include <iostream>
int main() {
    int *p = new int [10];
    for (int i = 0; i < 10; i++)
        p[i] = i;
    int *q = p;
    for (int i = 0; i < 10; i++)
        std::cout << q[i] <<" ";
    delete[] p;
    return 0;
}
