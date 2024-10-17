/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jguelen <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/17 12:34:03 by jguelen           #+#    #+#             */
/*   Updated: 2024/10/17 16:54:40 by jguelen          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <string.h>

/*Returns 1 if big starts with the first len characters of little.*/
static int	ft_strncheck(const char *big, const char *little, size_t len)
{
	size_t	i;

	i = 0;
	while (i < len && little[i])
	{
		if (big[i] != little[i])
			return (0);
	}
	return (1);
}

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	size_t	i;

	i = 0;
	if (little == "" || len == 0)
		return (big);
	while (big[i])
	{
		if (ft_strncheck(big + i, little, len))
			return (big + i);
		i++;
	}
	return (NULL);
}
