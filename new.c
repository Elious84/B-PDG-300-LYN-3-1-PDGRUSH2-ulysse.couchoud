/*
** EPITECH PROJECT, 2025
** B-PDG-300-LYN-3-1-PDGRUSH2-ulysse.couchoud
** File description:
** new
*/

#include "new.h"
#include "object.h"
#include <stdlib.h>

Object *new(const Class *class, ...)
{
    Class *new_class = malloc(class->__size__);
    // va_list(infoArgs);
    // va_start(infoArgs, class);

    memcpy(new_class, class, class->__size__);
    new_class->__ctor__(new_class, NULL);
    return new_class;
}

void delete(Object *ptr)
{
    Class *del = ptr;
    del->__dtor__(ptr);
    free(ptr);
}
