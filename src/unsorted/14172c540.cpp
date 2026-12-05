#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14172c540.h"
#include "unsorted/140001000.h"
#include "unsorted/140007d70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140017050.h"
#include "unsorted/140127220.h"
#include "unsorted/1401272f0.h"
#include "unsorted/14018d860.h"
#include "unsorted/14021fda0.h"
#include "unsorted/1404a6900.h"
#include "unsorted/14068adf0.h"
#include "unsorted/140f271a0.h"
#include "unsorted/144da31b0.h"
#include "unsorted/144dda430.h"
#include "unsorted/14501fbc0.h"
#include "unsorted/145213ee0.h"
#include "unsorted/1452b3070.h"
#include "unsorted/14549ce10.h"

void class_14662a4c0::vf2()
{
    sub_14172c550(this); return;
}

void sub_14172c550(struct class_14662a4c0 *a1)
{
    uint32_t v1, v3, v4, v6, v9, v11, v12;
    struct s_14172c550_35 *v2;
    uint64_t v5, v13, v19;
    uint8_t v7, v8;
    struct s_14172c550_34 *v10;
    void *v14, *v25;
    uint128_t v15, v16, v17, v18, v20, v21, v22, v23;
    struct s_14172c550_33 *v24;
    uint32_t local_428;
    uint32_t local_420;
    uint128_t local_418;
    uint8_t local_408[696];
    uint8_t local_8e[29];

    if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 160))) == 0) {
        v1 = a1->f0x70_32;
        if (v1 != 0x1ffff) {
            v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_149eddc80));
            v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
            if ((v1 ^ v3) <= 0x1ffff && (v4 = v2->f0x30_32, (v3 & v4) == v4) && v2->f0x0_64 != 0) {
                sub_14068ae90(((struct s_1402249b0_0 *)(((char *)((void *)a1)) + 104)));
            }
        }
    }
    v5 = *(uint32_u *)&g_14ab4344c;
    sub_145213ee0(((struct s_140196350_32 *)(((char *)((void *)a1)) + 152)), ((struct s_140196350_32 *)(local_408)));
    if (*(uint32_u *)local_408 - 1 <= 0xfffffffc) {
        *(uint64_u *)local_408 = v5 | 0xffffffff00000000;
        sub_145213ee0(((struct s_140196350_32 *)(local_408)), ((struct s_140196350_32 *)(&local_420)));
        v6 = local_420;
        sub_145213ee0(((struct s_140196350_32 *)(((char *)((void *)a1)) + 152)), ((struct s_140196350_32 *)(&local_428)));
        if (v6 != local_428) {
            if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 160))) != 0) {
                a1->f0x98_64 = (uint64_t)*(uint32_u *)&g_14ab4344c | 0xffffffff00000000;
            } else if (*(uint32_u *)&g_14abbef40 - a1->f0xa8_32 > 5000) {
                a1->f0x98_64 = (uint64_t)*(uint32_u *)&g_14ab4344c | 0xffffffff00000000;
            } else {
                sub_14549ce10(a1->f0xa0_64, 0x7585d45d);
                v7 = a1->f0xac_8;
                if (v7 != 1) {
                    v8 = v7;
                } else {
                    a1->f0x90_64 = (uint64_t)a1;
                    ((struct class_146683f40 *)((struct class_146683f40 *)((uint64_t)a1 + 104)))->vf3();
                    v8 = a1->f0xac_8;
                }
                if ((v8 & 1) != 0) {
                    v9 = a1->f0x70_32;
                    if (v9 == 0x1ffff) goto L_b3;
                    v10 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_149eddc80));
                    v11 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)(v9 & 0x1ffff) << 2));
                    if ((v9 ^ v11) > 0x1ffff || (v12 = v10->f0x30_32, (v11 & v12) != v12) || v10->f0x0_64 == 0) goto L_b3;
                }
                sub_1452b3070(((struct s_1402232b0_2 *)(local_408)));
                *(uint8_t *)&local_8e[22] = 1;
                if (a1->f0xac_8 != 1) {
                    v13 = 0;
                } else {
                    v13 = sub_140f27350(a1->f0x70_32);
                }
                *(uint64_u *)&local_408[688] = v13;
                *(uint8_t *)&local_8e[28] = *(uint8_t *)&local_8e[28] | 8;
                *(uint32_u *)&local_408[672] = 5000;
                sub_1404a7310(((struct s_14018e5b0_0 *)(a1)), a1->f0x98_64, ((struct s_140094bc0_1 *)(((char *)((void *)a1)) + 160)), ((uint64_t)(local_408)), 0);
                a1->f0x98_64 = (uint64_t)*(uint32_u *)&g_14ab4344c | 0xffffffff00000000;
                sub_144de1380(local_8e);
            }
        }
    }
L_b3:
    if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 160))) != 0) {
        v14 = *(ptr_u *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 32);
        v15 = *(uint128_t *)(((char *)(v14)) + 48);
        v16 = *(uint128_t *)(((char *)(v14)) + 64);
        v17 = v_fmul32x4(v_fadd32x4(v16, v15), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v18 = v_fmuladd32x4(v_fsub32x4(v16, v15), u128(0x3ec000003ec00000, 0x3ec000003ec00000), v17);
        v19 = sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64)));
        v20 = *(uint128_t *)(v19 + 112);
        v21 = (uint32_t)v17;
        v22 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v20, v20, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v23 = v_fmuladd32x4(v_shuffle32x4(v18, v18, 2, 2, 6, 6), *(uint128_u *)(v19 + 96), v_fmuladd32x4(v_shuffle32x4(v17, v17, 1, 1, 5, 5), *(uint128_u *)(v19 + 80), v_fmuladd32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), *(uint128_u *)(v19 + 64), v_fmuladd32x4(v_shuffle64x2(v22, v22, 1, 3), 0x4200000042000000, v20))));
        v24 = (struct s_14172c550_33 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 160)));
        v25 = (void *)(v24->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v24->f0x7e_8 * 0x8ad0 + 0x8ac0));
        local_418 = v23;
        sub_145020110(((struct s_14501fd90_1 *)(v25)), &local_418, 1);
    }
    return;
}
