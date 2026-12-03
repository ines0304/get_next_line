/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: insantia <insantia@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 23:29:11 by insantia          #+#    #+#             */
/*   Updated: 2026/12/03 12:24:20 by insantia         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

char	*get_next_line(int fd)
{
	static char	buffer[BUFFER_SIZE + 1];
	char	*str;
	int		read_count;

	read_count = read(fd, buffer, BUFFER_SIZE);

	while (read_count > 0)
	{
			str = ft_strjoin(str, buffer);
			save_rest(buffer, read_count);
	}
}