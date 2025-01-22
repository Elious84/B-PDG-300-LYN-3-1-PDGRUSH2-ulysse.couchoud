/*
** EPITECH PROJECT, 2025
** Paradigms Seminar
** File description:
** Exercice 02
*/

#include <stdio.h>
#include <string.h>
#include "vertex.h"
#include "new.h"

typedef struct
{
    Class   base;
    int     x, y, z;
}   VertexClass;

static void Vertex_ctor(VertexClass *this, va_list *args)
{
    if (!this || !args) {
        raise("error");
        return;
    }
    this->x = va_arg(*args, int);
    this->y = va_arg(*args, int);
    this->z = va_arg(*args, int);
}

static void Vertex_dtor(VertexClass *this)
{
}

static void create(VertexClass *this, char *buffer)
{
    char temp[32];

    strcpy(buffer, "<Vertex (");
    sprintf(temp, "%d", this->x);
    strcat(buffer, temp);
    strcat(buffer, ", ");
    sprintf(temp, "%d", this->y);
    strcat(buffer, temp);
    strcat(buffer, ", ");
    sprintf(temp, "%d", this->z);
    strcat(buffer, temp);
    strcat(buffer, ")>");
}

static char *Vertex_str(VertexClass *this)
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
    create(this, buffer);
    return buffer;
}

static Object *Vertex_add(const Object *this1, const Object *this2)
{
    if (this1 == NULL || this2 == NULL) {
        raise("error");
        return NULL;
    }
    return new(Vertex, ((VertexClass *)this1)->x + ((VertexClass *)this2)->x, ((VertexClass *)this1)->y + ((VertexClass *)this2)->y, ((VertexClass *)this1)->z + ((VertexClass *)this2)->z);
}

static Object *Vertex_sub(const Object *this1, const Object *this2)
{
    if (this1 == NULL || this2 == NULL) {
        raise("error");
        return NULL;
    }
    return new(Vertex, ((VertexClass *)this1)->x - ((VertexClass *)this2)->x, ((VertexClass *)this1)->y - ((VertexClass *)this2)->y, ((VertexClass *)this1)->z - ((VertexClass *)this2)->z);
}

static Object *Vertex_mul(const Object *this1, const Object *this2)
{
    if (this1 == NULL || this2 == NULL) {
        raise("error");
        return NULL;
    }
    return new(Vertex, ((VertexClass *)this1)->x * ((VertexClass *)this2)->x, ((VertexClass *)this1)->y * ((VertexClass *)this2)->y, ((VertexClass *)this1)->z * ((VertexClass *)this2)->z);
}

static Object *Vertex_div(const Object *this1, const Object *this2)
{
    if (this1 == NULL || this2 == NULL) {
        raise("error");
        return NULL;
    }
    if (((VertexClass *)this2)->x == 0 || ((VertexClass *)this2)->y == 0 || ((VertexClass *)this2)->z == 0) {
        raise("Division by zero");
        return NULL;
    }
    return new(Vertex, ((VertexClass *)this1)->x / ((VertexClass *)this2)->x, ((VertexClass *)this1)->y / ((VertexClass *)this2)->y, ((VertexClass *)this1)->z / ((VertexClass *)this2)->z);
}

static bool Vertex_eq(const Object *this1, const Object *this2)
{
    if (this1 == NULL || this2 == NULL) {
        raise("error");
        return false;
    }
    return ((VertexClass *)this1)->x == ((VertexClass *)this2)->x, ((VertexClass *)this1)->y == ((VertexClass *)this2)->y, ((VertexClass *)this1)->z == ((VertexClass *)this2)->z;
}

static bool Vertex_lt(const Object *this1, const Object *this2)
{
    if (this1 == NULL || this2 == NULL) {
        raise("error");
        return false;
    }
    return ((VertexClass *)this1)->x < ((VertexClass *)this2)->x, ((VertexClass *)this1)->y < ((VertexClass *)this2)->y, ((VertexClass *)this1)->z < ((VertexClass *)this2)->z;
}

static bool Vertex_gt(const Object *this1, const Object *this2)
{
    if (this1 == NULL || this2 == NULL) {
        raise("error");
        return false;
    }
    return ((VertexClass *)this1)->x > ((VertexClass *)this2)->x, ((VertexClass *)this1)->y > ((VertexClass *)this2)->y, ((VertexClass *)this1)->z > ((VertexClass *)this2)->z;
}

static const VertexClass _description = {
    {   /* Class struct */
        .__size__ = sizeof(VertexClass),
        .__name__ = "Vertex",
        .__ctor__ = (ctor_t)&Vertex_ctor,
        .__dtor__ = (dtor_t)&Vertex_dtor,
        .__str__ = (to_string_t )&Vertex_str,
        .__add__ = (binary_operator_t)&Vertex_add,
        .__sub__ = (binary_operator_t)&Vertex_sub,
        .__mul__ = (binary_operator_t)&Vertex_mul,
        .__div__ = (binary_operator_t)&Vertex_div,
        .__eq__ = (binary_comparator_t)&Vertex_eq,
        .__gt__ = (binary_comparator_t)&Vertex_gt,
        .__lt__ = (binary_comparator_t)&Vertex_lt
    },
    .x = 0,
    .y = 0,
    .z = 0
};

const Class   *Vertex = (const Class *)&_description;
