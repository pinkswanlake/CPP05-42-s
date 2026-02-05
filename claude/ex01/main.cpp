/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asmafrid <asmafrid@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/29 10:09:56 by asmafrid          #+#    #+#             */
/*   Updated: 2026/01/29 11:06:43 by asmafrid         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"
#include "Form.hpp"

int main()
{
    std::cout << "\n=== TEST 1: Creating Forms ===" << std::endl;
    try {
        Form formA("FormA", 50, 25);
        std::cout << formA << std::endl;
    }
    catch (std::exception& e) {
        std::cout << "Exception: " << e.what() << std::endl;
    }

    std::cout << "\n=== TEST 2: Invalid Form Grade ===" << std::endl;
    try {
        Form invalid("Invalid", 0, 50);
    }
    catch (std::exception& e) {
        std::cout << "Exception caught: " << e.what() << std::endl;
    }

    std::cout << "\n=== TEST 3: Successful Signing ===" << std::endl;
    try {
        Bureaucrat alice("Alice", 25);
        Form form("ImportantForm", 50, 25);
        
        std::cout << "Before: " << form << std::endl;
        alice.signForm(form);
        std::cout << "After: " << form << std::endl;
    }
    catch (std::exception& e) {
        std::cout << "Exception: " << e.what() << std::endl;
    }

    std::cout << "\n=== TEST 4: Failed Signing ===" << std::endl;
    try {
        Bureaucrat bob("Bob", 100);
        Form topSecret("TopSecret", 25, 10);
        
        std::cout << topSecret << std::endl;
        bob.signForm(topSecret);
        std::cout << topSecret << std::endl;
    }
    catch (std::exception& e) {
        std::cout << "Exception: " << e.what() << std::endl;
    }

    std::cout << "\n=== TEST 5: Multiple Bureaucrats ===" << std::endl;
    try {
        Form form("StandardForm", 75, 50);
        Bureaucrat intern("Intern", 150);
        Bureaucrat manager("Manager", 50);
        
        std::cout << form << "\n" << std::endl;
        
        intern.signForm(form);
        manager.signForm(form);
        
        std::cout << "\nFinal: " << form << std::endl;
    }
    catch (std::exception& e) {
        std::cout << "Exception: " << e.what() << std::endl;
    }

    return 0;
}