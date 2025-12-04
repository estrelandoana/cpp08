/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: apaula-l <apaula-l@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/02 18:50:28 by apaula-l          #+#    #+#             */
/*   Updated: 2025/11/03 07:46:36 by apaula-l         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Span.hpp"
#include <iostream>
#include <vector>

int main() {

    std::cout << "1. OFFICIAL TESTS" << std::endl;
    try {
        Span sp = Span(5);

        sp.addNumber(6);
        sp.addNumber(3);
        sp.addNumber(17);
        sp.addNumber(9);
        sp.addNumber(11);

        std::cout << "Shortest span: " << sp.shortestSpan() << std::endl;
        std::cout << "Longest span:  " << sp.longestSpan() << std::endl;

    } catch (std::exception &e) {
        std::cout << e.what() << std::endl;
    }


    std::cout << "\n2. OUT OF LIMITS" << std::endl;
    try {
        Span sp(2);
        sp.addNumber(10);
        sp.addNumber(20);
        sp.addNumber(30);
    } catch (std::exception &e) {
        std::cout << "Exception caught: " << e.what() << std::endl;
    }


    std::cout << "\n3. shortestSpan: ONLY 1 NUMBER" << std::endl;
    try {
        Span sp(1);
        sp.addNumber(42);
        std::cout << sp.shortestSpan() << std::endl;
    } catch (std::exception &e) {
        std::cout << "Exception caught: " << e.what() << std::endl;
    }


    std::cout << "\n4. longestSpan: ONLY 1 NUMBER" << std::endl;
    try {
        Span sp(1);
        sp.addNumber(42);
        std::cout << sp.longestSpan() << std::endl;
    } catch (std::exception &e) {
        std::cout << "Exception caught: " << e.what() << std::endl;
    }


    std::cout << "\n5. NEGATIVE AND LARGE NUMBERS" << std::endl;
    try {
        Span sp(5);
        sp.addNumber(-10);
        sp.addNumber(10000000);
        sp.addNumber(3);
        sp.addNumber(2);
        sp.addNumber(0);

        std::cout << "Shortest span: " << sp.shortestSpan() << std::endl;
        std::cout << "Longest span:  " << sp.longestSpan() << std::endl;

    } catch (std::exception &e) {
        std::cout << e.what() << std::endl;
    }


    std::cout << "\n6. REPEATED VALUES" << std::endl;
    try {
        Span sp(4);
        sp.addNumber(5);
        sp.addNumber(2);
        sp.addNumber(2);
        sp.addNumber(9);

        std::cout << "Shortest span (expected 0): " 
                  << sp.shortestSpan() << std::endl;

    } catch (std::exception &e) {
        std::cout << e.what() << std::endl;
    }


    std::cout << "\n7. 10.000 NUMBERS GENERATED" << std::endl;
    try {
        Span sp(10000);
        for (int i = 0; i < 10000; i++)
            sp.addNumber(i);

        std::cout << "Shortest span: " << sp.shortestSpan() << std::endl;
        std::cout << "Longest span:  " << sp.longestSpan() << std::endl;

    } catch (std::exception &e) {
        std::cout << e.what() << std::endl;
    }

    return 0;
}
