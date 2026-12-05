#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1430a58b0.h"
#include "unsorted/140678010.h"

int8_t sub_1430a58b0(struct class_1463c6900 *a1, void *a2)
{
    uint8_t v1;

    v1 = (a1->f0x3dd_8 & 0xf0) | 2;
    a1->f0x3dd_8 = v1;
    *(uint128_t *)((void *)a1 + 800) = *(uint128_t *)a2;
    a1->f0x310_32 = 1;
    return v1;
}
