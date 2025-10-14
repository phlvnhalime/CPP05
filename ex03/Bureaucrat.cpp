/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Bureaucrat.cpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hpehliva <hpehliva@student.42heilbronn.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/01/01 00:00:00 by hpehliva          #+#    #+#             */
/*   Updated: 2025/10/13 20:07:12 by hpehliva         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"
#include <exception>
#include <ostream>

Bureaucrat::Bureaucrat(std::string const name, int grade): name(name), grade(grade){
    if(grade < 1)
        throw GradeTooHighException();
    else if(grade > 150)
        throw GradeTooLowException();
}

Bureaucrat::~Bureaucrat(){
    
}

Bureaucrat::Bureaucrat(const Bureaucrat& copy): name(copy.name), grade(copy.grade){

}

Bureaucrat& Bureaucrat::operator=(const Bureaucrat& copy){
    if(this != &copy)
    {
        this->grade = copy.grade;
    }
    return *this;
}

void Bureaucrat::incrementGrade(){
    if(grade <= 1)
        throw GradeTooHighException();
    grade--;
}

void Bureaucrat::decrementGrade(){
    if(grade >= 150)
        throw GradeTooLowException();
    grade++;
}

void Bureaucrat::executeForm(AForm const & form) const{
    try {
        form.execute(*this);
        std::cout << name << " executed " << form.getName() << std::endl;
    } catch (std::exception& e){
        std::cout << name << " could not execute " << form.getName() << " because: " << e.what() << std::endl;
    }
}

std::ostream& operator<<(std::ostream &os, const Bureaucrat& bureaucrat) {
    os << bureaucrat.getName() << ", bureaucrat grade " << bureaucrat.getGrade() << ".";
    return os;
}



