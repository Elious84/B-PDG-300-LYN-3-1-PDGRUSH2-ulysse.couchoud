/*
** EPITECH PROJECT, 2025
** Paradigms Seminar
** File description:
** Exercice 02
*/

#include <stdio.h>
#include "point.h"

typedef struct
{
    Class   base;
    int     x, y;
}   PointClass;

static void Point_ctor(PointClass *this, va_list *args)
{
    if (this == NULL || args == NULL) {
        raise("error");
    }
    this->x = va_arg(*args, int);
    this->y = va_arg(*args, int);
}

static void Point_dtor(PointClass *this)
{
}

static char *Point_str(PointClass *this) {
    // PointClass *obj = this;
    // printf(NULL, 0, "<Point (%d, %d)>", obj->x, obj->y) + 1;
    // printf(str, size, "<Point (%d, %d)>", obj->x, obj->y);

    if (this == NULL) {
        raise("eror");
        return NULL;
    }
    char *buffer = malloc(128);
    if (buffer == NULL) {
        raise("error");
        return NULL;
    }
    snprintf(buffer, 128, "<Point (%d, %d)>", this->x, this->y);
    return buffer;
}

static const PointClass _description = {
    {   /* Class struct */
        .__size__ = sizeof(PointClass),
        .__name__ = "Point",
        .__ctor__ = (ctor_t)&Point_ctor,
        .__dtor__ = (dtor_t)&Point_dtor,
        .__str__ = (to_string_t)&Point_str,    /* Implement this method for exercice 02 */
        .__add__ = NULL,    /* Implement this method for exercice 03 */
        .__sub__ = NULL,    /* Implement this method for exercice 03 */
        .__mul__ = NULL,
        .__div__ = NULL,
        .__eq__ = NULL,
        .__gt__ = NULL,
        .__lt__ = NULL
    },
    .x = 0,
    .y = 0
};

const Class   *Point = (const Class *)&_description;
