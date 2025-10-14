/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Intern.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hpehliva <hpehliva@student.42heilbronn.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/14 09:07:52 by hpehliva          #+#    #+#             */
/*   Updated: 2025/10/14 12:54:46 by hpehliva         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Intern.hpp"
#include "ShrubberyCreationForm.hpp"
#include "PresidentialPardonForm.hpp"
#include "RobotomyRequestForm.hpp"

Intern::Intern()
{
}

Intern::~Intern()
{
}

Intern::Intern(const Intern& copy)
{
    (void)copy;
}

Intern& Intern::operator=(const Intern& copy)
{
    (void)copy;
    return *this;
}

AForm* Intern::makeForm(std::string const& formName, std::string const& target)
{
    AForm* form = NULL;
    
    if(formName == "shrubbery creation" || formName == "ShrubberyCreationForm")
        form = new ShrubberyCreationForm(target);
    else if(formName == "presidential pardon" || formName == "PresidentialPardonForm")
        form = new PresidentialPardonForm(target);
    else if(formName == "robotomy request" || formName == "RobotomyRequestForm")
        form = new RobotomyRequestForm(target);
    else {
        std::cout << "Intern cannot create " << formName << " form" << std::endl;
        throw std::invalid_argument("Invalid form name");
    }
    
    std::cout << "Intern creates " << formName << std::endl;
    return form;
}
std::ostream& operator<<(std::ostream& os, const Intern& intern)
{
    (void)intern;
    os << "Intern";
    return os;
}
