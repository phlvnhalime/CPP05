
/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hpehliva <hpehliva@student.42heilbronn.de> +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/01/01 00:00:00 by hpehliva          #+#    #+#             */
/*   Updated: 2024/01/01 00:00:00 by hpehliva         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"

int main()
{
    // First test for the overload of insertion operator
    std::cout << "======= TEST 1 (invalid situation) =======" << std::endl;
    std::cout << std::endl;

    try {
        Bureaucrat bureaucrat("Halime", 0); // More higher
        std::cout << "\033[31m" << bureaucrat << "\033[0m" << std::endl;
    } catch(std::exception& e) {
        std::cout << "Exception:" << e.what() << std::endl;
    }

    try {
        Bureaucrat bureaucrat1("Berre", 151);
        std::cout << "\033[31m" << bureaucrat1<< "\033[0m" << std::endl;
    } catch(std::exception& e) {
        std::cout << "Exception:" << e.what() << std::endl;
    }

    std::cout << "======= TEST 2 (valid situation) =======" << std::endl;
    std::cout << std::endl;    

    try {
        Bureaucrat bureaucrat2("Halime", 50); // Valid grade
        std::cout << "\033[32m" << bureaucrat2 << "\033[0m" << std::endl;
    } catch(std::exception& e) {
        std::cout << "Exception:" << e.what() << std::endl;
    }

    try {
        Bureaucrat bureaucrat3("Berre", 100); // Valid grade
        std::cout << "\033[32m" << bureaucrat3 << "\033[0m" << std::endl;
    } catch(std::exception& e) {
        std::cout << "Exception:" << e.what() << std::endl;
    }    

    std::cout << "======= TEST 3 (increase after valid situation) =======" << std::endl;
    std::cout << std::endl; 

    try {
        Bureaucrat bureaucrat4("Halime", 5); // Valid grade
        std::cout << "Before increment: " << "\033[33m" << bureaucrat4 << "\033[0m" << std::endl;
        bureaucrat4.incrementGrade();
        std::cout << "After increment: " << "\033[33m" << bureaucrat4 << "\033[0m" << std::endl;
    } catch(std::exception& e) {
        std::cout << "Exception:" << e.what() << std::endl;
    }

    std::cout << "======= TEST 4 (decrease after valid situation) =======" << std::endl;
    std::cout << std::endl; 

    try {
        Bureaucrat bureaucrat5("Berre", 149); // Valid grade
        std::cout << "Before decrement: " << "\033[34m" << bureaucrat5 << "\033[0m" << std::endl;
        bureaucrat5.decrementGrade();
        std::cout << "After decrement: " << "\033[34m" << bureaucrat5 << "\033[0m" << std::endl;
    } catch(std::exception& e) {
        std::cout << "Exception:" << e.what() << std::endl;
    }

    std::cout << "======= TEST 5 (increase after invalid situation) =======" << std::endl;
    std::cout << std::endl; 

    try {
        Bureaucrat bureaucrat6("Halime", 1); // Valid grade
        std::cout << "Before increment: " << "\033[33m" << bureaucrat6 << "\033[0m" << std::endl;
        bureaucrat6.incrementGrade();
        std::cout << "After increment: " << "\033[33m" << bureaucrat6 << "\033[0m" << std::endl;
    } catch(std::exception& e) {
        std::cout << "Exception:" << e.what() << std::endl;
    }

    std::cout << "======= TEST 5 (decrease after invalid situation) =======" << std::endl;
    std::cout << std::endl; 

    try {
        Bureaucrat bureaucrat7("Berre", 150); // Valid grade
        std::cout << "Before decrement: " << "\033[34m" << bureaucrat7 << "\033[0m" << std::endl;
        bureaucrat7.decrementGrade();
        std::cout << "After decrement: " << "\033[34m" << bureaucrat7 << "\033[0m" << std::endl;
    } catch(std::exception& e) {
        std::cout << "Exception:" << e.what() << std::endl;
    }   

    return 0;
}