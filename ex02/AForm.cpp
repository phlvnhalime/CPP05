/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AForm.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hpehliva <hpehliva@student.42heilbronn.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/04 14:14:11 by hpehliva          #+#    #+#             */
/*   Updated: 2025/10/07 10:17:50 by hpehliva         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "AForm.hpp"

AForm::AForm(std::string const form, bool sign, int const gradeSign, int const gradeReq) 
    : name(form), isSigned(sign), gradeSign(gradeSign), gradeReq(gradeReq) {
    if (gradeSign < 1 || gradeReq < 1)
        throw GradeTooHighException();
    else if (gradeSign > 150 || gradeReq > 150)
        throw GradeTooLowException();
}

AForm::~AForm() {
    
}

AForm::AForm(const AForm& copy) 
    : name(copy.name), isSigned(copy.isSigned), gradeSign(copy.gradeSign), gradeReq(copy.gradeReq) {
    
}

AForm& AForm::operator=(const AForm& copy) {
    if (this != &copy) {
        this->isSigned = copy.isSigned;
    }
    return *this;
}

void AForm::beSigned(const Bureaucrat& bureaucrat) {
    if (bureaucrat.getGrade() > gradeSign) {
        throw GradeTooLowException();
    }
    isSigned = true;
}

bool AForm::getIsSigned() const {
    return isSigned;
}

std::ostream& operator<<(std::ostream& os, const AForm& form) {
    os << "Form: " << form.getName() 
       << ", signed: " << (form.getIsSigned() ? "yes" : "no")
       << ", grade to sign: " << form.getGradeSign()
       << ", grade to execute: " << form.getGradeReq();
    return os;
}
