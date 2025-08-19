NAME = push_swap
BONUS_NAME = checker

SRCS =  $(wildcard operations/*.c utils/*.c sort/*.c) main.c

BONUS_SRCS = $(wildcard bonus/*.c utils/*.c bonus/get_next_line/*.c)

OBJS = ${SRCS:.c=.o}
BONUS_OBJS = ${BONUS_SRCS:.c=.o}

CC = gcc
CFLAGS = -Wall -Wextra -Werror -Iincludes -g

RM = rm -rf

all: ${NAME} 
${NAME}: ${OBJS}
	@${MAKE} -C ./libft
	@${CC} ${CFLAGS} ${OBJS} ./libft/libft.a -o ${NAME}

bonus: ${BONUS_OBJS}
	@$(MAKE) -C ./libft
	@${CC} ${CFLAGS} -Ibonus/get_next_line ${BONUS_OBJS} ./libft/libft.a -o ${BONUS_NAME}
	
clean: 
	@${MAKE} -C ./libft fclean
	@${RM} ${OBJS} ${BONUS_OBJS}

fclean: clean
	@${RM} ${NAME} ${BONUS_OBJS}

re: fclean all

.PHONY: all clean fclean re bonus
