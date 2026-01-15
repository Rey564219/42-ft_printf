/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yukmiyah <yukmiyah@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/21 17:58:14 by yukmiyah          #+#    #+#             */
/*   Updated: 2025/10/22 15:40:08 by yukmiyah         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
#include <stdio.h>
#include <stdlib.h>

int main(){
	int	ret_ft;
	int	ret_org;

	printf("\n===== [MANDATORY PART] =====\n");

	ret_ft = ft_printf("ft : %c\n", 'A');
	ret_org = printf("org: %c\n", 'A');
	printf("return: %d / %d\n\n", ret_ft, ret_org);

	ret_ft = ft_printf("ft : %s\n", "Hello 42");
	ret_org = printf("org: %s\n", "Hello 42");
	printf("return: %d / %d\n\n", ret_ft, ret_org);

	ret_ft = ft_printf("ft : %p\n", (void *)0x42);
	ret_org = printf("org: %p\n", (void *)0x42);
	printf("return: %d / %d\n\n", ret_ft, ret_org);

	ret_ft = ft_printf("ft : %d %i\n", -42, 42);
	ret_org = printf("org: %d %i\n", -42, 42);
	printf("return: %d / %d\n\n", ret_ft, ret_org);

	ret_ft = ft_printf("ft : %u\n", 4294967295U);
	ret_org = printf("org: %u\n", 4294967295U);
	printf("return: %d / %d\n\n", ret_ft, ret_org);

	ret_ft = ft_printf("ft : %x %X\n", 255, 255);
	ret_org = printf("org: %x %X\n", 255, 255);
	printf("return: %d / %d\n\n", ret_ft, ret_org);

	ret_ft = ft_printf("ft : %% %%\n");
	ret_org = printf("org: %% %%\n");
	printf("return: %d / %d\n\n", ret_ft, ret_org);

	ret_ft = ft_printf("ft : %s\n", (char *)NULL);
	ret_org = printf("org: %s\n", (char *)NULL);
	printf("return: %d / %d\n\n", ret_ft, ret_org);

	printf("===== MIX =====\n");
	ret_ft = ft_printf("ft : Hello%c%s%d%i%u%x%X%% %c%s%d%i%u%x%XAAA %c%s%d%i%u%x%X%c%%\n", 'A', "42", 42, 42 ,42 , 42, 42, 'B', "-42", -42, -42 ,-42 ,-42, 42, 'C', "0", 0, 0 ,0 ,0, 42, 0);
	ret_org = printf("org: Hello%c%s%d%i%u%x%X%% %c%s%d%i%u%x%XAAA %c%s%d%i%u%x%X%c%%\n", 'A', "42", 42, 42 ,42 , 42, 42, 'B', "-42", -42, -42 ,-42 ,-42, 42, 'C', "0", 0, 0 ,0 ,0, 42, 0);
	printf("return: %d / %d\n\n", ret_ft, ret_org);

	int r1 = ft_printf("ft : %%\n");
	int r2 = printf("org: %%\n");
	printf("return: %d / %d\n", r1, r2);

}