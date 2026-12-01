// Header file for my_list_size.c development

#ifndef MY_LIST_H
# define MY_LIST_H

typedef struct    s_list
{
    struct s_list *next;
    void          *data;
}                 t_list;

#endif