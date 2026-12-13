/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: insantia <insantia@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 23:29:11 by insantia          #+#    #+#             */
/*   Updated: 2026/12/08 14:43:08 by insantia         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

char	*get_next_line(int fd)
{
	static char	buffer[BUFFER_SIZE + 1];
	char		*str;
	int			num_read;
	int			i;

	str = NULL;
	i = 0;
	if (buffer[0] != '\0')
	{
		str = ft_strjoin(str, buffer);
		save_rest(buffer);
		if (str[ft_strlen(str) - 1] == '\n')
			return(str);
	}

	while ((num_read = read(fd, buffer, BUFFER_SIZE)) > 0)
	{
		buffer[num_read] = '\0';
		str = ft_strjoin(str, buffer);
		if (!str)
			return (NULL);
		save_rest(buffer);
		if (str[ft_strlen(str) - 1] == '\n')
			return(str);
	}
	return (str);
}

#include <unistd.h>

int	main(void)
{
	int		fd;
	int		i;

	i = 0;
	fd = open("texto.txt", O_RDONLY);
	while (i < 4)
	{
		printf("%s", get_next_line(fd));
		i++;
	}
}
