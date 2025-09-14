/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yomatsud <yomatsud@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/23 15:06:10 by yomatsud          #+#    #+#             */
/*   Updated: 2025/07/30 12:08:57 by yomatsud         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef GET_NEXT_LINE_H
# define GET_NEXT_LINE_H

# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 1
# endif

# include <stdlib.h>
# include <unistd.h>
# include <stdio.h>
# include <stdint.h>

char	get_char(int fd);
void	*ft_memcpy(void *dest, const void *src, size_t len);
char	*re_malloc(char *str, size_t i, char c);
char	*put_char(char *str, size_t *i, char c);
char	*get_next_line(int fd);

#endif