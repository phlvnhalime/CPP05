/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Intern.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hpehliva <hpehliva@student.42heilbronn.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/14 09:07:52 by hpehliva          #+#    #+#             */
/*   Updated: 2025/10/14 09:12:51 by hpehliva         ###   ########.fr       */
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
}

Intern& Intern::operator=(const Intern& copy)
{
    if(this != &copy)
    {
        *this = copy;
    }
    return *this;
}

std::ostream& operator<<(std::ostream& os, const Intern& intern)
{
    os << "Intern";
    return os;
}
