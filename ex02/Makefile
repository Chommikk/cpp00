NAME = hehe
CC = c++
CFLAGS = -Wall -Wextra -Werror -std=c++98
FILES = tests.cpp\
		Account.cpp
HFILES = Account.hpp\

OBJ = $(FILES:.cpp=.o)

all : $(OBJ) $(NAME)
	

$(NAME): $(OBJ) $(HFILES)
	$(CC) $(CFLAGS)  $(OBJ) -o $(NAME)


%.o : %.c
	$(CC) $(CFLAGS) -c -O  $< -o $@
	
clean :
	rm -f $(OBJ) $(BOBJ)

fclean : clean
	rm -f $(NAME)

re : fclean all

test: $(NAME)
	./$(NAME) | diff - 19920104_091532.log
	

.PHONY: all re fclean clean
