/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jopedro- <jopedro-@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/20 16:52:51 by jopedro-          #+#    #+#             */
/*   Updated: 2026/01/20 16:52:52 by jopedro-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <list>
#include <vector>

#include "inc/easyfind.hpp"

int main()
{
    std::vector<int> numbers;
    for (int i = 0; i < 5; ++i)
        numbers.push_back(i * 10);

    try
    {
        std::vector<int>::iterator it = easyfind(numbers, 20);
        std::cout << "vector found: " << *it << std::endl;
    }
    catch (const std::exception &e)
    {
        std::cout << "vector error: " << e.what() << std::endl;
    }

    try
    {
        easyfind(numbers, 42);
        std::cout << "vector found: 42" << std::endl;
    }
    catch (const std::exception &e)
    {
        std::cout << "vector error: " << e.what() << std::endl;
    }

    std::list<int> values;
    for (int i = 1; i < 8; i += 2)
        values.push_back(i);

    const std::list<int> constValues(values);
    try
    {
        std::list<int>::const_iterator it = easyfind(constValues, 5);
        std::cout << "list found: " << *it << std::endl;
    }
    catch (const std::exception &e)
    {
        std::cout << "list error: " << e.what() << std::endl;
    }

    return 0;
}
