/*
** EPITECH PROJECT, 2024
** Untitled (Workspace)
** File description:
** float.c
*/

#include <stdio.h>
#include "float.h"
#include "new.h"
#include "math.h"

typedef struct
{
    Class base;
    float x;
} FloatClass;

static void Float_ctor(FloatClass *this, va_list *args)
{
    if (this == NULL || args == NULL) {
        raise("error");
        return;
    }
    this->x = va_arg(*args, double);
}

static void Float_dtor(FloatClass *this)
{
}

static void create_p(FloatClass *this, char *buffer)
{
    char temp[32];

    strcpy(buffer, "<Float (");
    sprintf(temp, "%f", this->x);
    strcat(buffer, temp);
    strcat(buffer, ")>");
}

static char *Float_str(FloatClass *this)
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

static Object *Float_add(const Object *this1, const Object *this2)
{
    if (this1 == NULL || this2 == NULL) {
        raise("error");
        return NULL;
    }
    return new(Float, ((FloatClass *)this1)->x + ((FloatClass *)this2)->x);
}

static Object *Float_sub(const Object *this1, const Object *this2)
{
    if (this1 == NULL || this2 == NULL) {
        raise("error");
        return NULL;
    }
    return new(Float, ((FloatClass *)this1)->x - ((FloatClass *)this2)->x);
}

static Object *Float_mul(const Object *this1, const Object *this2)
{
    if (this1 == NULL || this2 == NULL) {
        raise("error");
        return NULL;
    }
    float a = ((FloatClass *)this1)->x;
    float b = ((FloatClass *)this2)->x;

    return new(Float, a * b);
}

static Object *Float_div(const Object *this1, const Object *this2)
{
    if (this1 == NULL || this2 == NULL) {
        raise("error");
        return NULL;
    }
    if (((FloatClass *)this2)->x == 0) {
        raise("Division by zero");
        return NULL;
    }
    return new(Float, ((FloatClass *)this1)->x / ((FloatClass *)this2)->x);
}

static bool Float_eq(const Object *this1, const Object *this2)
{
    if (this1 == NULL || this2 == NULL) {
        raise("error");
        return false;
    }
    float tolerance = 0.000001;

    if (fabs(((FloatClass *)this1)->x - ((FloatClass *)this2)->x) < tolerance) {
        return true;
    }
    return false;
}

static bool Float_lt(const Object *this1, const Object *this2)
{
    if (this1 == NULL || this2 == NULL) {
        raise("error");
        return false;
    }
    return ((FloatClass *)this1)->x < ((FloatClass *)this2)->x;
}

static bool Float_gt(const Object *this1, const Object *this2)
{
    if (this1 == NULL || this2 == NULL) {
        raise("error");
        return false;
    }
    return ((FloatClass *)this1)->x > ((FloatClass *)this2)->x;
}

static const FloatClass _description = {
    {   /* Class struct */
        .__size__ = sizeof(FloatClass),
        .__name__ = "Float",
        .__ctor__ = (ctor_t)&Float_ctor,
        .__dtor__ = (dtor_t)&Float_dtor,
        .__str__ = (to_string_t)&Float_str,    /* Implement this method for exercice 02 */
        .__add__ = (binary_operator_t)&Float_add,    /* Implement this method for exercice 03 */
        .__sub__ = (binary_operator_t)&Float_sub,    /* Implement this method for exercice 03 */
        .__mul__ = (binary_operator_t)&Float_mul,
        .__div__ = (binary_operator_t)&Float_div,
        .__eq__ = (binary_comparator_t)&Float_eq,
        .__gt__ = (binary_comparator_t)&Float_gt,
        .__lt__ = (binary_comparator_t)&Float_lt
    },
    .x = 0
};

const Class   *Float = (const Class *)&_description;
