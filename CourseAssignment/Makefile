NAME = app
CC = clang

CFLAGS = -Wall -Wextra -Werror

# SOURCES
SRCSFD = src/
APP_SRC = main.c		\
		input.c			\
		regression.c	\
		knn.c
LIBRARYFD = library/
LIBRARY_SRC = ft_atoi.c		\
			ft_isdigit.c	\
			ft_tolower.c	\
			ft_strncmp.c	\
			ft_memset.c		\
			ft_bzero.c		\
			ft_memcpy.c

# OBJECTS
OBJSFD = objs/
APP_OBJS = $(addprefix $(OBJSFD), $(APP_SRC:.c=.o))
LIBRARY_OBJS = $(addprefix $(OBJSFD)$(LIBRARYFD), $(LIBRARY_SRC:.c=.o))

# HEADERS
HDRSFD = includes/
HDR = input.h regression.h knn.h libft.h
HDRS = $(addprefix $(HDRSFD), $(HDR))
HDR_INC = -I./includes

RED = \033[0;31m
GREEN = \033[0;32m
NONE = \033[0m

all: $(NAME)

$(NAME): $(LIBRARY_OBJS) $(APP_OBJS) $(HDRS)
		@$(CC) $(CFLAGS) $(APP_OBJS) $(LIBRARY_OBJS) -o $@ -lm
		@printf "\t[ $(GREEN)✔$(NONE) ] $@ executable\n"

$(OBJSFD)$(LIBRARYFD)%.o: $(SRCSFD)$(LIBRARYFD)%.c $(HDRSFD)libft.h
		@mkdir -p $(@D)
		@$(CC) $(CFLAGS) $(HDR_INC) -o $@ -c $<
		@printf "\t[ $(GREEN)✔$(NONE) ] $<\n"

$(OBJSFD)%.o: $(SRCSFD)%.c $(HDRS)
		@mkdir -p $(@D)
		@$(CC) $(CFLAGS) $(HDR_INC) -o $@ -c $<
		@printf "\t[ $(GREEN)✔$(NONE) ] $<\n"

clean:
		@/bin/rm -rf $(OBJSFD)
		@printf "\t[ $(RED)✗$(NONE) ] $(OBJSFD) directory\n"

fclean: clean
		@/bin/rm -f $(NAME)
		@printf "\t[ $(RED)✗$(NONE) ] $(NAME) executable\n"

re: fclean all

.PHONY: all clean fclean re
