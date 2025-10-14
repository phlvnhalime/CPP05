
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

    std::cout << "======= Intern =======" << std::endl;
    try {
        Intern intern;
        std::cout <<"\033[32m" << intern << "\033[0m" << std::endl;
    } catch (std::exception& e) {
        std::cout << "Exception:" << e.what() << std::endl;
    }

    std::cout << "======= Intern makes a form =======" << std::endl;
    try {
        Intern someRandomIntern;
        AForm* rrf;
        rrf = someRandomIntern.makeForm("robotomy request", "Bender");
        std::cout <<"\033[32m" << *rrf << "\033[0m" << std::endl;
        delete rrf;
    } catch (std::exception& e) {
        std::cout << "Exception:" << e.what() << std::endl;
    }

    try {
        Intern intern;
        AForm* usualForm;
        Bureaucrat halime("Berre", 120);
        usualForm = intern.makeForm("shrubbery creation", "Love");
        usualForm->beSigned(halime);
        halime.executeForm(*usualForm);
        std::cout <<"\033[32m" << *usualForm << "\033[0m" << std::endl;
        delete usualForm;
    } catch (std::exception& e) {
        std::cout << "Exception:" << e.what() << std::endl;
    }

    return 0;
}