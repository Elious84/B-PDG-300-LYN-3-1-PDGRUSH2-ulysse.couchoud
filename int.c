/*
** EPITECH PROJECT, 2024
** Untitled (Workspace)
** File description:
** int.c
*/

#include <stdio.h>
#include "int.h"
#include "new.h"

typedef struct
{
    Class   base;
    int     x;
}   IntClass;

static void Int_ctor(IntClass *this, va_list *args)
{
    if (this == NULL || args == NULL) {
        raise("error");
        return;
    }
    this->x = va_arg(*args, int);
}

static void Int_dtor(IntClass *this)
{
}

static void create_p(IntClass *this, char *buffer)
{
    char temp[32];

    strcpy(buffer, "<Int (");
    sprintf(temp, "%d", this->x);
    strcat(buffer, temp);
    strcat(buffer, ")>");
}

static char *Int_str(IntClass *this)
{
    if (this == NULL) {
        raise("error");
        return NULL;
    }
    char *buffer = malloc(128);
    if (buffer == NULL) {
        raise("error");
        return NULL;
    }
    create_p(this, buffer);
    return buffer;
}

static Object *Int_add(const Object *this1, const Object *this2)
{
    if (this1 == NULL || this2 == NULL) {
        raise("error");
        return NULL;
    }
    return new(Int, ((IntClass *)this1)->x + ((IntClass *)this2)->x);
}

static Object *Int_sub(const Object *this1, const Object *this2)
{
    if (this1 == NULL || this2 == NULL) {
        raise("error");
        return NULL;
    }
    return new(Int, ((IntClass *)this1)->x - ((IntClass *)this2)->x);
}

static Object *Int_mul(const Object *this1, const Object *this2)
{
    if (this1 == NULL || this2 == NULL) {
        raise("error");
        return NULL;
    }
    return new(Int, ((IntClass *)this1)->x * ((IntClass *)this2)->x);
}

static Object *Int_div(const Object *this1, const Object *this2)
{
    if (this1 == NULL || this2 == NULL) {
        raise("error");
        return NULL;
    }
    if (((IntClass *)this2)->x == 0) {
        raise("Division by zero");
        return NULL;
    }
    return new(Int, ((IntClass *)this1)->x / ((IntClass *)this2)->x);
}

static bool Int_eq(const Object *this1, const Object *this2)
{
    if (this1 == NULL || this2 == NULL) {
        raise("error");
        return false;
    }
    return ((IntClass *)this1)->x == ((IntClass *)this2)->x;
}

static bool Int_lt(const Object *this1, const Object *this2)
{
    if (this1 == NULL || this2 == NULL) {
        raise("error");
        return false;
    }
    return ((IntClass *)this1)->x < ((IntClass *)this2)->x;
}

static bool Int_gt(const Object *this1, const Object *this2)
{
    if (this1 == NULL || this2 == NULL) {
        raise("error");
        return false;
    }
    return ((IntClass *)this1)->x > ((IntClass *)this2)->x;
}

static const IntClass _description = {
    {   /* Class struct */
        .__size__ = sizeof(IntClass),
        .__name__ = "Int",
        .__ctor__ = (ctor_t)&Int_ctor,
        .__dtor__ = (dtor_t)&Int_dtor,
        .__str__ = (to_string_t)&Int_str,    /* Implement this method for exercice 02 */
        .__add__ = (binary_operator_t)&Int_add,    /* Implement this method for exercice 03 */
        .__sub__ = (binary_operator_t)&Int_sub,    /* Implement this method for exercice 03 */
        .__mul__ = (binary_operator_t)&Int_mul,
        .__div__ = (binary_operator_t)&Int_div,
        .__eq__ = (binary_comparator_t)&Int_eq,
        .__gt__ = (binary_comparator_t)&Int_gt,
        .__lt__ = (binary_comparator_t)&Int_lt
    },
    .x = 0
};

const Class   *Int = (const Class *)&_description;
