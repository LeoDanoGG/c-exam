// Print the binary representation of an unsigned char (octet)
// The value is turned into binary and printed
// If the value is greater than 255, returns an error

#include <unistd.h> // <io.h> in Windows OS

void print_bits(unsigned char octet)
{
    for (int i = 7; i >= 0; i--)
    {
        if ((octet >> i) & 1)
            write(1, "1", 1);
        else
            write(1, "0", 1);
    }
}

int main(void)
{
    unsigned char octet = 260; // Example octet
    print_bits(octet);
    return (write(1, "\n", 1), 0);
}