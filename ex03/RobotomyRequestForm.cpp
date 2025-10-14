/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   RobotomyRequestForm.cpp                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hpehliva <hpehliva@student.42heilbronn.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/07 11:09:01 by hpehliva          #+#    #+#             */
/*   Updated: 2025/10/13 20:58:49 by hpehliva         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "RobotomyRequestForm.hpp"

RobotomyRequestForm::RobotomyRequestForm(std::string const& target): AForm("Robotomy Request Form", false, 72, 45), target(target){
    
}
RobotomyRequestForm::~RobotomyRequestForm(){}
RobotomyRequestForm::RobotomyRequestForm(const RobotomyRequestForm& copy): AForm(copy), target(copy.target){

}
RobotomyRequestForm& RobotomyRequestForm::operator=(const RobotomyRequestForm& copy){
    if(this != &copy)
    {
        AForm::operator=(copy);
        this->target = copy.target;
    }
    return *this;
}

void RobotomyRequestForm::execute(Bureaucrat const& executor) const{
    if(!getIsSigned())
        throw FormNotSignedException();

    if(executor.getGrade() > getGradeReq())
        throw GradeTooLowException();

    std::cout << "BIZZZZZZ * DRILL * NOICES" << std::endl;

    static bool seeded = false;
    if(!seeded)
    {
        std::srand(std::time(NULL));
        seeded = true;
    }

    if(std::rand() % 2 == 0)
        std::cout << "\033[32m" << target << " has been robotomized successfully!" << "\033[0m" << std::endl;
    else
        std::cout << "\033[31m" << "Robotomy failed on " << target << "\033[0m" << std::endl; 
        
}