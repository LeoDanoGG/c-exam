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

unsigned char swap_bits(unsigned char octet)
{
	return ((octet >> 4) | (octet << 4));
}

// int main(void)
// {
//     unsigned char octet = 65, swapped_octet = swap_bits(octet);
//     write(1, "Original: ", 10);
//     print_bits(octet);
//     write(1, "\nSwapped:  ", 12);
//     print_bits(swapped_octet);
//     return (write(1, "\n", 1), 0);
// }