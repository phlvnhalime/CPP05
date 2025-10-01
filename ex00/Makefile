NAME = bureaucrat

CXX = c++

CXXFLAG = -Wall -Wextra -Werror -std=c++11

SRCS = Bureaucrat.cpp main.cpp

OBJS = $(SRCS:.cpp=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(CXX) $(CXXFLAG) $(OBJ) -o $(NAME)

%.o:%.cpp
	$(CXX) $(CXXFLAG) -c $< -o $@

clean:
	rm -f $(OBJ)
	
fclean:
	rm -f $(NAME)
	
re: fclean all

.PHONY: all clean fclean re
