/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aet-tana <aet-tana@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 14:03:22 by aet-tana          #+#    #+#             */
/*   Updated: 2026/12/08 10:52:37 by aet-tana         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <unistd.h>
# include <stdarg.h>

typedef struct s_stack
{
	int				n;
	int				index;
	struct s_stack	*next;
}		t_stack;

typedef enum e_algo
{
	adaptive,
	simple,
	medium,
	complex
}		t_algo;

typedef struct s_parse
{
	int		i;
	int		bench;
	int		size;
	float	disorder;
	t_algo	algo;
}	t_parse;

typedef struct s_ope
{
	int	sa;
	int	sb;
	int	ss;
	int	pa;
	int	pb;
	int	ra;
	int	rb;
	int	rr;
	int	rra;
	int	rrb;
	int	rrr;
}		t_ope;

t_stack	*new(int n);
void	add_back(t_stack **head, t_stack *node);
void	lst_clear(t_stack **head);
int		lst_size(t_stack *head);
t_stack	*lst_last(t_stack *head);

void	sa(t_stack **a, t_ope *ope);
void	sb(t_stack **b, t_ope *ope);
void	ss(t_stack **a, t_stack **b, t_ope *ope);

void	pa(t_stack **a, t_stack **b, t_ope *ope);
void	pb(t_stack **a, t_stack **b, t_ope *ope);

void	ra(t_stack **a, t_ope *ope);
void	rb(t_stack **b, t_ope *ope);\
void	rr(t_stack **a, t_stack **b, t_ope *ope);

void	rra(t_stack **a, t_ope *ope);
void	rrb(t_stack **b, t_ope *ope);
void	rrr(t_stack **a, t_stack **b, t_ope *ope);

char	**ft_split(char const *s, char c);
int		ft_atoi(const char *str, int *n);
int		ft_strcmp(const char *s1, const char *s2);
int		free_split(char **split);
void	free_arr(int **numbers);

int		parcing(char **av, int ac, t_parse *parse, int **numbers);
int		fill_stack(t_stack **a, int **numbers, int size);
void	disorder(t_stack *a, t_parse *parse);
void	indixing(t_stack *a);
void	selection(t_stack **a, t_stack **b, t_ope *ope);
void	sort(t_stack **a, t_stack **b, t_parse *parse, t_ope *ope);
void	chunk_sort(t_stack **a, t_stack **b, t_ope *ope, t_parse *parse);
void	radix(t_stack **a, t_stack **b, t_ope *ope);
void	bench(t_parse *parse, t_ope *ope);
int		ft_printf(const char *format, ...);
int		put_float(float n);
char	*ft_itoa(int n);
int		ft_putchar(char c);
int		ft_putstr(char *str);
int		ft_putnbr(int n);
char	*ft_strjoin(char const *s1, char const *s2);
char	*ft_strdup(const char *s);
char	*ft_substr(char const *s, unsigned int start, size_t len);
void	sort_small(t_stack **a, t_stack **b, t_ope *ope);
#endif
