#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143d55610.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/142e15220.h"
#include "unsorted/142e15270.h"
#include "unsorted/142e15340.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_143d55610(struct s_143d55610_0 *a1, uint128_t a2, uint128_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    struct class_146383c90 *v1, *v9;
    struct s_143d55610_32 *v2;
    uint64_t v3, v4, v5, v7, v10;
    bool v6;
    void *v8;

    v1 = (struct class_146383c90 *)a1->f0x4a8_64;
    if (v1 != NULL) {
        return ((struct class_146383c90 *)(v1))->sub_142e15380(a2, a3, a4, a5, a6, a7, a8);
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_1492e1cd0)));
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492e3318));
    if (v2->f0xc_32 != v2->f0x10_32) {
        v3 = v2->f0x20_64;
        for (;;) {
            if ((uint32_t)v3 == 0xfffffe) break;
            v4 = (uint64_t)(uint32_t)v3 << 2;
            v5 = v2->f0x20_64;
            v6 = v3 == v5;
            v2->f0x20_64 = v6 ? (*(uint32_u *)(v2->f0x28_64 + v4) & 0xffffff) | (v3 & 0xffffffff00000000) : v5;
            if (v3 == v5) {
                v2->f0x10_32 = v2->f0x10_32 + 1;
                v7 = v2->f0x28_64 + v4;
                *(uint32_u *)v7 = *(uint32_u *)v7 | v2->f0x30_32;
                v8 = (void *)v2->f0x0_64;
                if (v8 == NULL) break;
                v9 = ((struct class_146383c90 *)(((char *)(v8)) + v2->f0x8_32 * (uint32_t)v3));
                if (v2->f0x18_64 != 0) {
                    sub_14004c030(v2, v9);
                }
                ((struct class_146383c90 *)(v9))->ctor(a1->f0x8_64 & 0xfffffffffffffff0);
                a1->f0x4a8_64 = (uint64_t)v9;
                goto L_b10;
            }
            v3 = v6 ? v3 : v5;
        }
        __trap("bp");
    }
L_b10:
    v10 = ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492e1cd0)))));
    v1 = (struct class_146383c90 *)a1->f0x4a8_64;
    if (v1 == NULL) {
        return v10;
    }
    a4 = (uint32_t)a4;
    return ((struct class_146383c90 *)(v1))->sub_142e15380(a2, a3, a4, a5, a6, a7, a8);
}
