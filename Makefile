
NAME = push_swap
BONUS_NAME = checker

CC = cc
CFLAGS = -Wall -Wextra -Werror
CPPFLAGS = -Iinclude -Ilibft -Ilibft/ft_printf -Ilibft/get_next_line

LIBFT_DIR = libft
LIBFT = $(LIBFT_DIR)/libft.a

# Colors
RESET  = \033[0m
BOLD   = \033[1m
DIM    = \033[2m
CYAN   = \033[36m
GREEN  = \033[32m
YELLOW = \033[33m
RED    = \033[31m
BLUE   = \033[34m

TAG_CC     = $(BOLD)$(CYAN)
TAG_AR     = $(BOLD)$(BLUE)
TAG_LD     = $(BOLD)$(GREEN)
TAG_CLEAN  = $(BOLD)$(YELLOW)
TAG_FCLEAN = $(BOLD)$(RED)
TAG_MKDIR  = $(BOLD)$(BLUE)

SRCS = \
	src/main.c \
	src/run_program.c \
	src/options/options_utils.c \
	src/options/parse_options.c \
	src/operations/push.c \
	src/operations/reverse_rotate.c \
	src/operations/rotate.c \
	src/operations/swap.c \
	src/parsing/parse_input.c \
	src/parsing/parse_numbers.c \
	src/parsing/parsing_utils.c \
	src/stack/free_stacks.c \
	src/stack/stack_utils.c \
	src/stack/initialize_stacks.c \
	src/error/error.c \
	src/sorting/simple_sort.c \
	src/sorting/medium_sort.c \
	src/sorting/medium_sort_utils.c \
	src/sorting/sort_utils.c \
	src/sorting/adaptive_sort.c \
	src/sorting/complex_sort.c \
	src/benchmark/benchmark_utils.c \
	src/benchmark/benchmark.c

CHECKER_SRCS = \
	src/benchmark/benchmark_utils.c \
	src/checker/checker.c \
	src/operations/push.c \
	src/operations/reverse_rotate.c \
	src/operations/rotate.c \
	src/operations/swap.c \
	src/parsing/parse_numbers.c \
	src/parsing/parsing_utils.c \
	src/stack/free_stacks.c \
	src/stack/stack_utils.c \
	src/stack/initialize_stacks.c \
	src/error/error.c

OBJS = $(SRCS:.c=.o)
CHECKER_OBJS = $(CHECKER_SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS) libft
	@printf "$(TAG_LD)[LD]$(RESET) Linking $(DIM)%s$(RESET)\n" "$(NAME)"
	@$(CC) $(CFLAGS) $(OBJS) $(LIBFT) -o $(NAME)

bonus: $(BONUS_NAME)

$(BONUS_NAME): $(CHECKER_OBJS) libft
	@printf "$(TAG_LD)[LD]$(RESET) Linking $(DIM)%s$(RESET)\n" "$(BONUS_NAME)"
	@$(CC) $(CFLAGS) $(CHECKER_OBJS) $(LIBFT) -o $(BONUS_NAME)

libft:
	@printf "$(TAG_AR)[AR]$(RESET) Building Libft\n"
	@$(MAKE) --no-print-directory -C $(LIBFT_DIR)

%.o: %.c
	@printf "$(TAG_CC)[CC]$(RESET) Compiling $(DIM)%s$(RESET)\n" "$<"
	@$(CC) $(CFLAGS) $(CPPFLAGS) -c $< -o $@

clean:
	@rm -f $(OBJS) $(CHECKER_OBJS)
	@printf "$(TAG_CLEAN)[CLEAN]$(RESET) Removing object files\n"
	@$(MAKE) --no-print-directory -C $(LIBFT_DIR) clean

fclean:
	@rm -f $(OBJS) $(CHECKER_OBJS) $(NAME) $(BONUS_NAME)
	@printf "$(TAG_FCLEAN)[FCLEAN]$(RESET) Removing executables and object files\n"
	@$(MAKE) --no-print-directory -C $(LIBFT_DIR) fclean

re: fclean
	@$(MAKE) --no-print-directory all

norm:
	@printf "$(TAG_CC)[NORM]$(RESET) Checking Norminette...\n"
	@norminette && printf "$(BOLD)$(GREEN)[OK]$(RESET) Norminette passed!\n"

.PHONY: all bonus clean fclean re libft norm
