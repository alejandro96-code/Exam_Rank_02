#include <unistd.h>

unsigned char reverse_bits(unsigned char octet)
{
	unsigned char reversed = 0;
	int cont = 8;

	while (cont--)
	{
		reversed = (reversed << 1) | (octet & 1);
		octet >>= 1;
	}

	return reversed;
}