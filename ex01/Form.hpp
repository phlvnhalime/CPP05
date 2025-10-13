/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Form.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hpehliva <hpehliva@student.42heilbronn.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/04 14:14:02 by hpehliva          #+#    #+#             */
/*   Updated: 2025/10/07 09:52:40 by hpehliva         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FORM_HPP
#define FORM_HPP

#include "Bureaucrat.hpp"
#include <iostream>
#include <exception>
#include "Bureaucrat.hpp"

class Form {
    private:
        std::string const name;
        bool isSigned;
        int const gradeSign;
        int const gradeReq;
    public:
        Form(std::string const form, bool sign, int const gradeSign, int const gradeReq);
        ~Form();
        Form(const Form& copy);
        Form& operator=(const Form& copy);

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
        
        // Methods
        void beSigned(const Bureaucrat& bureaucrat);
        
        // getter
        std::string getName() const {return name;};
        bool getIsSigned() const;
        int getGradeSign() const {return gradeSign;};
        int getGradeReq() const {return gradeReq;};
        
        
};

std::ostream& operator<<(std::ostream& os, const Form& form);


#endif