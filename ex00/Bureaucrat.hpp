/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Bureaucrat.hpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hpehliva <hpehliva@student.42heilbronn.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/01/01 00:00:00 by hpehliva          #+#    #+#             */
/*   Updated: 2025/10/02 15:24:47 by hpehliva         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

#include <string>
#include <exception>
#include <iostream>

class Bureaucrat {
private:
    std::string const name;
    int grade;
public:
    Bureaucrat(std::string const name, int grade);
    ~Bureaucrat();
    Bureaucrat(const Bureaucrat& copy);
    Bureaucrat& operator=(const Bureaucrat& copy);
    
    // Nested classes
    class GradeTooHighException : public std::exception {
    public:
        const char* what() const noexcept override{
            return "Grade is too high";
        }
    };
    
    class GradeTooLowException : public std::exception {
    public:
        const char* what() const noexcept override{
            return "Grade is too low";
        }
    };
    // getter
    std::string getName() const { return name; };
    int getGrade() const { return grade; };
    
    // Methods
    void incrementGrade();
    void decrementGrade();
};


// Overload of insertion operator
std::ostream& operator<<(std::ostream& os, const Bureaucrat& bureaucrat);
