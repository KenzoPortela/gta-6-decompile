#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143298390.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140068c00.h"
#include "unsorted/14008fe30.h"
#include "unsorted/140a1cac0.h"
#include "unsorted/143250400.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_143298390(struct class_1463ddb40 *a1, struct s_143298390_1 *a2)
{
    uint32_t v1, v2, v8, v9, v11, v12;
    uint8_t v3;
    uint16_t v4;
    void *v5, *v7;
    uint64_t v6, v10, v14;
    struct s_143298390_32 *v13;

    v1 = a2->f0xa4_32;
    v2 = ~v1;
    v3 = ((v2 & 0x7ffe) == 0) | ((int16_t)v1 < 0);
    if (v3 != 0) {
        return ((uint64_t)v2 & 0xffffffffffffff00) | v3;
    }
    sub_140004b40(&g_148527b30);
    v4 = a1->f0x7c0_16;
    v5 = (void *)a1->f0x7b8_64;
    if (v4 != a1->f0x7c2_16) {
        v6 = v4;
        v7 = v5;
    } else {
        v8 = (uint32_t)v4 + 16;
        v7 = (void *)sub_144d9c140(8, v8 << 4);
        memcpy(v7, v5, (uint32_t)v4 << 4);
        if (v5 != NULL) {
            sub_144d9c130(v5);
        }
        a1->f0x7c2_16 = v8;
        a1->f0x7b8_64 = (uint64_t)v7;
        v6 = a1->f0x7c0_16;
    }
    a1->f0x7c0_16 = v6 + 1;
    v9 = a2->f0xa4_32;
    v10 = ((uint32_t)(uint16_t)v6 << 4) + (uint64_t)v7;
    if ((~v9 & 0x7ffe) != 0) {
        v11 = v9 >> 1;
        v12 = v11 & 0x3fff;
        v13 = *(ptr_u *)(((uint8_t)v9 & 1) == 0 ? (uint64_t)&g_1498e6400 : (uint64_t)&g_1498e6408);
        v14 = ((uint32_t)*(uint8_t *)(v13->f0x28_64 + (v12 >> 3)) >> (v11 & 7)) & 1 ? v12 * v13->f0x8_32 + v13->f0x0_64 : 0;
    } else {
        v14 = 0;
    }
    *(uint64_u *)v10 = v14;
    *(uint32_u *)(v10 + 8) = a2->f0xa6_16;
    return sub_144d9dab0(&g_148527b30);
}
