/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jguelen <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/17 12:34:03 by jguelen           #+#    #+#             */
/*   Updated: 2024/10/17 17:40:16 by jguelen          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

static int	ft_isdigit(int c)
{
	return ((unsigned char) c >= '0' && (unsigned char) c <= '9');
}

static int	ft_isspace(char c)
{
	return ((c == ' ' || c == '\f' || c == '\n'
		|| c == '\r' || c == '\t' || c == '\v'));
}

int	ft_atoi(const char *nptr)
{
	int	sign;
	int	calc;

	sign = 1;
	calc = 0;
	while (*nptr && isspace(*nptr))
		nptr++;
	if (*nptr == '+' || *nptr == '-')
	{
		sign = 1 - 2 * (*nptr == '-');
		nptr++;
	}
	while (*nptr && ft_isdigit(*nptr))
	{
		calc = calc * 10 + (*nptr - '0');
		nptr++;
	}
	return (sign * calc);
}

int	main()
{
	
	return (0);
}
