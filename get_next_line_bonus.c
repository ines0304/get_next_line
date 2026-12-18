/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_bonus.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: insantia <insantia@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 16:25:12 by insantia          #+#    #+#             */
/*   Updated: 2026/12/18 20:07:14 by insantia         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line_bonus.h"

char	*get_next_line(int fd)
{
	static char	buffer [OP_MAX][BUFFER_SIZE + 1];
	char		*str;
	ssize_t		num_read;

	str = NULL;
	if (fd < 0 || BUFFER_SIZE <= 0 || fd > OP_MAX)
		return (NULL);
	while (1)
	{
		if (buffer[fd][0] != '\0')
		{
			str = ft_strjoin(str, buffer[fd]);
			if (!str)
				return (NULL);
			if (confirmation(buffer[fd], str) == 1)
				return (str);
		}
		num_read = read(fd, buffer[fd], BUFFER_SIZE);
		if (num_read < 0)
			return (validation(str, buffer[fd]));
		if (num_read == 0)
			return (str);
		buffer[fd][num_read] = '\0';
	}
}

// #include <unistd.h>

// int	main(void)
// {
// 	int	fd;
// 	int	fd2;
// 	int	i;

// 	fd = open("texto.txt", O_RDONLY);
// 	fd2 = open("texto2.txt", O_RDONLY);

// 	i = 0;
// 	while (i < 4)
// 	{
// 		printf("%s", get_next_line_bonus(fd));
// 		printf("\n");
// 		printf("%s", get_next_line_bonus(fd2));
// 		i++;
// 	}
// }