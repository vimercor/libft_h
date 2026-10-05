/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_atoi.c                                          :+:    :+:            */
/*                                                     +:+                    */
/*   By: vimercor <vimercor@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/05 16:09:51 by vimercor      #+#    #+#                 */
/*   Updated: 2026/10/05 17:03:34 by vimercor      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>
// int    ft_atoi(const char *str)
// {
//     int    result;
//     int    sign;
//     int    i;
    
//     result = 0;
//     sign = 1;
//     i = 0;
//     /* here we use our version of the isspace function to check if
//      * the current character is a whitespace
//      */
//     while (ft_isspace(str[i]))
//         i++;
//     /* checking if the character is a + character and that the next
//      * one is not a -
//      * we don't have to check if the following character is another +
//      * because if the following is also a + it won't enter the following
//      * condition that checks for a - character
//      * and if it doesn't enter the following condition it will not enter
//      * the main while loop that only checks for digits 0-9
//      */
//     if (str[i] == '+' && str[i + 1] != '-')
//         i++;
//     /* if the current character is -, we make sign equal to -1 so 
//      * we can simply multiply the final result by this sign
//      * to get the negative or positive number
//      */
//     if (str[i] == '-')
//     {
//         sign = -1;
//         i++;
//     }
//     /* while we are not at the end of the string and the character is 
//      * a digit between 0 and 9 
//      * we multiply the current result by 10 so we add another digit
//      * to the result
//      * then we add the decimal value of the current character - 48 to
//      * the result. the -48 part comes from the ASCII table. The '0'
//      * character as the decimal value 48, and we don't want to add 48 to
//      * our int result, but 0, so we substract 48. 
//      * Since all digits between 0 and 9 follow each other in the ASCII
//      * table, this substract works for every one of them.
//      * Then we move to the next character in the string
//      */
//     while (str[i] && str[i] >= 48 && str[i] <= 57)
//     {
//         /* take a look under this expandable, I made a clearer example
//          * of how this part works
//          */
//         result *= 10;
// 	result += str[i] - 48;
// 	i++;
//     }
//     /* When we converted every digit to int, we multiply the end result
//      * by the sign variable
//      * if the number is negative, this means we'll be multiplying by -1
//      * therefore getting the negative value of result
//      * if the number is positive, since the sign variable was set to 1 at
//      * the beginning of the function, we multiply the end result by one,
//      * so the result value stays unchanged
//      */
//     result *= sign;
//     return (result);
// }

// int    ft_isspace(int c)
// {
//     /* this checks if the character is one of the whitespaces */
//     if (c == 9 || c == 10 || c == 11 || c == 12 || c == 13 || c == 32)
//         /* we could return c here, if we reach this point the value of 
//          * c will be a non-zero value
//          */
//         return (1);
//     return (0);
// }
int ft_atoi(const char *nptr)
{
	int i;
	int res;
	res = 0;

	i = 0;

	while (nptr[i] != '\0')
	{
		if (ft_isdigit(nptr[i]) == 1)
			res = 10 * res + nptr[i] - '0';
		else if (res != 0)
			return (res);
		
		i ++;
	}                                                                                         
	return(res);
}

int main ()
{
	char txt[4] = "av5";
	printf("%d", ft_atoi(txt));
}