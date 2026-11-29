// Prints the bits of an unsigned char in reverse order
// The value is turned into binary and printed in reverse
// If the value is greater than 255, returns an error

#include <unistd.h> // <io.h> in Windows OS

static void print_bits(unsigned char octet)
{
    for (int i = 7; i >= 0; i--)
    {
        if ((octet >> i) & 1)
            write(1, "1", 1);
        else
            write(1, "0", 1);
    }
}

unsigned char reverse_bits(unsigned char octet)
{
    unsigned char reversed = 0;
    for (int i = 0; i < 8; i++)
    {
        if ((octet >> i) & 1)
            reversed |= (1 << (7 - i));
    }
    return reversed;
}

// int main(void)
// {
//     unsigned char octet = 21, reversed_octet = reverse_bits(octet);
//     write(1, "Original: ", 10);
//     print_bits(octet);
//     write(1, "\nReversed: ", 11);
//     print_bits(reversed_octet);
//     return (write(1, "\n", 1), 0);
// }
