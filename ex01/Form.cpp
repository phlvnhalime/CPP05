/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Form.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hpehliva <hpehliva@student.42heilbronn.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/04 14:14:11 by hpehliva          #+#    #+#             */
/*   Updated: 2025/10/06 15:52:52 by hpehliva         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Form.hpp"

Form::Form(std::string const form, bool sign, int const gradeSign, int const gradeReq) 
    : name(form), isSigned(sign), gradeSign(gradeSign), gradeReq(gradeReq) {
    if (gradeSign < 1 || gradeReq < 1)
        throw GradeTooHighException();
    else if (gradeSign > 150 || gradeReq > 150)
        throw GradeTooLowException();
}

Form::~Form() {
    
}

Form::Form(const Form& copy) 
    : name(copy.name), isSigned(copy.isSigned), gradeSign(copy.gradeSign), gradeReq(copy.gradeReq) {
    
}

Form& Form::operator=(const Form& copy) {
    if (this != &copy) {
        this->isSigned = copy.isSigned;
    }
    return *this;
}

void Form::beSigned(const Bureaucrat& bureaucrat) {
    if (bureaucrat.getGrade() > gradeSign) {
        throw GradeTooLowException();
    }
    isSigned = true;
}

bool Form::getIsSigned() const {
    return isSigned;
}

std::ostream& operator<<(std::ostream& os, const Form& form) {
    os << "Form: " << form.getName() 
       << ", signed: " << (form.getIsSigned() ? "yes" : "no")
       << ", grade to sign: " << form.getGradeSign()
       << ", grade to execute: " << form.getGradeReq();
    return os;
}
