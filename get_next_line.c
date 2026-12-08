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
	char	*str;

	while (read(fd, buffer, BUFFER_SIZE) > 0)
	{
			str = ft_strjoin(str, buffer);
			save_rest(buffer, read_count);
	}
}