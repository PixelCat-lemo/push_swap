/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pde-paiv <pde-paiv@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 13:58:30 by pde-lemo          #+#    #+#             */
/*   Updated: 2026/12/10 20:30:46 by pde-paiv         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdarg.h>
# include <limits.h>
# include <stdlib.h>
# include <stdio.h>
# include <unistd.h>
# include "ft_printf/ft_printf.h"

typedef struct s_stack
{
	int				value;
	int				index;
	struct s_stack	*next;
}	t_stack;

typedef enum e_algorithm // struct with all algorithms as - pde-lemo
{
	SIMPLE,
	MEDIUM,
	COMPLEX,
	ADAPTIVE
}	t_algorithm;

typedef struct s_moves
{
	size_t					total_ops;
	size_t					sa_ops;
	size_t					sb_ops;
	size_t					ss_ops;
	size_t					pa_ops;
	size_t					pb_ops;
	size_t					ra_ops;
	size_t					rb_ops;
	size_t					rr_ops;
	size_t					rra_ops;
	size_t					rrb_ops;
	size_t					rrr_ops;
}	t_moves;

typedef struct s_data
{
	struct s_stack			*a;
	struct s_stack			*b;
	t_algorithm				algorithm;
	int						bench;
	double					disorder;
	t_moves					moves;
}	t_data;

/*===========================op_swap.c=============================*/

void			sa(t_data *data, int out);	// swap first 2 elements of stack a

void			sb(t_data *data, int out);	// swap first 2 elements of stack b

void			ss(t_data *data, int out);	// sa and sb simultaneously

/*===========================op_push.c=============================*/
// push first element of stakc b to stack a
void			pa(t_data *data, int out);

// push first element of stack a to stack b
void			pb(t_data *data, int out);

/*==========================op_rotate.c============================*/
// shift up stack a elements
void			ra(t_data *data, int out);

// shift up stack b elements
void			rb(t_data *data, int out);

// ra and rb simultaneously
void			rr(t_data *data, int out);

/*==========================op_rrotate.c===========================*/
// shift down stack a elements
void			rra(t_data *data, int out);

// shift down stack b elements
void			rrb(t_data *data, int out);

// rra and rrb simultaneously
void			rrr(t_data *data, int out);

/*=====================push_swap_parcing.c=========================*/
/*Process every argument passed to the program.*/
int				parse_input(int argc, char **argv, t_data *data);

/*checks it there is any specification on which solver to use*/
/*static int		parse_algorithm(char *arg, t_data *data);*/

/* Split an argument into individual numbers, 
validate them, and add them to stack A. */
/*static int		parce_arguments(char *arg, t_data *data);*/

/* Check whether a string represents a valid integer within the int range.*/
/*static int		is_valid_int(char *s, int *out);*/

/*checks if there is any duplicate numbers*/
/*static int		has_duplicate(t_data *data, int value);*/

/*========================push_swap_index.c=========================*/

void			indexer(t_data *data);	// indexes the values in stack a;

/*===========================push_swap.c============================*/
/*Used to initiate the data lst empty*/
t_data			*init_data(void);

/* calculates the disorder of the list*/
double			disordercalc(t_stack *a);

/*=======================push_swap_alg_simple.c========================*/
//	min/max extraction algorithm
void			simplealgorithm(t_data *data);

/*=======================push_swap_alg_medium.c========================*/
//	chunk-based sorting algorithm
void			mediumalgorithm(t_data *data);

/*=======================push_swap_alg_complex.c=======================*/
//	quicksort algorithm
void			complexalgorithm(t_data *data);

/*========================push_swap_alg_utils.c========================*/
/*checks the mode the user choose, else uses the disorder*/
int				choose_algorithm(t_data *data);

// extracts node to dest (a or b) based on distance from the top (pos) 
// (use negative pos for reverse rotations)
void			extract(t_data *data, int pos, char dest);

//	checks shortest distance from stack head for node of index i
//	use return value as pos for extract function
int				pos(t_stack *temp, int i, int size);

/*=====================list functions reworked======================*/
t_stack			*ft_stacknew(int value);

void			ft_stackadd_front(t_stack **stack, t_stack *new);

void			ft_stackadd_back(t_stack **stack, t_stack *new);

void			ft_stackclear(t_stack **stack);

void			ft_stackdelone(t_stack *stack);

unsigned int	ft_stacksize(t_stack *stack);

t_stack			*ft_stacklast(t_stack *stack);

void			free_split(char **arr);

int				ft_sqrt(int nb);

int				decimal_disorder(double num);
int				print_strategy(t_data *data);
int				movescount(t_data *data);
unsigned long	ft_abs(unsigned long n);
int				print_benchmark(t_data *data);
void			free_data(t_data *data);
int				ft_strcmp(const char *s1, const char *s2);

#endif