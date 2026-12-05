#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144515000.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1400aea70.h"
#include "unsorted/140117f00.h"
#include "unsorted/14026adf0.h"
#include "unsorted/1408aa5f0.h"
#include "unsorted/142c07250.h"
#include "unsorted/144f37d70.h"

uint64_t sub_144515000(uint32_t a1)
{
    uint32_t v1, v3, v4, v6, v7, v8, v10, v11;
    uint64_t v2;
    void *v5;
    struct s_144515000_32 *v9;
    struct s_144515000_33 *v12;

    v1 = *(uint32_u *)&g_14abcc550;
    v2 = a1 / v1;
    v3 = *(uint32_u *)(*(uint64_u *)&g_14abcc548 + ((uint64_t)(a1 % v1) << 2));
    if (v3 == -1) {
        return v2;
    }
    v2 = *(uint64_u *)&g_14abcc538;
    v4 = v3;
    for (;;) {
        v5 = (void *)(v2 + (uint64_t)v4 * 12);
        if (*(uint32_u *)v5 == a1) break;
        v6 = *(uint32_u *)(v5 + 8);
        if (v6 == -1) {
            return v2;
        }
        v4 = v6;
    }
    v7 = *(uint32_u *)(v5 + 4);
    if (v7 == -1) {
        return v7;
    }
    v8 = v7 & 0x3fffff;
    if (v8 == 0x3fffff) {
        v2 = v8;
    } else {
        v9 = *(ptr_u *)&g_14ab7ee48;
        v10 = ((*(uint32_u *)&g_14abcc4c4 & 0x3f) << 22) | v8;
        v2 = sub_144f37d70(v9->f0x0_32, v9->f0x8_64, v10, 0);
        v11 = 1;
        while (v2 != 0) {
            sub_1445150c0(v2);
            v12 = *(ptr_u *)&g_14ab7ee48;
            v2 = sub_144f37d70(v12->f0x0_32, v12->f0x8_64, v10, v11);
            v11 = v11 + 1;
        }
    }
    return v2;
}

void sub_1445150c0(struct s_1445150c0_0 *a1)
{
    void *v1;
    uint64_t v2;

    if (a1 != NULL) {
        sub_142c07250(a1);
        v1 = (void *)VCALL(&a1->f0xa8_64, 7)((void *)a1 + 168);
        if (v1 != NULL) {
            v2 = sub_14026adf0(a1, 1);
            VCALL(v1, 20)(v1, 46, v2, 0, 1);
            if (VCALL(&a1->f0xa8_64, 5)((void *)a1 + 168)   != 0) {
                VCALL(v1, 18)(v1, (void *)a1 + 168); return;
            }
        }
    }
    return;
}
