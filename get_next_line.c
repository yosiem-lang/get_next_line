/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yomatsud <yomatsud@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/09 15:41:20 by oshie             #+#    #+#             */
/*   Updated: 2025/07/30 12:10:52 by yomatsud         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

char	*get_next_line(int fd)
{
	char	*line_str;
	size_t	i;
	char	c;

	i = 0;
	line_str = NULL;
	if (fd < 0 || BUFFER_SIZE <= 0)
		return (NULL);
	while (1)
	{
		c = get_char(fd);
		if (c == '\0')
		{
			if (line_str)
				free (line_str);
			return (NULL);
		}
		line_str = put_char(line_str, &i, c);
		if (line_str == NULL)
			return (NULL);
		if (c == '\n' || c == EOF)
			return (line_str);
	}
}
