#include <iostream>
#include "src.hpp"

int main() {
    {
        char s1[] = "abcdefaedd";
        const char s2[] = "abd";
        for (char *t = strtok(s1, s2); t; t = strtok((char*)0, s2)) {
            std::cout << t << "\n";
        }
    }
    std::cout << "---\n";
    {
        char s3[] = "textabcwdefwghi";
        const char s4[] = "w";
        for (char *t = strtok(s3, s4); t; t = strtok((char*)0, s4)) {
            std::cout << t << "\n";
        }
    }
}
