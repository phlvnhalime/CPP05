# CPP Module 05 - Repetition and Exceptions

This project is part of the 42 School C++ curriculum, focusing on **exception handling** and **polymorphism** in C++. The module explores bureaucratic forms and their execution through a series of progressive exercises.

## 📋 Table of Contents
- [Overview](#overview)
- [Exercises](#exercises)
  - [Exercise 00: Bureaucrat](#exercise-00-bureaucrat)
  - [Exercise 01: Form up, maggots!](#exercise-01-form-up-maggots)
  - [Exercise 02: No, you need form 28B, not 28C...](#exercise-02-no-you-need-form-28b-not-28c)
  - [Exercise 03: At least this beats coffee-making](#exercise-03-at-least-this-beats-coffee-making)
- [Key Concepts](#key-concepts)
- [Compilation & Usage](#compilation--usage)

## 🎯 Overview

This module teaches essential C++ concepts through a bureaucracy-themed project:
- **Exception handling** using try-catch blocks
- **Custom exception classes** inheriting from `std::exception`
- **Abstract classes** and pure virtual functions
- **Polymorphism** through inheritance
- **Const correctness** and proper OOP design

## 📚 Exercises

### Exercise 00: Bureaucrat

**Objective:** Create a `Bureaucrat` class with exception handling.

**Features:**
- Bureaucrats have a constant name and a grade (1-150)
- Grade 1 is the highest, 150 is the lowest
- Attempting to create a bureaucrat with invalid grade throws an exception
- `incrementGrade()` and `decrementGrade()` methods with exception handling
- Custom exceptions: `GradeTooHighException` and `GradeTooLowException`
- Overloaded insertion operator (`<<`) for output

**Files:**
- `Bureaucrat.hpp` / `Bureaucrat.cpp`
- `main.cpp`

### Exercise 01: Form up, maggots!

**Objective:** Add a `Form` class that bureaucrats can sign.

**Features:**
- Forms have:
  - A constant name
  - A boolean indicating if it's signed
  - A constant grade required to sign it
  - A constant grade required to execute it
- `beSigned()` method for bureaucrats to sign forms
- Grade validation with custom exceptions
- Forms can only be signed once
- Bureaucrats can attempt to sign forms through `signForm()` method

**Files:**
- Previous exercise files
- `Form.hpp` / `Form.cpp`

### Exercise 02: No, you need form 28B, not 28C...

**Objective:** Make forms executable with specific actions.

**Features:**
- `AForm` abstract base class with pure virtual `execute()` method
- Three concrete form types:
  
  1. **ShrubberyCreationForm** (sign: 145, exec: 137)
     - Creates a file `<target>_shrubbery` with ASCII trees
  
  2. **RobotomyRequestForm** (sign: 72, exec: 45)
     - Makes drilling noises
     - 50% chance of success/failure for robotomization
  
  3. **PresidentialPardonForm** (sign: 25, exec: 5)
     - Informs that the target has been pardoned by Zaphod Beeblebrox
  
- Forms can only be executed if:
  - They are signed
  - The executor's grade is sufficient
- `FormNotSignedException` for unsigned forms

**Files:**
- `AForm.hpp` / `AForm.cpp`
- `ShrubberyCreationForm.hpp` / `.cpp`
- `RobotomyRequestForm.hpp` / `.cpp`
- `PresidentialPardonForm.hpp` / `.cpp`
- `Bureaucrat.hpp` / `.cpp` (updated with `executeForm()`)

### Exercise 03: At least this beats coffee-making

**Objective:** Implement an `Intern` class that creates forms dynamically.

**Features:**
- `Intern` class with `makeForm()` method
- Creates forms based on string name:
  - "shrubbery creation"
  - "robotomy request"
  - "presidential pardon"
- Returns a pointer to the created form
- Handles unknown form names gracefully
- No need for switch statements (uses function pointers or equivalent)

**Files:**
- All previous files
- `Intern.hpp` / `Intern.cpp`

## 🔑 Key Concepts

### Exception Handling
```cpp
try {
    Bureaucrat bob("Bob", 151); // Throws GradeTooLowException
} catch(std::exception& e) {
    std::cout << "Exception: " << e.what() << std::endl;
}
```

### Custom Exceptions
```cpp
class GradeTooHighException : public std::exception {
public:
    const char* what() const noexcept override {
        return "Grade is too high";
    }
};
```

### Abstract Classes & Polymorphism
```cpp
class AForm {
    // ...
    virtual void execute(Bureaucrat const & executor) const = 0; // Pure virtual
};

class ShrubberyCreationForm : public AForm {
    void execute(Bureaucrat const & executor) const override;
};
```

### Orthodox Canonical Form
All classes implement:
- Default constructor
- Copy constructor
- Copy assignment operator
- Destructor

## 🛠 Compilation & Usage

### Compilation
Each exercise has its own Makefile. To compile an exercise:

```bash
cd ex00  # or ex01, ex02, ex03
make
```

Compilation flags: `-Wall -Wextra -Werror -std=c++98`

### Running

```bash
./bureaucrat  # ex00
./form        # ex01
./form        # ex02
./intern      # ex03
```

### Cleaning

```bash
make clean    # Remove object files
make fclean   # Remove object files and executable
make re       # Recompile everything
```

## 📝 Testing

Each exercise includes comprehensive tests in `main.cpp`:
- Valid and invalid grade creation
- Exception handling scenarios
- Form signing and execution
- Edge cases (grade boundaries)
- Dynamic form creation (ex03)

## 🎓 Learning Outcomes

After completing this module, you should understand:
- ✅ How to throw and catch exceptions in C++
- ✅ Creating custom exception classes
- ✅ Using inheritance and polymorphism effectively
- ✅ Implementing abstract classes with pure virtual functions
- ✅ Const correctness and when to use `const`
- ✅ The importance of proper error handling
- ✅ Resource management and memory safety in C++

---

**Note:** This project follows the C++98 standard and adheres to 42 School's coding standards.

