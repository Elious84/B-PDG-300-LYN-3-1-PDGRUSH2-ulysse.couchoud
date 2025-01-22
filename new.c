/*
** EPITECH PROJECT, 2025
** B-PDG-300-LYN-3-1-PDGRUSH2-ulysse.couchoud
** File description:
** new
*/



#include "new.h"
#include "object.h"
#include "raise.h"
#include <stdlib.h>
#include <string.h>

Object *new(const Class *class, ...)
{
    if (class == NULL || class->__size__ == 0) {
        raise("error");
        return NULL;
    }

    va_list args;
    va_start(args, class);
    Object *obj = va_new(class, &args);
    va_end(args);
    return obj;
}

Object *va_new(const Class *class, va_list *ap)
{
    if (class == NULL || class->__size__ == 0) {
        raise("error");
        return NULL;
    }

    Class *temp = malloc(class->__size__);
    if (temp == NULL) {
        raise("error");
        return NULL;
    }

    memcpy(temp, class, class->__size__);

    if (class->__ctor__) {
        class->__ctor__(temp, ap);
    }
    return temp;
}

void delete(Object *ptr)
{
    if (ptr == NULL) {
        raise("error");
        return;
    }

    Class *del = ptr;
    if (del->__dtor__) {
        del->__dtor__(ptr);
    }

    free(ptr);
}
