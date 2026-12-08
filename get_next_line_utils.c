/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: insantia <insantia@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 23:32:20 by insantia          #+#    #+#             */
/*   Updated: 2026/12/08 22:20:34 by insantia         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

// char	*ft_strjoin(char const *s1, char const *s2)
// {
// 	char	*str;
// 	size_t	i;
// 	size_t	j;

// 	if (!s1 || !s2)
// 		return (NULL);
// 	str = malloc(ft_strlen(s1) + ft_strlen(s2) + 1);
// 	if (str == NULL)
// 		return (NULL);
// 	i = 0;
// 	while (s1[i] != '\0')
// 	{
// 		str[i] = s1[i];
// 		i++;
// 	}
// 	j = 0;
// 	while (s2[j] != '\n' && s2[j] != '\0')
// 	{
// 		str[i++] = s2[j++];
// 	}
// 	if (s2[j] == '\n')
// 		str[i++] = '\n';
// 	str[i] = '\0';
// 	return (str);
// }

// size_t	ft_strlen(const char *str)
// {
// 	size_t	i;

// 	i = 0;
// 	while (str[i] != '\n' && str[i] != '\0')
// 		i++;
// 	if (str[i] == '\n')
// 		i++;
// 	return (i);
// }

char	*save_rest(char	*buffer)
{
	int	i;
	int	j;
	
	i = 0;
	j = 0;
	while (buffer[i] != '\n')
	{
		buffer[i] = '\0';
		i++;	
	}
	if (buffer[i] == '\n')
	{
		buffer[i] = '\0';
		i++;	
	}
	while (buffer[i])
	{
		buffer[j] = buffer[i];
		j++;
		i++;
	}
	buffer[j] = '\0';
	return (buffer);
}
int main(void)
{
	char	ptr[] = "Hello\nbye\nines";
	char	*ptr1;

	ptr1 = save_rest(ptr);
	printf("%s", ptr1);
	return (0);
}