/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jopedro- <jopedro-@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/20 16:52:56 by jopedro-          #+#    #+#             */
/*   Updated: 2026/01/20 16:52:57 by jopedro-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SPAN_HPP
#define SPAN_HPP

#include <iterator>
#include <stdexcept>
#include <vector>

class Span
{
public:
    Span();
    explicit Span(unsigned int n);
    Span(const Span &other);
    Span &operator=(const Span &other);
    ~Span();

    void addNumber(int value);

    template <typename InputIt>
    void addNumber(InputIt first, InputIt last)
    {
        std::vector<int>::size_type count =
            static_cast<std::vector<int>::size_type>(std::distance(first, last));
        if (_numbers.size() + count > _maxSize)
            throw std::out_of_range("Span: not enough space");
        _numbers.insert(_numbers.end(), first, last);
    }

    int shortestSpan() const;
    int longestSpan() const;

private:
    unsigned int _maxSize;
    std::vector<int> _numbers;
};

#endif
