/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Intern.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hpehliva <hpehliva@student.42heilbronn.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/14 09:09:00 by hpehliva          #+#    #+#             */
/*   Updated: 2025/10/14 09:16:29 by hpehliva         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#ifndef INTERN_HPP
#define INTERN_HPP

#include "AForm.hpp"
#include "Bureaucrat.hpp"
#include "ShrubberyCreationForm.hpp"
#include "PresidentialPardonForm.hpp"
#include "RobotomyRequestForm.hpp"
#include <string>
#include <iostream>
#include <exception>


class Intern
{
    public:
        Intern();
        ~Intern();
        Intern(const Intern& copy);
        Intern& operator=(const Intern& copy);

        AForm* makeForm(std::string const& formName, std::string const& target);
        
};

std::ostream& operator<<(std::ostream& os, const Intern& intern);

#endif