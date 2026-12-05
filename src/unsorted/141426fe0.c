#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141426fe0.h"
#include "unsorted/140007980.h"
#include "unsorted/14002ca80.h"
#include "unsorted/140031d50.h"
#include "unsorted/14004c030.h"
#include "unsorted/141118510.h"
#include "unsorted/1412466f0.h"
#include "unsorted/1424e5340.h"
#include "unsorted/1424e5350.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/1455184d0.h"
#include "unsorted/1455830e0.h"

void sub_141426fe0(struct class_1463e5de0 *a1, struct s_141118620_2 *a2)
{
    struct s_141426fe0_32 *v1;
    uint64_t v2, v3, v4, v5, v7, v11, v14;
    bool v6;
    void *v8, *v9;
    uint32_t v10, v12;
    struct s_141426fe0_34 *v13;
    uint8_t v15, v16, v17;

    v1 = *(ptr_u *)&g_148fe0848;
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint32_t)v2;
        v4 = v3 << 2;
        v5 = v1->f0x20_64;
        v6 = v2 == v5;
        v1->f0x20_64 = v6 ? (*(uint32_u *)(v1->f0x28_64 + v4) & 0x1ffff) | (v2 & 0xffffffff00000000) : v5;
        if (v2 == v5) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v7 = v1->f0x28_64 + v4;
            *(uint32_u *)v7 = *(uint32_u *)v7 | v1->f0x30_32;
            v8 = (void *)v1->f0x0_64;
            if (v8 == NULL) break;
            v9 = v8 + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v9);
                v3 = __clobbered_rdx;
            }
            sub_1412466f0(v9, v3);
            *(ptr_u *)a1->f0xf8_64 = v9;
            sub_1455830e0(a1, a2, sub_1424e5340());
            v10 = a1->f0x1dc_32;
            v11 = sub_1424e5350(v10);
            if (v11 == sub_1424e5340()) {
                v12 = v10;
            } else {
                sub_1455830e0(a1, a2, v11);
                v12 = a1->f0x1dc_32;
            }
            if ((v12 | 4) == 5) {
                sub_1455830e0(a1, a2, "nXA\302\265");
            }
            v13 = (struct s_141426fe0_34 *)sub_144e91330(a1);
            v14 = a1->f0xf8_64 + 2270;
            *(uint8_t *)v14 = 0;
            if (v13 != NULL) {
                if (v13->f0x60_64 != 0) {
                    v15 = 3;
                    *(uint8_t *)v14 = v15;
                } else if (v13->f0x58_64 != 0) {
                    v16 = 2;
                    *(uint8_t *)v14 = v16;
                } else if (v13->f0x50_64 != 0) {
                    v17 = 1;
                    *(uint8_t *)v14 = v17;
                }
            }
            if (v13->f0x58_64 == 0) {
                a1->f0x104_32 = a1->f0x108_32;
            }
            v13->f0x70_32 = (uint32_t)sub_145518790(a1, 1);
            v13->f0x74_32 = (uint32_t)sub_145518790(a1, 2);
            if (v13->f0x68_64 != 0) {
                v13->f0x7c_32 = (uint32_t)sub_145518790(a1, 4);
            }
            sub_141118510(a1, a2); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
