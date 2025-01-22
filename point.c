/*
** EPITECH PROJECT, 2025
** Paradigms Seminar
** File description:
** Exercice 02
*/

#include <stdio.h>
#include "point.h"
#include "new.h"

typedef struct
{
    Class   base;
    int     x, y;
}   PointClass;

static void Point_ctor(PointClass *this, va_list *args)
{
    if (this == NULL || args == NULL) {
        raise("error");
        return;
    }
    this->x = va_arg(*args, int);
    this->y = va_arg(*args, int);
}

static void Point_dtor(PointClass *this)
{
}

static void create_p(PointClass *this, char *buffer)
{
    char temp[32];

    strcpy(buffer, "<Point (");
    sprintf(temp, "%d", this->x);
    strcat(buffer, temp);
    strcat(buffer, ", ");
    sprintf(temp, "%d", this->y);
    strcat(buffer, temp);
    strcat(buffer, ")>");
}

static char *Point_str(PointClass *this)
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

static Object *Point_add(const Object *this1, const Object *this2)
{
    if (this1 == NULL || this2 == NULL) {
        raise("error");
        return NULL;
    }
    return new(Point, ((PointClass *)this1)->x + ((PointClass *)this2)->x, ((PointClass *)this1)->y + ((PointClass *)this2)->y);
}

static Object *Point_sub(const Object *this1, const Object *this2)
{
    if (this1 == NULL || this2 == NULL) {
        raise("error");
        return NULL;
    }
    return new(Point, ((PointClass *)this1)->x - ((PointClass *)this2)->x, ((PointClass *)this1)->y - ((PointClass *)this2)->y);
}

static Object *Point_mul(const Object *this1, const Object *this2)
{
    if (this1 == NULL || this2 == NULL) {
        raise("error");
        return NULL;
    }
    return new(Point, ((PointClass *)this1)->x * ((PointClass *)this2)->x, ((PointClass *)this1)->y * ((PointClass *)this2)->y);
}

static Object *Point_div(const Object *this1, const Object *this2)
{
    if (this1 == NULL || this2 == NULL) {
        raise("error");
        return NULL;
    }
    if (((PointClass *)this2)->x == 0 || ((PointClass *)this2)->y == 0) {
        raise("error");
        return NULL;
    }
    return new(Point, ((PointClass *)this1)->x / ((PointClass *)this2)->x, ((PointClass *)this1)->y / ((PointClass *)this2)->y);
}

static bool Point_eq(const Object *this1, const Object *this2)
{
    if (this1 == NULL || this2 == NULL) {
        raise("error");
        return false;
    }
    return ((PointClass *)this1)->x == ((PointClass *)this2)->x, ((PointClass *)this1)->y == ((PointClass *)this2)->y;
}

static bool Point_lt(const Object *this1, const Object *this2)
{
    if (this1 == NULL || this2 == NULL) {
        raise("error");
        return false;
    }
    return Point, ((PointClass *)this1)->x < ((PointClass *)this2)->x, ((PointClass *)this1)->y < ((PointClass *)this2)->y;
}

static bool Point_gt(const Object *this1, const Object *this2)
{
    if (this1 == NULL || this2 == NULL) {
        raise("error");
        return false;
    }
    return ((PointClass *)this1)->x > ((PointClass *)this2)->x, ((PointClass *)this1)->y > ((PointClass *)this2)->y;
}

static const PointClass _description = {
    {   /* Class struct */
        .__size__ = sizeof(PointClass),
        .__name__ = "Point",
        .__ctor__ = (ctor_t)&Point_ctor,
        .__dtor__ = (dtor_t)&Point_dtor,
        .__str__ = (to_string_t)&Point_str,    /* Implement this method for exercice 02 */
        .__add__ = (binary_operator_t)&Point_add,    /* Implement this method for exercice 03 */
        .__sub__ = (binary_operator_t)&Point_sub,    /* Implement this method for exercice 03 */
        .__mul__ = (binary_operator_t)&Point_mul,
        .__div__ = (binary_operator_t)&Point_div,
        .__eq__ = (binary_comparator_t)&Point_eq,
        .__gt__ = (binary_comparator_t)&Point_gt,
        .__lt__ = (binary_comparator_t)&Point_lt
    },
    .x = 0,
    .y = 0
};

const Class   *Point = (const Class *)&_description;
