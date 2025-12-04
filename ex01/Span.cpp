/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Spain.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: apaula-l <apaula-l@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/27 21:38:51 by apaula-l          #+#    #+#             */
/*   Updated: 2025/11/02 18:49:38 by apaula-l         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Span.hpp"

Span::Span() {}

Span::Span(unsigned int N) : _maxCapacity(N) {}

Span::Span(const Span &copied) {
    *this = copied;
}

Span &Span::operator=(const Span &copied) {
    if (this != &copied){
        this->_maxCapacity = copied._maxCapacity;
        this->_numbers = copied._numbers;
    }
    return (*this);
}

Span::~Span() {}

void Span::addNumber(int n) {
    if (_numbers.size() >= _maxCapacity)
        throw std::runtime_error("Span reached the Capacity");
    _numbers.push_back(n);
}

int Span::shortestSpan() const {
    if (_numbers.size() < 2)
        throw std::runtime_error("Numbers' minimum quantity not reached");
    std::vector<int> temp = _numbers;
    std::sort(temp.begin(), temp.end());

    int minSpan = std::abs(temp[1] - temp[0]);

    for (size_t i = 1; i < temp.size(); i++)
    {
        int diff = std::abs(temp[i] - temp[i - 1]);
        if (diff < minSpan)
            minSpan = diff;
    }
    return minSpan;
}

int Span::longestSpan() const {
    if (_numbers.size() < 2)
        throw std::runtime_error("Numbers' minimum quantity not reached");

    int minValue = *std::min_element(_numbers.begin(), _numbers.end());
    int maxValue = *std::max_element(_numbers.begin(), _numbers.end());

    return (maxValue - minValue);
}