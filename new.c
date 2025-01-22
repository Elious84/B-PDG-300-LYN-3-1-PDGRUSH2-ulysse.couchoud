/*
** EPITECH PROJECT, 2024
** Untitled (Workspace)
** File description:
** new.c
*/

#include "new.h"
#include "player.h"
#include "player.c"

#include <stdarg.h>
#include <stdio.h>
#include <stdlib.h>
#include <stdarg.h>

Object  *new(const Class *class, ...)
{
    Class *new_class = malloc(sizeof(class->__size__));
    va_list(infoArgs);
    va_start(infoArgs, class);

    memcpy(new_class, class, class->__size__);
     new_class->__ctor__(new_class, &infoArgs);
    return new_class;
}

void delete(Object *ptr)
{
}
