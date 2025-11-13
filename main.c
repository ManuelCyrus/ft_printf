/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mkisala <mkisala@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/12 14:25:55 by mkisala           #+#    #+#             */
/*   Updated: 2025/11/12 19:00:32 by mkisala          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
#include <stdio.h>
int ft_printf(const char *format, ...); 

int main()
{
    char *str=NULL;
    printf("==== Testando printf original ====\n");
    int original_count = printf("Número inteiro: %d\n", -42);
    printf("Contagem (printf): %d\n", original_count);
    
    printf("String: %s\n", "Olá, mundo!");
    printf("Caractere: %c\n", 'A');
    printf("Hexadecimal (minúsculo): %x\n", 255);
    printf("Hexadecimal (maiúsculo): %X\n", 255);
    printf("Ponteiro: %p\n", (void *) &original_count);
    printf("Sem formato: %\n");
    printf("%p",str);
    printf("%d",printf("%s","manuel"));


    
    // Testando seu ft_printf customizado
    printf("\n==== Testando ft_printf customizado ====\n");
    int custom_count = ft_printf("Número inteiro: %d\n", -42);
    printf("Contagem (ft_printf): %d\n", custom_count);
    
    ft_printf("String: %s\n", "Olá, mundo!");
    ft_printf("Caractere: %c\n", 'A');
    ft_printf("Hexadecimal (minúsculo): %x\n", 255);
    ft_printf("Hexadecimal (maiúsculo): %X\n", 255);
    ft_printf("Ponteiro: %p\n", (void *) &custom_count);
    ft_printf("Sem formato: %%\n");
    ft_printf("%p",str);
    ft_printf("%d\n",printf("%s\n\n","manuel"));
 ft_printf("%");
    printf("%");

    ft_printf("%");


    return 0;
}
