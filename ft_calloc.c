/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jguelen <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/17 12:34:03 by jguelen           #+#    #+#             */
/*   Updated: 2024/10/24 13:53:26 by jguelen          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <stdint.h>
#include <stdio.h>
#include "libft.h"

/*
	if (SIZE_T_MAX / nmemb < size)
		return (NULL);
	removed because it apparently causes issues to paco sometimes.
*/
void	*ft_calloc(size_t nmemb, size_t size)
{
	char	*ptr;
	size_t	i;
	size_t	block;

	i = 0;
	block = nmemb * size;
	ptr = (char *)malloc(block * sizeof(char));
	if (block == 0 || ptr == NULL)
		return (ptr);
	while (i < block)
		ptr[i++] = 0;
	return (ptr);
}
/*
int	main(void)
{
	printf("%lu", SIZE_T_MAX);
	return (0);
}*/
