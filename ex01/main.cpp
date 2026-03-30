/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jopedro- <jopedro-@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/20 16:53:02 by jopedro-          #+#    #+#             */
/*   Updated: 2026/01/20 16:53:03 by jopedro-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <vector>

#include "inc/Span.hpp"

int main()
{
    Span sp(5);

    sp.addNumber(6);
    sp.addNumber(3);
    sp.addNumber(17);
    sp.addNumber(9);
    sp.addNumber(11);

    std::cout << sp.shortestSpan() << std::endl;
    std::cout << sp.longestSpan() << std::endl;

    try
    {
        Span small(1);
        small.addNumber(42);
        std::cout << small.shortestSpan() << std::endl;
    }
    catch (const std::exception &e)
    {
        std::cout << "exception: " << e.what() << std::endl;
    }

	try
	{
		Span test(9999);
		for (int i = 0; i < 10004; ++i)
        test.addNumber(i);
	}
    catch (const std::exception &e)
    {
        std::cout << "exception: " << e.what() << std::endl;
    }

    std::vector<int> many;
    for (int i = 0; i < 10000; ++i)
        many.push_back(i);

    Span large(static_cast<unsigned int>(many.size()));
    large.addNumber(many.begin(), many.end());
    std::cout << "shortest: " << large.shortestSpan() << std::endl;
    std::cout << "longest: " << large.longestSpan() << std::endl;

    return 0;
}
