
NAME = libft.a

CC = cc
CFLAGS = -Wall -Wextra -Werror
CPPFLAGS = -I. -Ift_printf/include -Iget_next_line

AR = ar
ARFLAGS = rcs

RESET  = \033[0m
BOLD   = \033[1m
CYAN   = \033[36m
GREEN  = \033[32m
YELLOW = \033[33m
RED    = \033[31m
BLUE   = \033[34m

TAG_CC     = $(BOLD)$(CYAN)
TAG_AR     = $(BOLD)$(BLUE)
TAG_CLEAN  = $(BOLD)$(YELLOW)
TAG_FCLEAN = $(BOLD)$(RED)

HEADERS = libft.h \
          ft_printf/include/ft_printf.h \
          get_next_line/get_next_line_bonus.h

CHARACTER = character/ft_isalnum.c \
            character/ft_isalpha.c \
            character/ft_isascii.c \
            character/ft_isdigit.c \
            character/ft_isprint.c \
            character/ft_tolower.c \
            character/ft_toupper.c

CONVERSION = conversion/ft_atoi.c \
             conversion/ft_itoa.c

MEMORY = memory/ft_bzero.c \
         memory/ft_calloc.c \
         memory/ft_memchr.c \
         memory/ft_memcmp.c \
         memory/ft_memcpy.c \
         memory/ft_memmove.c \
         memory/ft_memset.c

STRING = string/ft_split.c \
         string/ft_strchr.c \
         string/ft_strdup.c \
         string/ft_striteri.c \
         string/ft_strjoin.c \
         string/ft_strlcat.c \
         string/ft_strlcpy.c \
         string/ft_strlen.c \
         string/ft_strmapi.c \
         string/ft_strncmp.c \
         string/ft_strnstr.c \
         string/ft_strrchr.c \
         string/ft_strtrim.c \
         string/ft_substr.c

OUTPUT = output/ft_putchar_fd.c \
         output/ft_putendl_fd.c \
         output/ft_putnbr_fd.c \
         output/ft_putstr_fd.c

LINKED_LIST = linked_list/ft_lstadd_back.c \
              linked_list/ft_lstadd_front.c \
              linked_list/ft_lstclear.c \
              linked_list/ft_lstdelone.c \
              linked_list/ft_lstiter.c \
              linked_list/ft_lstlast.c \
              linked_list/ft_lstmap.c \
              linked_list/ft_lstnew.c \
              linked_list/ft_lstsize.c

FT_PRINTF = ft_printf/src/ft_printf.c \
            ft_printf/src/character/ft_printf_char.c \
            ft_printf/src/format/ft_printf_format.c \
            ft_printf/src/hexadecimal/ft_printf_hex.c \
            ft_printf/src/number/ft_printf_nbr.c

GET_NEXT_LINE = get_next_line/get_next_line_bonus.c \
                get_next_line/get_next_line_utils_bonus.c

SRCS = $(CHARACTER) $(CONVERSION) $(MEMORY) \
       $(STRING) $(OUTPUT) $(LINKED_LIST) \
       $(FT_PRINTF) $(GET_NEXT_LINE)

OBJS = $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	@printf "$(TAG_AR)[AR]$(RESET) Creating $(NAME)\n"
	@$(AR) $(ARFLAGS) $(NAME) $(OBJS)

%.o: %.c $(HEADERS)
	@printf "$(TAG_CC)[CC]$(RESET) Compiling %s\n" "$<"
	@$(CC) $(CPPFLAGS) $(CFLAGS) -c $< -o $@

clean:
	@rm -f $(OBJS)
	@printf "$(TAG_CLEAN)[CLEAN]$(RESET) Removing object files\n"

fclean: clean
	@rm -f $(NAME)
	@printf "$(TAG_FCLEAN)[FCLEAN]$(RESET) Removing $(NAME)\n"

re: fclean
	@$(MAKE) --no-print-directory all

.PHONY: all clean fclean re
