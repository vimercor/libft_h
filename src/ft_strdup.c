/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_strdup.c                                        :+:    :+:            */
/*                                                     +:+                    */
/*   By: vito <vito@student.codam.nl>                 +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/07 13:37:35 by vito          #+#    #+#                 */
/*   Updated: 2026/10/07 14:06:40 by vito          ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char *ft_strdup(const char *s)
{   
    int i;    
    i = 0;
    
    char *str =malloc(sizeof(char) * (ft_strlen((const char *)s) +1));
    
    if (str == NULL)
        return NULL;
    while(s[i] != '\0')
    {  
        str[i] = s[i];
        i++;
    }
    str[i] = '\0';
    
    return (char *)str;
}

// #include <stdio.h>
// #include <string.h>
// int main()
// {
//     char st[100] = "Hello";
//     char *sdup = ft_strdup((const char *)&st);
//     printf("the address of original is %p \n ", &st);
//     printf("the address of duplicate is %p \n ", &sdup);
//     char *sdup = strdup((const char *)&st);
//     printf("the address of original is %p \n ", &st);
//     printf("the address of duplicate is %p \n ", &sdup);
// }