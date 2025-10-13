/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AForm.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hpehliva <hpehliva@student.42heilbronn.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/04 14:14:02 by hpehliva          #+#    #+#             */
/*   Updated: 2025/10/07 10:19:43 by hpehliva         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef AFORM_HPP
#define AFORM_HPP

#include "Bureaucrat.hpp"
#include <iostream>
#include <exception>

class Bureaucrat;

class AForm {
    private:
        std::string const name;
        bool isSigned;
        int const gradeSign;
        int const gradeReq;
    public:
        AForm(std::string const form, bool sign, int const gradeSign, int const gradeReq);
        virtual ~AForm();
        AForm(const AForm& copy);
        AForm& operator=(const AForm& copy);

        // Nested Class
        class GradeTooHighException: public std::exception{
            public:
                const char* what() const noexcept override{
                    return "Grade is too high";
                }
        };
        
        class GradeTooLowException: public std::exception {
            public:
                const char* what() const noexcept override{
                    return "Grade is too low";
            }
        };

        class FormNotSignedException: public std::exception {
            public:
                const char* what() const noexcept override{
                    return "Form is not signed";
                }
        };

        // Methods
        void beSigned(const Bureaucrat& bureaucrat);
        virtual void execute(Bureaucrat const & executor) const = 0; // Pure virtual function
        
        // getter
        std::string getName() const {return name;};
        bool getIsSigned() const;
        int getGradeSign() const {return gradeSign;};
        int getGradeReq() const {return gradeReq;};
        
        
};

std::ostream& operator<<(std::ostream& os, const AForm& form);


#endif