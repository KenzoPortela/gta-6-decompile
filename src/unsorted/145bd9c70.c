#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145bd9c70.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/1454579f0.h"
#include "unsorted/1455db8cc.h"

void sub_145bd9c70(struct s_145bd9c70_0 *a1, struct s_145bd9c70_1 *a2)
{
    uint64_t v1, v3, v5, v11, v12;
    struct s_145bd9c70_1 *v2;
    uint32_t v4, v6, v8, v9;
    uint128_t v7;
    struct s_145bd9c70_36 *v10;
    uint8_t local_118[36];
    uint32_t local_f4;
    uint8_t local_f0[16];
    uint8_t local_e0[8];

    if (a2 != NULL) {
        v1 = a2->f0x20_64;
        a2->f0x20_64 = v1 == 0 ? (uint64_t)&a1->f0x8_64 : v1;
        if (-v1 == 0) {
            v2 = (struct s_145bd9c70_1 *)a1->f0x10_64;
            if (v2 != NULL) {
                v2->f0x10_64 = (uint64_t)a2;
                a2->f0x18_64 = a1->f0x10_64;
                a1->f0x10_64 = (uint64_t)a2;
                if (a1->f0x8_64 != 0) goto L_145bd9cce;
            } else {
                a1->f0x10_64 = (uint64_t)a2;
            }
            a1->f0x8_64 = (uint64_t)a2;
        L_145bd9cce:
            a1->f0x18_64 = a1->f0x18_64 + 1;
        }
    }
    *(uint64_u *)local_e0 = 32;
    VCALL(a1, 8)(a1, local_e0);
    if (*(uint32_u *)&local_e0[4] == 0) {
        return;
    }
    v3 = sub_1454579f0(a1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        local_f4 = 0;
    }
    v4 = *(uint32_u *)&local_e0[4];
    if (v4 == 0) {
        return;
    }
    v5 = 0;
    do {
        v6 = *(uint32_u *)(local_118 + v5 + 64);
        v7 = VCALL(a1, 9)(a1, v6, &local_f4);
        v8 = (v6 << 8) | (uint8_t)v3;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v9 = local_f4;
            v10 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            *(uint32_u *)local_f0 = v8;
            if (v10->f0x8_8 == 0) {
                sub_1455db994();
            }
        } else {
            v9 = local_f4;
            *(uint32_u *)local_f0 = v8;
        }
        *(uint32_u *)&local_f0[4] = v9;
        *(uint32_u *)&local_f0[8] = 0;
        *(uint32_u *)&local_f0[12] = v7;
        v11 = a2->f0x0_64;
        v12 = a2->f0x8_64;
        if (v11 == 0) {
            ((fn_t)v12)(local_f0);
        } else {
            ((fn_t)v12)(v11, local_f0);
        }
        v5 = v5 + 4;
    } while ((uint64_t)v4 << 2 != v5);
    return;
}
