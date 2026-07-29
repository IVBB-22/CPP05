# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: ibrouin- <ibrouin-@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/11/25 19:32:19 by ibrouin-          #+#    #+#              #
#    Updated: 2026/07/29 21:46:56 by ibrouin-         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = ex00
CFLAGS = -Wall -Wextra -Werror -std=c++98 -I ./
CC = c++

SRC_DIR = src/
SRC_FILES = main Bureaucrat Form

OBJ_DIR = obj/

SRCS = $(addprefix $(SRC_DIR), $(addsuffix .cpp, $(SRC_FILES)))
OBJS = $(addprefix $(OBJ_DIR), $(addsuffix .o, $(SRC_FILES)))

GREEN = \033[0;32m
RESET = \033[0m

all: $(NAME)

$(NAME): $(OBJS)
	@$(CC) $(CFLAGS) $(OBJS) -o $(NAME)
	@echo -e "$(GREEN)✓ $(NAME) compiled successfully$(RESET)"

$(OBJ_DIR)%.o: $(SRC_DIR)%.cpp
	@mkdir -p $(OBJ_DIR)
	@$(CC) $(CFLAGS) -c $< -o $@

clean:
	@rm -rf $(OBJ_DIR)
	@echo -e "$(GREEN)✓ objects cleaned$(RESET)"

fclean: clean
	@rm -f $(NAME)
	@echo -e "$(GREEN)✓ $(NAME) removed$(RESET)"

re: fclean all

.PHONY: all clean fclean re
