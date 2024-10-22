/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jguelen <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/17 12:34:03 by jguelen           #+#    #+#             */
/*   Updated: 2024/10/22 11:43:51 by jguelen          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <stdio.h>
#include <limits.h>
#include "libft.h"

void	*ft_calloc(size_t nmemb, size_t size)
{
	char	*ptr;
	size_t	i;
	size_t	block;

	if (SIZE_T_MAX / nmemb < size)
		return (NULL);
	i = 0;
	block = nmemb * size;
	ptr = (char *)malloc(block * sizeof(char));
	if (block == 0 || ptr == NULL)
		return (ptr);
	while (i < block)
		ptr[i++] = 0;
	return (ptr);
}
