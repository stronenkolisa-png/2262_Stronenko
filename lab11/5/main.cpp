#include <iostream>
int G1[100010001] = {0};
void foo() {
    static int s1[100010001] = {0};
    int *H1 = new int[100010001];
    H1[100010000] = 0;

    std::cout << "Global " << G1[100010000] << std::endl;
    std::cout << "Static " << s1[100010000] << std::endl;
    std::cout << "Heap " << H1[100010000] << std::endl;

    delete[] H1;
}
int main() {
    foo();
    return 0;
}
