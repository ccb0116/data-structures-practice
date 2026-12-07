//
// Created by ccb01 on 2025/11/19.
//

#ifndef BUILD_TREE_FUNCTION_H
#define BUILD_TREE_FUNCTION_H

#include <stdio.h>
#include <stdlib.h>

typedef struct tree_node{
    char c;
    tree_node *left_child,*right_child;
};

typedef struct sup_node{
    tree_node *p;
    struct sup_node *s;
};



#endif //BUILD_TREE_FUNCTION_H
