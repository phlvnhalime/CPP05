/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ShrubberyCreationForm.cpp                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hpehliva <hpehliva@student.42heilbronn.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/07 10:33:54 by hpehliva          #+#    #+#             */
/*   Updated: 2025/10/13 19:52:34 by hpehliva         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ShrubberyCreationForm.hpp"
#include "AForm.hpp"
#include <fstream>
#include <ostream>

ShrubberyCreationForm::ShrubberyCreationForm(std::string const& target): AForm("Shrubbery Creation Form", false, 145, 137), target(target){
    
}
ShrubberyCreationForm::~ShrubberyCreationForm(){}
ShrubberyCreationForm::ShrubberyCreationForm(const ShrubberyCreationForm& copy): AForm(copy), target(copy.target){

}
ShrubberyCreationForm& ShrubberyCreationForm::operator=(const ShrubberyCreationForm& copy){
    if(this != &copy)
    {
        AForm::operator=(copy);
        this->target = copy.target;
    }
    return *this;
}

void ShrubberyCreationForm::execute(Bureaucrat const& executor) const{
 
    if(!getIsSigned())
        throw FormNotSignedException();

    if(executor.getGrade() > getGradeReq())
        throw GradeTooLowException();

    std::string fileName = target + "_shrubbery";
    std::ofstream file(fileName.c_str());
    
    if(!file.is_open())
    {
        std::cerr << "Error: " << fileName << "couldn't create a file" << std::endl;
        return;
    }

    std::string green = "\033[32m";
    std::string brown = "\033[33m";
    std::string reset = "\033[0m";

    file << green;
    file << std::endl;
    file << "           *" << std::endl;
    file << std::endl;
    file << "          ***" << std::endl;
    file << std::endl;
    file << "         *****" << std::endl;
    file << std::endl;
    file << "        *******" << std::endl;
    file << std::endl;
    file << "       *********" << std::endl;
    file << std::endl;
    file << "      ***********" << std::endl;
    file << std::endl;
    file << "     *************" << std::endl;
    file << std::endl;
    file << "    ***************" << std::endl;
    file << std::endl;
    file << "   *****************" << std::endl;
    file << std::endl;
    file << "  *******************" << std::endl;
    file << std::endl;
    file << "        *******" << std::endl;
    file << std::endl;
    file << "       *********" << std::endl;
    file << std::endl;
    file << "      ***********" << std::endl;
    file << std::endl;
    file << "     *************" << std::endl;
    file << std::endl;
    file << "    ***************" << std::endl;
    file << std::endl;
    file << "   *****************" << std::endl;
    file << std::endl;
    file << "  *******************" << std::endl;
    file << std::endl;
    file << " *********************" << std::endl;
    file << std::endl;
    file << reset << brown;
    file << std::endl;
    file << "         |||" << std::endl;
    file << std::endl;
    file << "         |||" << std::endl;
    file << reset;

    file.close();
    std::cout << "Shrubbery has been planed at " << target << std::endl;
}