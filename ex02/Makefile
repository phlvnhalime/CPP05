NAME = bureaucrat

CXX = c++

CXXFLAG = -Wall -Wextra -Werror -std=c++11

SRCS = Bureaucrat.cpp main.cpp AForm.cpp ShrubberyCreationForm.cpp PresidentialPardonForm.cpp RobotomyRequestForm.cpp

OBJS = $(SRCS:.cpp=.o)

FILE = Shrubbery_shrubbery

all: $(NAME)

$(NAME): $(OBJS)
	$(CXX) $(CXXFLAG) $(OBJS) -o $(NAME)

%.o:%.cpp
	$(CXX) $(CXXFLAG) -c $< -o $@

clean:
	rm -f $(OBJS)
	rm -f $(FILE)
	
fclean:
	rm -f $(NAME) $(OBJS)
	rm -f $(FILE)
	
re: fclean all

.PHONY: all clean fclean re
