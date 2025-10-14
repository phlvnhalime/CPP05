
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
#include "AForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include "PresidentialPardonForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "Intern.hpp"

int main()
{

    std::cout << "\033[32m" << "========== VALID SITUATIONS ==========" << "\033[0m" << std::endl;
    std::cout << std::endl;
    std::cout << "======= ShrubberyCreationForm =======" << std::endl;

    try {
        ShrubberyCreationForm shrubbery("Shrubbery");
        Bureaucrat halime("Halime", 120);
        // std::cout <<"\033[32m" << shrubbery << "\033[0m" << std::endl;
        // std::cout <<"\033[32m" << halime << "\033[0m" << std::endl;
        shrubbery.beSigned(halime);
        // std::cout <<"\033[32m" << shrubbery << "\033[0m" << std::endl;
        halime.executeForm(shrubbery);
        // std::cout <<"\033[32m" << shrubbery << "\033[0m" << std::endl;
    } catch (std::exception& e) {
        std::cout << "Exception:" << e.what() << std::endl;
    }

    std::cout << "======= PresidentialPardonForm =======" << std::endl;
    
    try {
        PresidentialPardonForm presidential("Presidential");
        Bureaucrat halime("Halime", 10);
        std::cout <<"\033[32m" << presidential << "\033[0m" << std::endl;
        std::cout <<"\033[32m" << halime << "\033[0m" << std::endl;
        presidential.beSigned(halime);
        std::cout <<"\033[32m" << presidential << "\033[0m" << std::endl;
        halime.executeForm(presidential);
        std::cout <<"\033[32m" << presidential << "\033[0m" << std::endl;
    } catch (std::exception& e) {
        std::cout << "Exception:" << e.what() << std::endl;
    }

    std::cout << "======= RobotomyRequestForm =======" << std::endl;

    try {
        RobotomyRequestForm robotomy("Robotomy");
        Bureaucrat halime("Halime", 45);
        std::cout <<"\033[32m" << robotomy << "\033[0m" << std::endl;
        std::cout <<"\033[32m" << halime << "\033[0m" << std::endl;   
        robotomy.beSigned(halime);
        std::cout <<"\033[32m" << robotomy << "\033[0m" << std::endl;
        for (int i = 0; i < 10; i++)
        {
            std::cout << "Attempt " << i + 1 << ": ";
            halime.executeForm(robotomy); 
        }
        std::cout << "\n(To count results: grep 'robotomized successfully' or 'failed')\n" << std::endl;
        std::cout <<"\033[32m" << robotomy << "\033[0m" << std::endl;
    } catch (std::exception& e) {
        std::cout << "Exception:" << e.what() << std::endl;
    }

    std::cout << "\033[31m" << "========== INVALID SITUATIONS ==========" << "\033[0m" << std::endl;
    std::cout << std::endl;
    std::cout << "======= ShrubberyCreationForm =======" << std::endl;
    try {
        ShrubberyCreationForm shrubbery("Shrubbery");
        Bureaucrat halime("Halime", 146);
        std::cout <<"\033[31m" << shrubbery << "\033[0m" << std::endl;
        std::cout <<"\033[31m" << halime << "\033[0m" << std::endl;
        shrubbery.beSigned(halime);
        std::cout <<"\033[31m" << shrubbery << "\033[0m" << std::endl;
        halime.executeForm(shrubbery);
        std::cout <<"\033[31m" << shrubbery << "\033[0m" << std::endl;
    } catch (std::exception& e) {
        std::cout << "Exception:" << e.what() << std::endl;
    }
    std::cout << "======= RobotomyRequestForm =======" << std::endl;
    try {
        RobotomyRequestForm robotomy("Robotomy");
        Bureaucrat halime("Halime", 73);
        std::cout <<"\033[31m" << robotomy << "\033[0m" << std::endl;
        std::cout <<"\033[31m" << halime << "\033[0m" << std::endl;
        robotomy.beSigned(halime);
        std::cout <<"\033[31m" << robotomy << "\033[0m" << std::endl;
        halime.executeForm(robotomy);
        std::cout <<"\033[31m" << robotomy << "\033[0m" << std::endl;
    } catch (std::exception& e) {
        std::cout << "Exception:" << e.what() << std::endl;
    }
    std::cout << "======= PresidentialPardonForm =======" << std::endl;
    try {
        PresidentialPardonForm presidential("Presidential");
        Bureaucrat halime("Halime", 26);
        std::cout <<"\033[31m" << presidential << "\033[0m" << std::endl;
        std::cout <<"\033[31m" << halime << "\033[0m" << std::endl;
        presidential.beSigned(halime);
        std::cout <<"\033[31m" << presidential << "\033[0m" << std::endl;
        halime.executeForm(presidential);
        std::cout <<"\033[31m" << presidential << "\033[0m" << std::endl;
    } catch (std::exception& e) {
        std::cout << "Exception:" << e.what() << std::endl;
    }

    std::cout << "======= Intern =======" << std::endl;
    try {
        Intern intern;
        std::cout <<"\033[32m" << intern << "\033[0m" << std::endl;
    } catch (std::exception& e) {
        std::cout << "Exception:" << e.what() << std::endl;
    }


    return 0;
}