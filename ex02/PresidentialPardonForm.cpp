/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PresidentialPardonForm.cpp                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hpehliva <hpehliva@student.42heilbronn.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/09 11:15:00 by hpehliva          #+#    #+#             */
/*   Updated: 2025/10/13 20:58:11 by hpehliva         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PresidentialPardonForm.hpp"

PresidentialPardonForm::PresidentialPardonForm(std::string const& target): AForm("Presidential Pardon Form", false, 25, 5), target(target){
    
}

PresidentialPardonForm::~PresidentialPardonForm(){
    
}

PresidentialPardonForm::PresidentialPardonForm(const PresidentialPardonForm& copy): AForm(copy), target(copy.target){

}

PresidentialPardonForm& PresidentialPardonForm::operator=(const PresidentialPardonForm& copy){
    if(this != &copy)
    {
        AForm::operator=(copy);
        this->target = copy.target;
    }
    return *this;
}

void PresidentialPardonForm::execute(Bureaucrat const& executor) const{
    // Check if form is signed
    if(!getIsSigned())
        throw FormNotSignedException();
    
    // Check if executor has sufficient grade
    if(executor.getGrade() > getGradeReq())
        throw GradeTooLowException();
    
    // Announce the pardon
    std::cout << target << " has been pardoned by Zaphod Beeblebrox." << std::endl;
}
