#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1414d48c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140007b80.h"
#include "unsorted/1401167b0.h"
#include "unsorted/1414d4c70.h"
#include "unsorted/1422b3100.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"
#include "unsorted/145507240.h"

void sub_1414d48c0(struct s_1414d48c0_0 *a1, struct s_1414d48c0_1 *a2)
{
    uint32_t v1, v2, v3, v7, v10, v11, v12;
    uint64_t v4, v6, v8, v16;
    int32_t v5;
    void *v9, *v13, *v14, *v15;
    uint8_t local_498[40];
    uint64_t local_470;
    uint32_t local_464;
    uint8_t local_460[32];
    uint64_t local_440;
    uint8_t local_438[8];
    uint8_t local_430[1008];

    a1->f0x134_32 = 0;
    a1->f0x164_32 = 0;
    a1->f0x194_32 = 0;
    a1->f0x1c4_32 = 0;
    a1->f0x1f4_32 = 0;
    a1->f0x224_32 = 0;
    a1->f0x254_32 = 0;
    a1->f0x284_32 = 0;
    local_464 = 0;
    *(uint64_u *)local_438 = 126;
    local_470 = (uint64_t)local_438;
    local_440 = (uint64_t)&local_464;
    v1 = a2->f0xc_32;
    *(ptr_u *)local_460 = &local_440;
    *(ptr_u *)&local_460[8] = (void *)sub_1414d4c70;
    *(ptr_u *)&local_460[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_460[24] = (void *)sub_140004380;
    sub_1414d4be0(a2, local_460, v1 != 0);
    v2 = local_464;
    if (v2 != 0) {
        v3 = *(uint32_u *)&local_438[4];
        *(uint32_u *)&local_438[4] = v3 + 1;
        v4 = (uint64_t)local_498 + ((uint64_t)v3 << 3);
        *(uint32_u *)(v4 + 104) = v1;
        *(uint32_u *)(v4 + 108) = v2;
    }
    *(ptr_u *)local_460 = &local_470;
    *(ptr_u *)&local_460[8] = (void *)sub_1414d4b60;
    *(ptr_u *)&local_460[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_460[24] = (void *)sub_140004380;
    sub_1414d4b10(a2->f0x20_64, a2->f0x28_16, local_460, sub_1401167b0);
    qsort(local_430, *(uint32_u *)&local_438[4], 8, sub_1422b3490);
    if (*(uint32_u *)&local_438[4] == 0) {
        return;
    }
    v5 = 0;
    v6 = 0;
    v7 = 1;
    do {
        v8 = (uint64_t)a1 + 304 + (int64_t)v5 * 48;
        v9 = (void *)(v8 + 4);
        v10 = *(uint32_u *)v9;
        if (v10 == *(uint32_u *)v8) {
            v11 = (v10 < 2 ? 1 : v10 >> 1) + v10;
            if (v11 < 5) {
                v12 = v10;
                v13 = (void *)(v8 + 16);
            } else {
                sub_144fc9930(local_460, 0);
                v13 = (void *)sub_144d9c140(4, (uint64_t)v11 << 3);
                sub_144fd9d80(*(uint64_u *)local_460);
                v12 = *(uint32_u *)v9;
            }
            if (v12 != 0) {
                memcpy(v13, *(uint64_u *)(v8 + 8), (uint64_t)v12 << 3);
            }
            v14 = (void *)(v8 + 8);
            v15 = *(ptr_u *)v14;
            if (v8 + 16 != (uint64_t)v15) {
                sub_145507240(v15);
            }
            *(ptr_u *)v14 = v13;
            *(uint32_u *)v8 = v11;
            v16 = *(uint32_u *)v9;
        } else {
            v16 = v10;
            v13 = *(ptr_u *)(v8 + 8);
        }
        *(uint32_u *)v9 = v16 + 1;
        *(uint64_u *)(v13 + ((uint64_t)(uint32_t)v16 << 3)) = *(uint64_u *)(local_498 + (v6 << 3) + 104);
        if ((~v7 | v5) == 0 || ((v7 ^ 1) | ((uint32_t)v5 ^ 7)) == 0) {
            v7 = -v7;
        } else {
            v5 = v5 + v7;
        }
        v6 = v6 + 1;
    } while (v6 < *(uint32_u *)&local_438[4]);
    return;
}

void sub_1414d4b10(void *a1, uint16_t a2, struct s_1414d4b10_2 *a3, uint64_t a4)
{
    uint64_t v1, v2, v3, v4;

    if (a2 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = *(uint64_u *)(a1 + v1);
        v3 = a3->f0x0_64;
        v4 = a3->f0x8_64;
        if (v3 == 0) {
            ((fn_t)v4)(v2);
        } else {
            ((fn_t)v4)(v3, v2);
        }
        v1 = v1 + 8;
    } while ((uint32_t)a2 << 3 != v1);
    return;
}

void sub_1414d4b60(void *a1, struct s_1414d4b60_1 *a2)
{
    uint32_t v1, v2, v4;
    struct s_1414d4b60_32 *v3;
    void *v5;
    uint32_t local_44;
    uint64_t local_40;
    uint8_t local_38[32];

    local_44 = 0;
    local_40 = (uint64_t)&local_44;
    v1 = a2->f0xc_32;
    *(ptr_u *)local_38 = &local_40;
    *(ptr_u *)&local_38[8] = (void *)sub_1414d4c70;
    *(ptr_u *)&local_38[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_38[24] = (void *)sub_140004380;
    sub_1414d4be0(a2, local_38, v1 != 0);
    v2 = local_44;
    if (v2 != 0) {
        v3 = *(ptr_u *)a1;
        v4 = v3->f0x4_32;
        v3->f0x4_32 = v4 + 1;
        v5 = (void *)v3 + ((uint64_t)v4 << 3);
        *(uint32_u *)(v5 + 8) = v1;
        *(uint32_u *)(v5 + 12) = v2;
    }
    return;
}

void sub_1414d4be0(struct s_1414d4be0_0 *a1, struct s_1414d4be0_1 *a2, uint8_t a3)
{
    uint16_t v1, v7;
    void *v2, *v8;
    uint64_t v3, v4, v5, v6, v9;

    v1 = a1->f0x18_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0x10_64;
        v3 = 0;
        do {
            v4 = *(uint64_u *)(v2 + v3);
            v5 = a2->f0x0_64;
            v6 = a2->f0x8_64;
            if (v5 == 0) {
                ((fn_t)v6)(v4);
            } else {
                ((fn_t)v6)(v5, v4);
            }
            v3 = v3 + 8;
        } while ((uint32_t)v1 << 3 != v3);
    }
    if (a3 == 0) {
        return;
    }
    v7 = a1->f0x28_16;
    if (v7 != 0) {
        v8 = (void *)a1->f0x20_64;
        v9 = 0;
        for (;;) {
            sub_1414d4be0(*(uint64_u *)(v8 + v9), a2, 1);
            v9 = v9 + 8;
            if ((uint32_t)v7 << 3 == v9) break;
        }
    }
    return;
}
