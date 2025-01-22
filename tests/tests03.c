/*
** EPITECH PROJECT, 2024
** B-PDG-300-LYN-3-1-PDGRUSH2-ulysse.couchoud
** File description:
** tests03.c
*/

#include <criterion/criterion.h>
#include "../new.h"
#include "../point.h"
#include "../vertex.h"
#include "../float.h"
#include "../int.h"


Test(PointOperations, str_representation_p1)
{
    Object *p1 = new(Point, 12, 13);
    cr_assert_str_eq(str(p1), "<Point (12, 13)>", "expected string representation of p1 to be '<Point(12, 13)>' but got '%s'", str(p1));
    delete(p1);
}

Test(PointOperations, str_representation_p2)
{
    Object *p2 = new(Point, 2, 2);
    cr_assert_str_eq(str(p2), "<Point (2, 2)>", "expected string representation of p2 to be '<Point(2, 2)>' but got '%s'", str(p2));
    delete(p2);
}

Test(PointOperations, addition)
{
    Object *p1 = new(Point, 12, 13);
    Object *p2 = new(Point, 2, 2);
    Object *result_add = addition(p1, p2);
    cr_assert_str_eq(str(result_add), "<Point (14, 15)>", "expected addition result to be '<Point(14, 15)>' but got '%s'", str(result_add));
    delete(result_add);
    delete(p1);
    delete(p2);
}

Test(PointOperations, subtraction)
{
    Object *p1 = new(Point, 12, 13);
    Object *p2 = new(Point, 2, 2);
    Object *result_sub = subtraction(p1, p2);
    cr_assert_str_eq(str(result_sub), "<Point (10, 11)>", "expected subtraction result to be '<Point(10, 11)>' but got '%s'", str(result_sub));
    delete(result_sub);
    delete(p1);
    delete(p2);
}

Test(VertexOperations, str_representation_v1)
{
    Object *v1 = new(Vertex, 1, 2, 3);
    cr_assert_str_eq(str(v1), "<Vertex (1, 2, 3)>", "expected string representation of v1 to be '<Vertex(1, 2, 3)>' but got '%s'", str(v1));
    delete(v1);
}

Test(VertexOperations, str_representation_v2)
{
    Object *v2 = new(Vertex, 4, 5, 6);
    cr_assert_str_eq(str(v2), "<Vertex (4, 5, 6)>", "expected string representation of v2 to be '<Vertex(4, 5, 6)>' but got '%s'", str(v2));
    delete(v2);
}

Test(VertexOperations, addition)
{
    Object *v1 = new(Vertex, 1, 2, 3);
    Object *v2 = new(Vertex, 4, 5, 6);
    Object *result_add = addition(v1, v2);
    cr_assert_str_eq(str(result_add), "<Vertex (5, 7, 9)>", "expected addition result to be '<Vertex(5, 7, 9)>' but got '%s'", str(result_add));
    delete(result_add);
    delete(v1);
    delete(v2);
}

Test(VertexOperations, subtraction)
{
    Object *v1 = new(Vertex, 1, 2, 3);
    Object *v2 = new(Vertex, 4, 5, 6);
    Object *result_sub = subtraction(v1, v2);
    cr_assert_str_eq(str(result_sub), "<Vertex (-3, -3, -3)>", "expected subtraction result to be '<Vertex(-3, -3, -3)>' but got '%s'", str(result_sub));
    delete(result_sub);
    delete(v1);
    delete(v2);
}

Test(FloatOperations, str_representation_f1)
{
    Object *f1 = new(Float, 1.8);
    cr_assert_str_eq(str(f1), "<Float (1.800000)>", "expected string representation of f1 to be '<Float (1.800000)>' but got '%s'", str(f1));
    delete(f1);
}

Test(FloatOperations, str_representation_f2)
{
    Object *f2 = new(Float, 4.8);
    cr_assert_str_eq(str(f2), "<Float (4.800000)>", "expected string representation of f2 to be '<Float(4.800000)>' but got '%s'", str(f2));
    delete(f2);
}

Test(FloatOperations, addition)
{
    Object *f1 = new(Float, 1.8);
    Object *f2 = new(Float, 4.8);
    Object *result_add = addition(f1, f2);
    cr_assert_str_eq(str(result_add), "<Float (6.600000)>", "expected addition result to be '<Float (6.600000)>' but got '%s'", str(result_add));
    delete(result_add);
    delete(f1);
    delete(f2);
}

Test(FloatOperations, subtraction)
{
    Object *f1 = new(Float, 1.8);
    Object *f2 = new(Float, 4.8);
    Object *result_sub = subtraction(f1, f2);
    cr_assert_str_eq(str(result_sub), "<Float (-3.000000)>", "expected subtraction result to be '<Float(-3.000000)>' but got '%s'", str(result_sub));
    delete(result_sub);
    delete(f1);
    delete(f2);
}

Test(IntOperations, str_representation_p1)
{
    Object *p1 = new(Int, 12);
    cr_assert_str_eq(str(p1), "<Int (12)>", "expected string representation of p1 to be '<Int(12)>' but got '%s'", str(p1));
    delete(p1);
}

Test(IntOperations, str_representation_p2)
{
    Object *p2 = new(Int, 2);
    cr_assert_str_eq(str(p2), "<Int (2)>", "expected string representation of p2 to be '<Int(2)>' but got '%s'", str(p2));
    delete(p2);
}

Test(IntOperations, addition)
{
    Object *p1 = new(Int, 12);
    Object *p2 = new(Int, 2);
    Object *result_add = addition(p1, p2);
    cr_assert_str_eq(str(result_add), "<Int (14)>", "expected addition result to be '<Int (14)>' but got '%s'", str(result_add));
    delete(result_add);
    delete(p1);
    delete(p2);
}

Test(IntOperations, subtraction)
{
    Object *p1 = new(Int, 12);
    Object *p2 = new(Int, 2);
    Object *result_sub = subtraction(p1, p2);
    cr_assert_str_eq(str(result_sub), "<Int (10)>", "expected  result to be '<Int (10)>' but got '%s'", str(result_sub));
    delete(result_sub);
    delete(p1);
    delete(p2);
}

Test(IntOperations, multiplication)
{
    Object *p1 = new(Int, 6);
    Object *p2 = new(Int, 7);
    Object *result_mul = multiplication(p1, p2);

    cr_assert_not_null(result_mul, "multiplication result should not be NULL.");
    cr_assert_str_eq(str(result_mul), "<Int (42)>", "Expected multiplication result to be '<Int (42)>' but got '%s'", str(result_mul));
    delete(result_mul);
    delete(p1);
    delete(p2);
}

Test(FloatOperations, multiplication) {
    Object *p1 = new(Float, 6.0);
    Object *p2 = new(Float, 7.0);
    Object *result_mul = multiplication(p1, p2);

    cr_assert_not_null(result_mul, "multiplication result should not be NULL.");
    cr_assert_str_eq(str(result_mul), "<Float (42.000000)>", 
        "Expected multiplication result to be '<Float (42.000000)>' but got '%s'", str(result_mul));

    delete(result_mul);
    delete(p1);
    delete(p2);
}

Test(FloatOperations, division)
{
    Object *p1 = new(Float, 42.0);
    Object *p2 = new(Float, 7.0);
    Object *result_div = division(p1, p2);

    cr_assert_not_null(result_div, "div result should not be NULL.");
    cr_assert_str_eq(str(result_div), "<Float (6.000000)>", 
        "expected div result to be '<Float (6.000000)>' but got '%s'", str(result_div));

    delete(result_div);
    delete(p1);
    delete(p2);
}


Test(VertexOperations, multiplication)
{
    Object *v1 = new(Vertex, 1, 2, 3);
    Object *v2 = new(Vertex, 4, 5, 6);

    Object *result_mul = multiplication(v1, v2);
    cr_assert_not_null(result_mul, "multiplication result should not be NULL.");
    cr_assert_str_eq(str(result_mul), "<Vertex (4, 10, 18)>", 
        "expected multiplication result to be '<Vertex (4, 10, 18)>' but got '%s'", str(result_mul));

    delete(result_mul);
    delete(v1);
    delete(v2);
}

Test(VertexOperations, division)
{
    Object *v1 = new(Vertex, 8, 16, 24);
    Object *v2 = new(Vertex, 2, 4, 6);

    Object *result_div = division(v1, v2);
    cr_assert_not_null(result_div, "Division result should not be NULL.");
    cr_assert_str_eq(str(result_div), "<Vertex (4, 4, 4)>", 
        "Expected division result to be '<Vertex (4, 4, 4)>' but got '%s'", str(result_div));

    delete(result_div);
    delete(v1);
    delete(v2);
}

Test(PointOperations, multiplication) {
    Object *p1 = new(Point, 12, 13);
    Object *p2 = new(Point, 2, 3);
    Object *result_mul = multiplication(p1, p2);

    cr_assert_not_null(result_mul, "Multiplication result should not be NULL.");
    cr_assert_str_eq(str(result_mul), "<Point (24, 39)>", 
        "Expected multiplication result to be '<Point(24, 39)>' but got '%s'", str(result_mul));

    delete(result_mul);
    delete(p1);
    delete(p2);
}

Test(PointOperations, division) {
    Object *p1 = new(Point, 12, 18);
    Object *p2 = new(Point, 2, 3);
    Object *result_div = division(p1, p2);

    cr_assert_not_null(result_div, "Division result should not be NULL.");
    cr_assert_str_eq(str(result_div), "<Point (6, 6)>", 
        "Expected division result to be '<Point(6, 6)>' but got '%s'", str(result_div));

    delete(result_div);
    delete(p1);
    delete(p2);
}

