/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: apaula-l <apaula-l@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/27 21:14:28 by apaula-l          #+#    #+#             */
/*   Updated: 2025/10/27 21:34:30 by apaula-l         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SPAN_HPP
# define SPAN_HPP
# include <iostream>
# include <vector>
# include <algorithm>
# include <stdexcept>

class Span {
    private:
        unsigned int _maxCapacity;
        std::vector<int> _numbers;

    public:
        Span();
        Span(unsigned int n);
        Span(const Span &copied);
        Span &operator=(const Span &copied);
        ~Span();

        void addNumber(int n);

        template <typename iter>
        void addRange(iter begin, iter end) {
            unsigned int dif = std::distance(begin, end);
            if (_numbers.size() + dif > _maxCapacity)
                throw std::runtime_error("Span's capacity full");
            _numbers.insert(_numbers.end(), begin, end);
        }

        int shortestSpan() const;
        int longestSpan() const;
};

#endif
