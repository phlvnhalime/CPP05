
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
#include "Form.hpp"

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

    std::cout << "======= TEST 6 (Form creation and signing) =======" << std::endl;
    std::cout << std::endl;

    try {
        Form form1("Tax Form", false, 50, 30);
        std::cout << "Created: " << form1 << std::endl;
        
        Bureaucrat bureaucrat8("Manager", 40);
        std::cout << "Bureaucrat: " << bureaucrat8 << std::endl;
        
        form1.beSigned(bureaucrat8);
        std::cout << "After signing: " << form1 << std::endl;
    } catch(std::exception& e) {
        std::cout << "Exception: " << e.what() << std::endl;
    }

    std::cout << "======= TEST 7 (Form signing with low grade bureaucrat) =======" << std::endl;
    std::cout << std::endl;

    try {
        Form form2("Important Form", false, 30, 20);
        std::cout << "Created: " << form2 << std::endl;
        
        Bureaucrat bureaucrat9("Junior", 50);
        std::cout << "Bureaucrat: " << bureaucrat9 << std::endl;
        
        form2.beSigned(bureaucrat9);
        std::cout << "After signing: " << form2 << std::endl;
    } catch(std::exception& e) {
        std::cout << "Exception: " << e.what() << std::endl;
    }

    std::cout << "======= TEST 8 (Form with invalid grades) =======" << std::endl;
    std::cout << std::endl;

    try {
        Form form3("Invalid Form", false, 0, 20);
        std::cout << "Created: " << form3 << std::endl;
    } catch(std::exception& e) {
        std::cout << "Exception: " << e.what() << std::endl;
    }

    try {
        Form form4("Invalid Form 2", false, 30, 200);
        std::cout << "Created: " << form4 << std::endl;
    } catch(std::exception& e) {
        std::cout << "Exception: " << e.what() << std::endl;
    }

    return 0;
}