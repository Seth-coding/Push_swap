/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   push_swap.h                                       :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: clepfeif <clepfeif@student.42lehavre.fr>  #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/19 13:17:07 by clepfeif         #+#    #+#              */
/*   Updated: 2026/12/01 13:49:55 by clepfeif        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdarg.h>
# include <stddef.h>
# include <unistd.h>
# include <stdlib.h>

typedef struct s_list
{
	void			*content;
	struct s_list	*next;
}	t_list;
typedef struct s_stack
{
	int				value;
	struct s_stack	*next;
	int				index;
}	t_stack;
typedef struct s_bench
{
	char	*strategy_name;
	char	*complexity;
	int		bench_enabled;
	int		count_enabled;
	double	disorder;
	int		sa;
	int		sb;
	int		ss;
	int		pa;
	int		pb;
	int		ra;
	int		rb;
	int		rr;
	int		rra;
	int		rrb;
	int		rrr;
}	t_bench;

/* Parsing */
int		is_valid_number(char *str);
int		parse_args(int argc, char **argv, t_stack **stack);
int		check_duplicates(t_stack *stack, int number);
int		parse_number(char *str, t_stack **stack);
void	free_stack(t_stack **stack);
void	free_split(char **split);
/*flag detector*/
int		detect_flags(int argc, char **argv, t_bench *bench);
/* Stack */
t_stack	*stack_new(int value);
int		stack_add_back(t_stack **stack, int value);
int		stack_size(t_stack *stack);
void	stack_clear(t_stack **stack);

/* Swap */
void	sa(t_stack **a, t_bench *bench);
void	sb(t_stack **b, t_bench *bench);
void	ss(t_stack **a, t_stack **b, t_bench *bench);

/* Push */
void	pa(t_stack **a, t_stack **b, t_bench *bench);
void	pb(t_stack **a, t_stack **b, t_bench *bench);

/* Rotate */
void	ra(t_stack **a, t_bench *bench);
void	rb(t_stack **b, t_bench *bench);
void	rr(t_stack **a, t_stack **b, t_bench *bench);

/* Reverse rotate */
void	rra(t_stack **a, t_bench *bench);
void	rrb(t_stack **b, t_bench *bench);
void	rrr(t_stack **a, t_stack **b, t_bench *bench);

/* Disorder */
double	compute_disorder(t_stack *a);

/* Strategies simple */
void	sort_simple(t_stack **a, t_stack **b, t_bench *bench);
int		is_sorted(t_stack *stack);
/*strategie medium*/
void	sort_medium(t_stack **a, t_stack **b, t_bench *bench);
int		find_max_index(t_stack *stack);
/*strategie complex*/
void	index_stack(t_stack *stack);
int		get_max_bits(t_stack *stack);
void	radix_sort(t_stack **a, t_stack **b, t_bench *bench);
void	strategy_complex(t_stack **a, t_stack **b, t_bench *bench);
/*strategie mahoraga*/
void	strategy_mahoraga(t_stack **a, t_stack **b, t_bench *bench);
/* Benchmark */
void	bench_init(t_bench *bench);
int		bench_total(t_bench *bench);
void	benchmark(t_bench *bench, double disorder);
void	print_count(t_bench *bench);
/* Benchmark utils*/
void	print_operations_a(t_bench *bench);
void	print_operations_b(t_bench *bench);
/*fonction de la libft parce que vscode me casse les burnes*/
int		ft_atoi(const char *str);
void	*ft_memset(void *s, int c, size_t n);
void	ft_putchar_fd(char c, int fd);
void	*ft_calloc(size_t nmemb, size_t size);
void	ft_bzero(void *s, size_t n);
void	ft_lstdelone(t_list *lst, void (*del)(void *));
int		ft_isdigit(int c);
void	ft_lstadd_back(t_list **lst, t_list *new);
t_list	*ft_lstlast(t_list *lst);
void	ft_lstclearmodified(t_list **lst, void (*del)(void *));
t_list	*ft_lstnew(void *content);
void	*ft_memcpy(void *dest, const void *src, size_t n);
void	ft_putnbr_fd(int n, int fd);
void	ft_putstr_fd(char *s, int fd);
char	**ft_split(char const *s, char c);
char	*ft_strdup(const char *s);
char	*ft_strjoin(char const *s1, char const *s2);
size_t	ft_strlen(const char *s);
int		ft_strncmp(const char *s1, const char *s2, size_t n);
/*fonction printf car je sens que vscode va encore me casser les burnes*/
int		ft_print_char_str(va_list args, char c);
int		ft_print_number(va_list args, char c);
int		ft_print_hex_pointer(va_list args, char c,
			unsigned long int nb, int first);
int		ft_printf(const char *format, ...);
#endif
