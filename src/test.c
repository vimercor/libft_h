#include "libft.h"

#include <stdio.h>
int main ()
{	
	printf("is alpha val z and 1 \n");
	printf("%d ", ft_isalpha('z'));
	printf("%d\n", ft_isalpha('1'));
	printf("is digit val A and 1 \n");
	printf("%d ", ft_isdigit('A'));
	printf("%d\n", ft_isdigit('1'));
	printf("is alnum val A and 1 , \n");
	printf("%d ", ft_isalnum('A'));
	printf("%d ", ft_isalnum('1'));
	printf("%d\n", ft_isalnum(','));
}