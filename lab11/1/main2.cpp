#include <iostream>

int bar(int x) {
    return x+1;
}
int foo(int x) {
    return bar(x);
}
int main() {
    foo(0);
    return 0;
}
