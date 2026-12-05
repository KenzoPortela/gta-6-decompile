#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145505c60.h"
#include "unsorted/140001000.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14005ab20.h"
#include "unsorted/14123ab20.h"
#include "unsorted/14123ab30.h"
#include "unsorted/1418fbae0.h"
#include "unsorted/142913630.h"
#include "unsorted/144d9db40.h"
#include "unsorted/144e3cdd0.h"
#include "unsorted/1454a4610.h"
#include "unsorted/145505ef0.h"
#include "unsorted/145505f80.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"

void sub_145505c60(struct s_145505c60_0 *a1, struct class_146300d70 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint8_t a6, uint64_t a7)
{
    uint64_t v1, v3, v4, v5, v8, v10, v15;
    uint32_t v2, v7, v16;
    void *v6;
    struct s_145505c60_34 *v9;
    uint8_t v11;
    bool v12;
    struct s_145505c60_35 *v13;
    struct s_145505c60_37 *v14;
    uint8_t local_41a8[112];
    uint128_t local_4138;
    uint8_t local_4128[64];
    uint8_t local_40e8[64];
    uint8_t local_40a8[64];
    uint8_t local_4068[16408];

    __chkstk();
    if ((uint32_t)a2->vt->vf1(a2)   == 0) {
        return;
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
    *(uint64_u *)&local_41a8[104] = a4;
    *(uint64_u *)&local_41a8[96] = a3;
    *(uint64_u *)&local_41a8[88] = v1 + 4792;
    v2 = 0;
    for (;;) {
        v3 = a2->vt->vf2(a2, v2);
        v4 = 0;
        do {
            v5 = (uint64_t)local_41a8 + v4;
            *(v256_u *)(v5 + 337) = v256(0, 0, 0, 0);
            *(v256_u *)(v5 + 320) = v256(0, 0, 0, 0);
            v4 = v4 + 64;
        } while (v4 != 0x4000);
        *(uint32_u *)&local_4068[16384] = 0;
        sub_1454a4610(local_4068, a1->f0x28_64, (uint32_t)v3, 1, a3, a4, 0);
        v6 = *(ptr_u *)&local_4068[16400];
        VCALL(v6, 22)(v6, local_4128);
        VCALL(v6, 23)(v6, local_40e8);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_144e3d470(*(uint64_u *)*(uint64_u *)&local_41a8[88], local_4128, local_40e8);
        v7 = *(uint32_u *)&local_4068[16384];
        if (v7 == 0) goto continue_b14;
        *(ptr_u *)&local_41a8[80] = a1;
        v8 = 0;
        do {
            v9 = *(ptr_u *)(local_41a8 + v8 + 328);
            v10 = v9->f0x40_64;
            *(uint64_u *)&local_41a8[72] = v9->f0x8_64;
            *(uint64_u *)&local_41a8[64] = v10;
            v11 = (uint8_t)sub_144d9db40(v10);
            v12 = v11 == 0;
            if (v12) {
                v13 = (struct s_145505c60_35 *)v9->f0x10_64;
                *(uint64_u *)&local_41a8[64] = 0;
            } else {
                v13 = NULL;
            }
            sub_145505ef0(local_40a8);
            sub_145505f80(local_40a8, *(uint64_u *)(*(uint64_u *)&local_41a8[72] + 64));
            local_4138 = *(uint128_t *)a5;
            v14 = (struct s_145505c60_37 *)v9->f0x40_64;
            if (v14 == NULL) {
                v15 = *(uint32_u *)(v9->f0x10_64 + 8);
            } else {
                v15 = (v14->f0xa_32 & 0x7fffff) * 3;
            }
            if (!v12) {
                v13 = *(ptr_u *)*(uint64_u *)&local_41a8[64];
            }
            sub_14123ab30(local_40a8, *(uint64_u *)&local_41a8[72], v13->f0x28_64, v15, &local_4138, a6, v11, a7);
            v8 = v8 + 64;
        } while ((uint64_t)v7 << 6 != v8);
        a1 = *(ptr_u *)&local_41a8[80];
    continue_b14:
        v16 = v2 + 1;
        if (v16 < (uint32_t)a2->vt->vf1(a2)) {
            v2 = v16;
            a4 = *(uint64_u *)&local_41a8[104];
            a3 = *(uint64_u *)&local_41a8[96];
        } else {
            break;
        }
    }
    return;
}
