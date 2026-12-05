#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14420f200.h"
#include "unsorted/1406104c0.h"
#include "unsorted/1453af8b0.h"

int16_t sub_14420f200(struct s_14420f200_0 *a1, struct s_1453af8b0_1 *a2, float a3, uint32_t a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v2;
    uint64_t v3;

    v1 = a5;
    v2 = a6;
    v3 = sub_1453af8b0((void *)a1 + 2752, a2);
    a1->f0xb70_32 = as_u32(a3);
    a1->f0xb74_32 = a4;
    a1->f0xb84_8 = v1;
    a1->f0xb86_8 = v2;
    a1->f0xb88_8 = 2;
    return v3;
}
