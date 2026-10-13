/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_substr.c                                        :+:    :+:            */
/*                                                     +:+                    */
/*   By: vito <vito@student.codam.nl>                 +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/07 16:20:32 by vito          #+#    #+#                 */
/*   Updated: 2026/10/13 14:26:58 by vimercor      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*malloc_be_good(unsigned int start, size_t slen, size_t len)
{
	char	*substr;

	if (start >= slen)
	{
		substr = malloc (sizeof(char));
		if (substr == NULL)
			return (NULL);
		substr[0] = '\0';
		return (substr);
	}
	else if (len > slen - start)
		len = slen - start;
	substr = malloc(sizeof(char) * (len + 1));
	if (substr == NULL)
		return (NULL);
	return (substr);
}

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	size_t	c;
	size_t	slen;
	char	*substr;

	slen = ft_strlen(s);
	substr = malloc_be_good(start, slen, len);
	if (substr == NULL)
		return (NULL);
	if (start >= slen)
    return (substr);
	c = 0;
	while (s[start + c] != '\0' && c < len)
	{
		substr[c] = s[start + c];
		c++;
	}
	substr[c] = '\0';
	return (substr);
}

// #include <stdio.h>
// int main () 
// {
//     char const str[50] = "1234567890";
//     unsigned int start = 4;
//     size_t len = 6;
//     printf("%s\n", ft_substr(str,start,len));
//     printf(">%s<\n", ft_substr("1234567890", 2, 5));
// 	printf(">%s<\n", ft_substr("", 1, 1));

// }