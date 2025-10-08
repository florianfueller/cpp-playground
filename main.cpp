// Copyright (c) 2025 cpp23-playground contributors
// Licensed under the MIT License - see LICENSE file for details

#include <iostream>
#include <concepts>

// Example C++23 concept
template<typename T>
concept Numeric = std::integral<T> || std::floating_point<T>;

// Function using C++23 features
auto add(Numeric auto a, Numeric auto b) {
    return a + b;
}

int main() {
    std::cout << "C++23 Playground\n";
    std::cout << "5 + 3 = " << add(5, 3) << '\n';
    std::cout << "2.5 + 1.5 = " << add(2.5, 1.5) << '\n';
    return 0;
}
