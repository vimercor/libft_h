/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_strtrim.c                                       :+:    :+:            */
/*                                                     +:+                    */
/*   By: vito <vito@student.codam.nl>                 +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/07 21:14:40 by vito          #+#    #+#                 */
/*   Updated: 2026/10/08 15:53:01 by vito          ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int find_set(char const *set, char c)
{
    int i;

    i = 0;
    while(set[i])
    {
        if (set[i] == c)
            return (1);
        i++;
    }
    return (0);
}
char *ft_strtrim(char const *s1, char const *set)
{
    size_t start;
    size_t end;
    size_t slen;
    char *trim;
    size_t i;

    start = 0;
    slen = ft_strlen(s1);
    end = slen;
    i = 0;
    
    while (start < slen && find_set(set, s1[start]))
        start++;
    while (end > start && find_set(set, s1[end -1]))
        end --;
    
    trim = malloc (sizeof(char) * ((end - start) +1));
    if (trim == NULL)
        return NULL;
    
    while (start < end)
        {
            trim[i] = s1[start] ;
            start++;
            i++;
        }
    trim[i] = '\0';
    return trim;

}

// #include <stdio.h>
// int main ()
// {
//     printf("1: >%s<\n", ft_strtrim("   hello   ", " "));
//     printf("2: >%s<\n", ft_strtrim("aaaaaaa", "a"));
//     printf("3: >%s<\n", ft_strtrim("", "a"));
//     printf("4: >%s<\n", ft_strtrim(" ciao ", ""));
//     printf("5: >%s<\n", ft_strtrim("!ciao ", "!"));
    
// }