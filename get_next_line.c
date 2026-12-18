/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: insantia <insantia@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 23:29:11 by insantia          #+#    #+#             */
/*   Updated: 2026/12/18 17:26:20 by insantia         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

char	*get_next_line(int fd)
{
	static char	buffer[BUFFER_SIZE + 1];
	char		*str;
	ssize_t		num_read;

	str = NULL;
	if (fd < 0 || BUFFER_SIZE <= 0)
		return (NULL);
	while (1)
	{
		if (buffer[0] != '\0')
		{
			str = ft_strjoin(str, buffer);
			if (!str)
				return (NULL);
			if (confirmation(buffer, str) == 1)
				return (str);
		}
		num_read = read(fd, buffer, BUFFER_SIZE);
		if (num_read < 0)
			return (validation(str, buffer));
		if (num_read == 0)
			return (str);
		buffer[num_read] = '\0';
	}
}

// #include <unistd.h>

// int	main(void)
// {
// 	int		fd;
// 	int		i;

// 	i = 0;
// 	fd = open("texto.txt", O_RDONLY);
// 	while (i < 4)
// 	{
// 		printf("%s", get_next_line(fd));
// 		i++;
// 	}
// }
