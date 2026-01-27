#include <unistd.h>

// void    print_bits(unsigned char octet)
// {
//     int count = 0;
//     char c;
//     while (octet != 0)
//     {
//         c = octet % 2 + '0';
//         write(1, &c, 1);
//         octet = octet / 2;
//         count++;
//     }
//     while (count <= 8)
//         write(1, '0', 1);
// }

void    print_bits(unsigned char octet)
{
    int count = 0;
    char c;
    while (octet != 0)
    {
        c = octet % 2 + '0';
        write(1, &c, 1);
        count++;
        print_bits(octet / 2);
    }
    while (count <= 8)
    {
       write(1, '0', 1);
        count++;
    }
    