/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: elsalama <elsalama@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 11:02:15 by elsalama          #+#    #+#             */
/*   Updated: 2026/12/02 11:02:37 by elsalama         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <unistd.h>
# include <stdlib.h>

# define ADAPTIVE 0
# define SIMPLE 1
# define MEDIUM 2
# define COMPLEX 3
# define TURK 4

typedef struct s_node
{
    int                number;
    int                rank;
    struct s_node    *next;
    struct s_node    *prev;
}    t_node;

typedef struct s_stack
{
    t_node    *top;
    int        count;
}    t_stack;

typedef struct s_moves
{
    int    sa;
    int    sb;
    int    ss;
    int    pa;
    int    pb;
    int    ra;
    int    rb;
    int    rr;
    int    rra;
    int    rrb;
    int    rrr;
    int    total;
}    t_moves;

typedef struct s_ctx
{
    t_stack    a;
    t_stack    b;
    t_moves    moves;
    double    disorder;
    char    *name;
    char    *big_o;
    int        bench;
    int        strategy;
    int        method;
}    t_ctx;

typedef struct s_plan
{
    int    steps_a;
    int    steps_b;
    int    cost;
}    t_plan;

#endif