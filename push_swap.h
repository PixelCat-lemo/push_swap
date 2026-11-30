/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pde-lemo <pde-lemo@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 13:58:30 by pde-lemo          #+#    #+#             */
/*   Updated: 2026/11/30 17:26:22 by pde-lemo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdarg.h>
# include <limits.h>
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
	size_t	total_ops;
	size_t	sa_ops;
	size_t	sb_ops;
	size_t	ss_ops;
	size_t	pa_ops;
	size_t	pb_ops;
	size_t	ra_ops;
	size_t	rb_ops;
	size_t	rr_ops;
	size_t	rra_ops;
	size_t	rrb_ops;
	size_t	rrr_ops;
}	t_moves;

typedef struct s_data
{
	struct s_stack		*a;
	struct s_stack		*b;
	t_algorithm			algorithm;
	int					bench;          // yes or no - 1 or 0
    double         		disorder;       // mistakes / total pairs
	t_moves				moves;
}	t_data;

/*===========================op_swap.c=============================*/

void			sa(t_data *data);	// swap first 2 elements of stack a

void			sb(t_data *data);	// swap first 2 elements of stack b

void			ss(t_data *data);	// sa and sb simultaneously

/*===========================op_push.c=============================*/

void			pa(t_data *data);	// push first element of stakc b to stack a

void			pb(t_data *data);	// push first element of stack a to stack b

/*==========================op_rotate.c============================*/
void			ra(t_data *data);	// shift up stack a elements

void			rb(t_data *data);	// shift up stack b elements

void			rr(t_data *data);	// ra and rb simultaneously

/*==========================op_rrotate.c===========================*/

void			rra(t_data *data);	// shift down stack a elements

void			rrb(t_data *data);	// shift down stack b elements

void			rrr(t_data *data);	// rra and rrb simultaneously

/*=====================push_swap_parcing.c=========================*/
/*Process every argument passed to the program.*/
int				parse_input(int argc, char **argv, t_data *data);

/*checks it there is any specification on which solver to use*/
static int		parse_algorithm(char *arg, t_data *data);

/* Split an argument into individual numbers, 
validate them, and add them to stack A. */
static int		parce_arguments(char *arg, t_data *data);

/* Check whether a string represents a valid integer within the int range.*/
static int		is_valid_int(char *s, int *out);

/*checks if there is any duplicate numbers*/
static int		has_duplicate(t_data *data, int value);

/*========================push_swap_index.c=========================*/

void	indexer(t_data *data);	// indexes the values in stack a;

/*===========================push_swap.c============================*/
/*recives argc and argv and its the first called*/
int				main(int argc, char **argv);

/*Used to initiate the data lst empty*/
static t_data	*init_data(void);

/* calculates the disorder of the list*/
double			disordercalc(t_stack *a);

/*========================push_swap_parcing.c========================*/

/*checks the mode the user choose, else uses the disorder*/
int				choose_algorithm(t_data *data);

/*Min/max extraction*/
t_data			simplealgorithm(t_data *data);

/*Chunk-based sorting*/
t_data			mediumalgorithm(t_data *data);

/*LSD Radix Sort*/
t_data			complexalgorithm(t_data *data);

/*=====================list functions reworked======================*/
t_data			*ft_stacknew(int value);

void			ft_stackadd_front(t_stack **stack, t_stack *new);

void			ft_stackadd_back(t_stack **stack, t_stack *new);

int				ft_stacksize(t_stack *stack);

int				ft_stackdelone(t_stack *stack);

#endif