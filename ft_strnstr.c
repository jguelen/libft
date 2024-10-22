/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jguelen <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/17 12:34:03 by jguelen           #+#    #+#             */
/*   Updated: 2024/10/22 14:00:55 by jguelen          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <string.h>

/*Returns 1 if big starts with the first len characters of little or little is 
found in its entirety.*/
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
	if (*little == '\0' || len == 0)
		return ((char *)big);
	while (big[i])
	{
		if (ft_strncheck(big + i, little, len))
			return ((char *)big + i);
		i++;
	}
	return (NULL);
}
