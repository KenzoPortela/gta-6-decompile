#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143732b50.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14013d760.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/14020c490.h"
#include "unsorted/14040c660.h"
#include "unsorted/140a429e0.h"
#include "unsorted/140a42a50.h"
#include "unsorted/143732ab0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f200a0.h"
#include "unsorted/144ff9ee0.h"
#include "unsorted/145311e70.h"
#include "unsorted/145311f50.h"

int8_t class_1464eecf0::vf6(struct s_14004dc20_0 *a2, void *a3)
{
    uint128_t xmm1;
    struct s_143732b50_32 *v1;
    uint64_t v2, v5, v6, v7, v8, v11, v15, v16, v17, v18, v21;
    struct s_143732b50_33 *v3;
    struct s_143732b50_34 *v4;
    bool v9, v19;
    uint32_t v10, v20;
    void *v12, *v13, *v22, *v23;
    struct s_143732b50_35 *v14;
    uint8_t local_88[36];
    uint8_t local_64[44];

    v1 = (struct s_143732b50_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_145311f50(v1->f0x9c_32);
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_143732b50_33 *)sub_145311e70(v2);
    v4 = *(ptr_u *)&g_14ab56668;
    *(uint128_t *)&local_88[16] = 0;
    *(uint32_u *)&local_88[32] = 0x41700000;
    *(uint128_t *)&local_64[12] = v_eq32x4(xmm1, xmm1);
    *(uint128_t *)&local_64[28] = 0;
    *(uint32_u *)&local_64[8] = 0x20208;
    *(uint64_u *)local_64 = this->f0x14_64;
    v5 = v4->f0x20_64;
    for (;;) {
        if ((uint32_t)v5 == 0x1fffe) break;
        v6 = (uint64_t)(uint32_t)v5 << 2;
        v7 = (*(uint32_u *)(v4->f0x28_64 + v6) & 0x1ffff) | (v5 & 0xffffffff00000000);
        v8 = atomic_cas64((uint64_t)&v4->f0x20_64, v5, v7);
        v9 = v5 == v8;
        if (v5 == v8) {
            v10 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
            v11 = v4->f0x28_64 + v6;
            *(uint32_u *)v11 = *(uint32_u *)v11 | v4->f0x30_32;
            v12 = (void *)v4->f0x0_64;
            if (v12 == NULL) break;
            v13 = v12 + v4->f0x8_32 * (uint32_t)v5;
            if (v4->f0x18_64 != 0) {
                sub_14004c030(v4, v13);
            }
            ((struct class_146412c90 *)((struct class_146412c90 *)v13))->ctor(v3, *(uint32_u *)&local_64[8], local_64, &local_64[4]);
            v14 = *(ptr_u *)&g_14ab56668;
            v15 = v14->f0x20_64;
            for (;;) {
                if ((uint32_t)v15 == 0x1fffe) break;
                v16 = (uint64_t)(uint32_t)v15 << 2;
                v17 = (*(uint32_u *)(v14->f0x28_64 + v16) & 0x1ffff) | (v15 & 0xffffffff00000000);
                v18 = atomic_cas64((uint64_t)&v14->f0x20_64, v15, v17);
                v19 = v15 == v18;
                if (v15 == v18) {
                    v20 = atomic_add32((uint64_t)&v14->f0x10_32, 1);
                    v21 = v14->f0x28_64 + v16;
                    *(uint32_u *)v21 = *(uint32_u *)v21 | v14->f0x30_32;
                    v22 = (void *)v14->f0x0_64;
                    if (v22 == NULL) break;
                    v23 = v22 + v14->f0x8_32 * (uint32_t)v15;
                    if (v14->f0x18_64 != 0) {
                        sub_14004c030(v14, v23);
                    }
                    sub_144ff9ee0(v3, local_88, 0);
                    ((struct class_14665a9a0 *)((struct class_14665a9a0 *)v23))->ctor_2(15, sub_144f200a0(v3->f0x48_32), local_88);
                    sub_140a429e0(v13, v23);
                    *(ptr_u *)a3 = v13;
                    return 1;
                }
                v15 = v19 ? v15 : v18;
            }
            __trap("bp");
        }
        v5 = v9 ? v5 : v8;
    }
    __trap("bp");
}
