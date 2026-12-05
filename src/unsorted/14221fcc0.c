#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14221fcc0.h"
#include "unsorted/140c5ed00.h"

int32_t sub_14221fcc0(void *a1, uint64_t a2)
{
    uint32_t v1, v2, v3;
    uint64_t v4, v5, v6;

    v1 = a2 * 5;
    v2 = *(uint32_u *)(a1 + a2 - 4) + v1;
    v3 = *(uint32_u *)(a1 + ((uint64_t)(((uint32_t)a2 >> 3) & 1) << 2)) + 9;
    v4 = sub_140c63700(*(uint32_u *)a1 + (uint32_t)a2, v1);
    v5 = sub_140c63700(v2, (uint32_t)v4);
    v6 = sub_140c63700(v3, (uint32_t)v5);
    return sub_140c63750((uint32_t)v6);
}
