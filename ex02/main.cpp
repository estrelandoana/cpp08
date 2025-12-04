/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: apaula-l <apaula-l@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/04 10:35:03 by codespace         #+#    #+#             */
/*   Updated: 2025/12/04 19:35:02 by apaula-l         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include "MutantStack.hpp"
#include <list>

int main()
{
    std::cout << "\nOFFICIAL TESTS\n";
    {
        MutantStack<int> mstack;
        mstack.push(5);
        mstack.push(17);

        std::cout << "Top: " << mstack.top() << std::endl;

        mstack.pop();

        std::cout << "Size after pop: " << mstack.size() << std::endl;

        mstack.push(3);
        mstack.push(5);
        mstack.push(737);
        mstack.push(0);

        std::cout << "Iterating MutantStack: ";
        MutantStack<int>::iterator it = mstack.begin();
        MutantStack<int>::iterator ite = mstack.end();
        while (it != ite) {
            std::cout << *it << " ";
            ++it;
        }
        std::cout << std::endl;

        std::stack<int> s(mstack);
    }

    std::cout << "\nSTRINGS\n";
    {
        MutantStack<std::string> texts;
        texts.push("hello");
        texts.push("world");
        texts.push("mutant");
        texts.push("stack");

        for (MutantStack<std::string>::iterator it = texts.begin(); it != texts.end(); ++it)
            std::cout << *it << " ";

        std::cout << "\nTop: " << texts.top() << std::endl;
    }

    std::cout << "\nCONST ITERATOR\n";
    {
        MutantStack<int> numbers;
        numbers.push(10);
        numbers.push(20);
        numbers.push(30);

        MutantStack<int>::const_iterator cit = numbers.begin();

        std::cout << "Const iterator values: ";
        while (cit != numbers.end()) {
            std::cout << *cit << " ";
            ++cit;
        }
        std::cout << std::endl;
    }

    std::cout << "\nCOPY CONSTRUCTOR & ASSIGNMENT\n";
    {
        MutantStack<int> original;
        for (int i = 0; i < 5; i++)
            original.push(i * 10);

        MutantStack<int> copy(original);
        MutantStack<int> assigned;
        assigned = original;

        std::cout << "Original: ";
        for (MutantStack<int>::iterator it = original.begin(); it != original.end(); ++it)
            std::cout << *it << " ";
        std::cout << std::endl;

        std::cout << "Copy: ";
        for (MutantStack<int>::iterator it = copy.begin(); it != copy.end(); ++it)
            std::cout << *it << " ";
        std::cout << std::endl;

        std::cout << "Assigned: ";
        for (MutantStack<int>::iterator it = assigned.begin(); it != assigned.end(); ++it)
            std::cout << *it << " ";
        std::cout << std::endl;
    }

    std::cout << "\nMODIFYING VALUES THROUGH ITERATOR\n";
    {
        MutantStack<int> ms;
        for (int i = 1; i <= 5; i++) 
            ms.push(i);

        for (MutantStack<int>::iterator it = ms.begin(); it != ms.end(); ++it)
            *it *= 10;

        std::cout << "Modified values: ";
        for (MutantStack<int>::iterator it = ms.begin(); it != ms.end(); ++it)
            std::cout << *it << " ";
        std::cout << std::endl;
    }

    std::cout << "\nLARGE DATA STRESS TEST\n";
    {
        MutantStack<int> stress;
        for (int i = 0; i < 10000; i++)
            stress.push(i);

        std::cout << "Size: " << stress.size() << std::endl;
        std::cout << "First: " << *stress.begin() << std::endl;
        std::cout << "Last: " << *(--stress.end()) << std::endl;
    }

    return 0;
}