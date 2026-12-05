#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145565f90.h"
#include "unsorted/14003b530.h"
#include "unsorted/140080df0.h"
#include "unsorted/14011a7b0.h"
#include "unsorted/144e929d0.h"

void class_146505270__vf3(uint64_t a1, uint32_t a2)
{
    struct s_145565f90_32 *v1;
    uint8_t v2;
    struct s_145565f90_33 *v3;
    uint16_t v4;
    uint32_t v5, v9, v10, v11;
    void *v6;
    uint64_t v7, v8;
    bool v12;
    int32_t v13, v14;

    v1 = (struct s_145565f90_32 *)sub_144e929d0(a2);
    v2 = v1->f0x84_8;
    if ((v2 & 7) != 3) {
        return;
    }
    v3 = *(ptr_u *)sub_14003b530(&g_14a92e700, v1->f0x58_32);
    v4 = v3->f0x28_16;
    if (v4 == 0) {
        v1->f0x84_8 = v2 | 0x40;
        return;
    }
    v5 = v1->f0x68_32;
    v6 = (void *)v3->f0x20_64;
    v7 = 0;
    v8 = (uint32_t)v4 - 1;
    for (;;) {
        v9 = v7 + v8;
        v10 = v9 >> 1;
        v11 = *(uint32_u *)(v6 + ((uint64_t)v10 << 2));
        if (v11 == v5) break;
        v12 = v11 < v5;
        v13 = v12 ? (uint32_t)v8 : v10 - 1;
        v14 = v12 ? v10 + 1 : (uint32_t)v7;
        if (v14 > v13) {
            v1->f0x84_8 = v2 | 0x40;
            return;
        }
        v7 = (uint32_t)v14;
        v8 = (uint32_t)v13;
    }
    v1->f0x82_8 = (uint8_t)(v9 >> 1);
    return;
}
