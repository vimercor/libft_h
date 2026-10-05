/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_strnstr.c                                       :+:    :+:            */
/*                                                     +:+                    */
/*   By: vimercor <vimercor@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/05 14:04:44 by vimercor      #+#    #+#                 */
/*   Updated: 2026/10/05 17:15:44 by vimercor      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include "libft.h"
#include <bsd/string.h>

char *ft_strnstr(const char *big, const char *small, size_t n)
{
	size_t i;
	size_t x;

	i= 0;
	x = 0;
	if (small[0] == '\0')
		return ((char *)big);
	while(big[i] != '\0' && i < n)
	{	
		while ((big[i+x] == small[x]) && (small [x] !='\0') && (i + x < n))
			{
			if (small[x] == '\0')
				return ((char *)&big[i]);
			if (small[x] != '\0')
				x++;
			}
		x = 0;
		i++;
	}
	return (NULL);
}


// char *ft_strnstr(const char *haystack, const char *needle, size_t len)
// {
//     size_t i;
//     size_t j;
    
//     i = 0;
//     j = 0;
//     /* checking if needle is empty */
//     if (needle[0] == 0)
//         return ((char *) haystack);
//     /* loop over haystack while we haven't looped over the whole
//      * thing or until i = len
//      */
//     while (haystack[i] && i < len)
//     {
//         /* inside this first while loop
//          * we are looping over the haystack as long as 
//          * the current character is the correct character
//          * in the needle
//          */
//         while (haystack[i + j] == needle[j] && haystack[i + j] && i + j < len)
//         {
//             /* we are inside this loop while the current
//              * haystack character is the correct character in the 
//              * needle so we just increment j to offset our haystack
//              */
//             j++;
//             /* if needle[j] == 0, this means we read the whole
//              * needle, so we found it in the haystack
//              * we can return a pointer to the first character of
//              * the needle
//              * that why we used 2 counters, now we can offset our 
//              * haystack pointer by i, which is the position of the
//              * first character of the needle
//              */
//             if (needle[j] == 0)
//                 return ((char *) haystack + i);
//         }
//         i++;
//         /* don't forget to set j to 0 again, otherwise you will
//          * be offsetted in the needle beginning from the second
//          * haystack character
//          */
//         j = 0;
//     }
//     return (0);
// }
int main ()
{
	char bgstr[12] = "0123456long";
	char smstr[5] = "123";
	size_t n = 13;

	if (strnstr(bgstr,smstr,n) == NULL)
		return(printf("NULL"), 0);
	printf("%s\n",strnstr(bgstr,smstr,n));
	printf("%s\n",ft_strnstr(bgstr,smstr,n));


}

// if n < len (big + sm )  -----> NULL
// if n > len (big + sm ) && sm in big -----> sm
// if sm == "" ----> big
// if sm != bg ---> NULL
// if find return *sm[0]
