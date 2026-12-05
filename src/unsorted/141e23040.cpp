#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141e23040.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/1403e4590.h"
#include "unsorted/1405426d0.h"
#include "unsorted/1411e3e80.h"
#include "unsorted/141259440.h"

int32_t sub_141e23040(struct s_141e23040_0 *a1, uint32_t a2, struct s_141e23040_2 *a3)
{
    struct s_141e23040_32 *v1, *v9;
    struct s_141e23040_33 *v2;
    uint64_t v3, v4, v5, v7;
    bool v6;
    void *v8, *v10;
    v256_t v11;
    uint32_t v12;

    v1 = (struct s_141e23040_32 *)a1->f0x48_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
        a1->f0x48_64 = 0;
    }
    if (a1->f0x2f0_32 != a2) {
        a1->f0x2f0_32 = a2;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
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
            v9 = ((struct class_1465c1168 *)(((char *)(v8)) + v2->f0x8_32 * (uint32_t)v3));
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v9);
            }
            ((struct class_1465c1168 *)((struct class_1465c1168 *)v9))->ctor();
            v9->f0x0_64 = (uint64_t)&g_1466dffe0;
            *(uint128_t *)(((char *)((void *)v9)) + 48) = *(uint128_t *)(((char *)((void *)a3)) + 48);
            v10 = ((char *)((void *)v9)) + 64;
            *(ptr_u *)v10 = (void *)&g_1466e16e8;
            *(uint32_u *)(((char *)((void *)v9)) + 80) = a3->f0x50_32;
            sub_1411e4d50(((struct class_1464029b0 *)(((char *)((void *)v9)) + 96)), ((struct s_1411e4d50_1 *)(((char *)((void *)a3)) + 96)));
            v11 = *(v256_u *)(((char *)((void *)a3)) + 228);
            *(v256_u *)(((char *)((void *)v9)) + 208) = *(v256_u *)(((char *)((void *)a3)) + 208);
            *(v256_u *)(((char *)((void *)v9)) + 228) = v11;
            *(ptr_u *)v10 = (void *)&g_1466e16e8;
            v12 = a3->f0x110_32;
            *(uint32_u *)(((char *)((void *)v9)) + 272) = v12;
            if (a1->f0x48_64 != (uint64_t)v9) {
                a1->f0x48_64 = (uint64_t)v9;
                a1->f0x50_8 = 0;
            }
            if (a2 == 25) {
                a1->f0x35a_8 = 1;
            }
            return v12;
        }
        v3 = v6 ? v3 : v5;
    }
    __trap("bp");
}
