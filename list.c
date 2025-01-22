/*
** EPITECH PROJECT, 2025
** Paradigms Seminar
** File description:
** Exercice 05
*/

#include "array.h"
#include "new.h"
#include "object.h"
#include "raise.h"
#include <stdarg.h>
#include <stdlib.h>
#include <string.h>

typedef struct Node {
    Object *data;
    struct Node *next;
} Node;

typedef struct ListClass {
    Container base;
    Class *_type;
    size_t _size
    ListClass *_list;
    struct Node *next;
} ListClass;

static void Array_ctor(ListClass *this, va_list *args)
{
    this->_size = va_arg(*args, int);
    this->_type = va_arg(*args, Object *);
    this->_tab = malloc(this->_type->__size__ * this->_size);

    Object *temp = va_new(this->_type, args);
    for (int i = 0; i < this->_size; i++) {
        this->_tab[i] = malloc(this->_type->__size__);
        memcpy(this->_tab[i], temp, this->_type->__size__);
    }
}

static void Array_dtor(ListClass *this)
{
    for (unsigned int i = 0; i < this->_size; i++)
        delete (this->_tab[i]);
    free(this->_tab);
}

static size_t Array_len(ListClass *this)
{
    return (this->_size);
}

static Iterator *Array_begin(ListClass *this)
{
    return (new (ArrayIterator, this, 0));
}

static Iterator *Array_end(ListClass *this)
{
    return (new (ArrayIterator, this, this->_size));
}

static Object *Array_getitem(ArrayClass *this, ...)
{
    va_list ap;
    va_start(ap, this);
    size_t index = va_arg(ap, size_t);
    va_end(ap);

    if (index >= this->_size)
        raise("Out of range");
    return (this->_tab[index]);
}

static void Array_setitem(ListClass *this, ...)
{
    va_list args;
    va_start(args, this);

    size_t index = va_arg(args, size_t);
    if (index >= this->_size) {
        fprintf(stderr, "Tab is too much little\n");
        va_end(args);
        return;
    }
    delete (this->_tab[index]);
    this->_tab[index] = va_new(this->_type, &args);
    va_end(args);
}

static const ListClass _descr = {
    {
        /* Container struct */
        {
            /* Class struct */
            .__size__ = sizeof(ListClass),
            .__name__ = "Array",
            .__ctor__ = (ctor_t) &ListClass,
            .__dtor__ = (dtor_t) &ListClass,
            .__str__ = NULL,
            .__add__ = NULL,
            .__sub__ = NULL,
            .__mul__ = NULL,
            .__div__ = NULL,
            .__eq__ = NULL,
            .__gt__ = NULL,
            .__lt__ = NULL,
        },
        .__len__ = (len_t) &List_len,
        .__begin__ = (iter_t) &List_begin,
        .__end__ = (iter_t) &List_end,
        .__getitem__ = (getitem_t) &List_getitem,
        .__setitem__ = (setitem_t) &List_setitem,
    },
    ._type = NULL,
    ._size = 0,
    ._head = NULL
};

const Class *List = (const Class *) &_descr;
