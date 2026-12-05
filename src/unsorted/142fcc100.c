#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142fcc100.h"
#include "unsorted/1410bee90.h"

uint128_t sub_142fcc100(struct class_1463b0070 *a1, void *a2)
{
    v256_t v1;

    v1 = *(v256_u *)a2;
    *(v256_u *)((void *)a1 + 1688) = *(v256_u *)(a2 + 24);
    *(v256_u *)((void *)a1 + 1664) = v1;
    return trunc128_256(v1);
}
