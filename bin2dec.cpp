#include <iostream>
#include <string>
#include <cmath>

// Converts a binary string to its decimal value.
// Walks the string right to left so that i lines up with the power of two:
// the rightmost digit is 2^0, the next is 2^1, and so on.
int bin2dec(std::string bin)
{
    int c = 0;
    for (size_t i = 0; i < bin.length(); i++)
    {
        // '0' is 48 in ASCII, so subtracting it turns the character into a 0 or 1.
        c += (static_cast<int>(bin[bin.length() - 1 - i]) - 48) * pow(2.f, static_cast<float>(i));
    }
    return c;
}

int main()
{
    std::string binary_number = "110100111010";  // 3386
    std::cout << bin2dec(binary_number) << std::endl;
    return 0;
}
