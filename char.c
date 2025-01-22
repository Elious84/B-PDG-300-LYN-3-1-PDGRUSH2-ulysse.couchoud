/*
** EPITECH PROJECT, 2024
** Untitled (Workspace)
** File description:
** char.c
*/

#include <stdio.h>
#include "char.h"
#include "new.h"

typedef struct
{
    Class base;
    char x;
} CharClass;

static void Char_ctor(CharClass *this, va_list *args)
{
    if (this == NULL || args == NULL) {
        raise("error");
        return;
    }
    this->x = va_arg(*args, int);
}

static void Char_dtor(CharClass *this)
{
}

static void create_p(CharClass *this, char *buffer)
{
    char temp[32];

    strcpy(buffer, "<Char (");
    sprintf(temp, "%c", this->x);
    strcat(buffer, temp);
    strcat(buffer, ")>");
}

static char *Char_str(CharClass *this)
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

static Object *Char_add(const Object *this1, const Object *this2)
{
    if (this1 == NULL || this2 == NULL) {
        raise("error");
        return NULL;
    }
    return new(Char, ((CharClass *)this1)->x + ((CharClass *)this2)->x);
}

static Object *Char_sub(const Object *this1, const Object *this2)
{
    if (this1 == NULL || this2 == NULL) {
        raise("error");
        return NULL;
    }
    return new(Char, ((CharClass *)this1)->x - ((CharClass *)this2)->x);
}

static Object *Char_mul(const Object *this1, const Object *this2)
{
    if (this1 == NULL || this2 == NULL) {
        raise("error");
        return NULL;
    }
    return new(Char, ((CharClass *)this1)->x * ((CharClass *)this2)->x);
}

static Object *Char_div(const Object *this1, const Object *this2)
{
    if (this1 == NULL || this2 == NULL) {
        raise("error");
        return NULL;
    }
    if (((CharClass *)this2)->x == 0) {
        raise("error");
        return NULL;
    }
    return new(Char, ((CharClass *)this1)->x / ((CharClass *)this2)->x);
}

static bool Char_eq(const Object *this1, const Object *this2)
{
    if (this1 == NULL || this2 == NULL) {
        raise("error");
        return false;
    }
    return ((CharClass *)this1)->x == ((CharClass *)this2)->x;
}

static bool Char_lt(const Object *this1, const Object *this2)
{
    if (this1 == NULL || this2 == NULL) {
        raise("error");
        return false;
    }
    return ((CharClass *)this1)->x < ((CharClass *)this2)->x;
}

static bool Char_gt(const Object *this1, const Object *this2)
{
    if (this1 == NULL || this2 == NULL) {
        raise("error");
        return false;
    }
    return ((CharClass *)this1)->x > ((CharClass *)this2)->x;
}

static const CharClass _description = {
    {   /* Class struct */
        .__size__ = sizeof(CharClass),
        .__name__ = "Char",
        .__ctor__ = (ctor_t)&Char_ctor,
        .__dtor__ = (dtor_t)&Char_dtor,
        .__str__ = (to_string_t)&Char_str,    /* Implement this method for exercice 02 */
        .__add__ = (binary_operator_t)&Char_add,    /* Implement this method for exercice 03 */
        .__sub__ = (binary_operator_t)&Char_sub,    /* Implement this method for exercice 03 */
        .__mul__ = (binary_operator_t)&Char_mul,
        .__div__ = (binary_operator_t)&Char_div,
        .__eq__ = (binary_comparator_t)&Char_eq,
        .__gt__ = (binary_comparator_t)&Char_gt,
        .__lt__ = (binary_comparator_t)&Char_lt
    },
    .x = 0
};

const Class   *Char = (const Class *)&_description;
