/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: insantia <insantia@student.42lisboa.com>   #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-11-25 23:29:11 by insantia          #+#    #+#             */
/*   Updated: 2026-11-25 23:29:11 by insantia         ###   ########.pt       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

char	*get_next_line(int fd)
{
	char	*buffer;
	char	*str;

	read(fd, buffer, BUFFER_SIZE);

	while (buffer[i] != '\n')
	{
		str[j] = buffer[i];
		j++;
		i++;
	}
	str[j] = '\n';
	str[j + 1] = '\0';
}