/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: apaula-l <apaula-l@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/26 21:54:19 by apaula-l          #+#    #+#             */
/*   Updated: 2025/10/27 20:50:38 by apaula-l         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <vector>
#include "easyfind.hpp"

int main() {
    std::vector<int> v;
    v.push_back(1);
    v.push_back(2);
    v.push_back(3);
    v.push_back(4);
    v.push_back(5);

    try {
        std::vector<int>::iterator it = easyfind(v, 3);
        std::cout << "Found: "<< *it << std::endl;
    }
    catch (std::exception &except) {
        std::cout << except.what() << std::endl;
    }

    try {
        easyfind(v, 10);
    }
    catch (std::exception &except) {
        std::cout << "Exception: " << except.what() << std::endl;
    }

    return 0;
}