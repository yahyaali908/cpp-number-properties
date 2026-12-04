#include <iostream>
int main() {
    int n;
    std::cout << "Enter integer: ";
    std::cin >> n;
    std::cout << (n %% 2 == 0 ? "Even\n" : "Odd\n");
    bool prime = n > 1;
    for (int i = 2; i * i <= n; ++i) if (n %% i == 0) prime = false;
    std::cout << (prime ? "Prime\n" : "Not Prime\n");
    return 0;
}
