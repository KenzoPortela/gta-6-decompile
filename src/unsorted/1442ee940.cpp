#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442ee940.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14020c490.h"
#include "unsorted/1408064a0.h"
#include "unsorted/1408e1950.h"
#include "unsorted/14188c450.h"
#include "unsorted/141d24590.h"
#include "unsorted/141d245a0.h"
#include "unsorted/142fda820.h"
#include "unsorted/1440d82d0.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f3e760.h"
#include "unsorted/1455db8cc.h"

void class_1465d5830__vf3(uint64_t a1, struct s_1442ee940_1 *a2, struct s_1442ee940_2 *a3)
{
    uint64_t v1, v5, v6, v7, v9, v14, v15, v16, v18;
    void *v2, *v3, *v10, *v12, *v19;
    struct s_1442ee940_35 *v4;
    bool v8, v17;
    struct class_1463afad0 *v11;
    struct s_1442ee940_37 *v13;
    uint8_t local_f8[196];

    v1 = ((uint64_t)(((char *)(sub_144e6ea00(((struct s_14004dc20_0 *)(a2->f0x20_64)), 0))) + 156));
    v2 = (void *)sub_144d9f7c0(*(uint32_u *)v1);
    sub_141d245a0(((struct s_141d245a0_0 *)(a3)));
    v3 = (void *)sub_144f3ea40(((struct s_14019bd30_0 *)(*(uint64_u *)(sub_144da10f0(*(uint32_u *)v1) + 1632))), 62);
    if (v3 != NULL) {
        v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v5 = v4->f0x20_64;
        for (;;) {
            if ((uint32_t)v5 == 0x1fffe) break;
            v6 = (uint64_t)(uint32_t)v5 << 2;
            v7 = v4->f0x20_64;
            v8 = v5 == v7;
            v4->f0x20_64 = v8 ? (*(uint32_u *)(v4->f0x28_64 + v6) & 0x1ffff) | (v5 & 0xffffffff00000000) : v7;
            if (v5 == v7) {
                v4->f0x10_32 = v4->f0x10_32 + 1;
                v9 = v4->f0x28_64 + v6;
                *(uint32_u *)v9 = *(uint32_u *)v9 | v4->f0x30_32;
                v10 = (void *)v4->f0x0_64;
                if (v10 == NULL) break;
                v11 = ((struct class_1463afad0 *)(((char *)(v10)) + v4->f0x8_32 * (uint32_t)v5));
                if (v4->f0x18_64 != 0) {
                    sub_14004c030(v4, v11);
                }
                ((struct class_1463afad0 *)(v11))->ctor(((struct s_142fdaa70_1 *)(((char *)((void *)a3)) + 80)), ((void *)(VCALL(v3, 149)(v3))));
                v12 = ((char *)((void *)a3)) + 72;
                goto L_b19;
            }
            v5 = v8 ? v5 : v7;
        }
        __trap("bp");
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)&local_f8[56] = 0;
    *(uint64_u *)local_f8 = 0x1ffff00000000;
    *(uint8_t *)&local_f8[8] = 0;
    *(uint32_u *)&local_f8[12] = 0;
    *(uint8_t *)&local_f8[48] = 0;
    *(uint32_u *)&local_f8[64] = 0;
    *(v256_u *)&local_f8[16] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[130] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_f8[168] = 0;
    *(uint64_u *)&local_f8[176] = 0x4cbebc2000000000;
    *(uint32_u *)&local_f8[184] = 0;
    *(uint32_u *)&local_f8[192] = 0xbf800000;
    sub_1440d8810(((struct s_14049c3c0_0 *)(((char *)(v2)) + 7120)), local_f8);
    v13 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v14 = v13->f0x20_64;
    for (;;) {
        if ((uint32_t)v14 == 0x1fffe) break;
        v15 = (uint64_t)(uint32_t)v14 << 2;
        v16 = v13->f0x20_64;
        v17 = v14 == v16;
        v13->f0x20_64 = v17 ? (*(uint32_u *)(v13->f0x28_64 + v15) & 0x1ffff) | (v14 & 0xffffffff00000000) : v16;
        if (v14 == v16) {
            v13->f0x10_32 = v13->f0x10_32 + 1;
            v18 = v13->f0x28_64 + v15;
            *(uint32_u *)v18 = *(uint32_u *)v18 | v13->f0x30_32;
            v19 = (void *)v13->f0x0_64;
            if (v19 == NULL) break;
            v11 = ((struct class_1463afad0 *)(((char *)(v19)) + v13->f0x8_32 * (uint32_t)v14));
            if (v13->f0x18_64 != 0) {
                sub_14004c030(v13, v11);
            }
            ((struct class_1463afad0 *)(v11))->ctor(((struct s_142fdaa70_1 *)(((char *)((void *)a3)) + 80)), local_f8);
            v12 = ((char *)((void *)a3)) + 72;
            goto L_b19;
        }
        v14 = v17 ? v14 : v16;
    }
    __trap("bp");
L_b19:
    sub_1408e2990(v12, ((struct s_1400016d0_33 *)(v11)));
    sub_141d24590(v2);
    a3->f0x68_8 = 1;
    return;
}
