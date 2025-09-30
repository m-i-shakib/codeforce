#include <iostream>
#include <string>
#include <algorithm> // Required for std::reverse

int main() {
    std::ios_base::sync_with_stdio(false); // Optimize C++ standard streams for faster input/output.
    std::cin.tie(NULL); // Untie cin from cout.

    std::string a;
    std::cin >> a; // Read the input string A

    std::string b = a; // Start building string B with A
    
    // Create the reversed part
    std::string reversed_a = a;
    std::reverse(reversed_a.begin(), reversed_a.end());

    // Append the reversed part, excluding the first character of the reversed string
    // (which corresponds to the last character of the original string A)
    // This is to avoid duplicating the middle character if A has odd length
    // or to ensure palindrome structure.
    for (size_t i = 1; i < reversed_a.length(); ++i) {
        b += reversed_a[i];
    }

    std::cout << b << std::endl; // Print the resulting string B

    return 0;
}