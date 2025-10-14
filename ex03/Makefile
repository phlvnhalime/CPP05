NAME = intern

CXX = c++

CXXFLAG = -Wall -Wextra -Werror -std=c++11

SRCS = Bureaucrat.cpp \
		main.cpp \
		AForm.cpp \
		ShrubberyCreationForm.cpp \
		PresidentialPardonForm.cpp \
		RobotomyRequestForm.cpp \
		Intern.cpp

FILE = Shrubbery_shrubbery

OBJS = $(SRCS:.cpp=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(CXX) $(CXXFLAG) $(OBJS) -o $(NAME)

%.o:%.cpp
	$(CXX) $(CXXFLAG) -c $< -o $@

clean:
	rm -f $(OBJS)
	# if [ -f $(FILE) ]; then rm -f $(FILE); fi
	rm -f $(FILE)
fclean:
	rm -f $(NAME) $(OBJS)
	# if [ -f $(FILE) ]; then rm -f $(FILE); fi
	rm -f $(FILE)

re: fclean all

.PHONY: all clean fclean re
