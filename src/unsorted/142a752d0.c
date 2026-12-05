#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142a752d0.h"
#include "unsorted/140001000.h"
#include "unsorted/14006dc20.h"
#include "unsorted/1400c3df0.h"
#include "unsorted/1401774e0.h"
#include "unsorted/140327df0.h"
#include "unsorted/14050f7f0.h"
#include "unsorted/14068d840.h"
#include "unsorted/141fbdc90.h"
#include "unsorted/141fbdd00.h"
#include "unsorted/142a48190.h"
#include "unsorted/1455db8cc.h"

void sub_142a752d0(struct s_142a752d0_0 *a1, struct s_142a752d0_1 *a2)
{
    struct s_142a752d0_33 *v1, *v3;
    uint32_t v2, v14, v15, v18, v19, v20, v25;
    struct s_142a752d0_34 *v4;
    struct s_142a752d0_35 *v5;
    uint16_t v6;
    uint8_t v7, v12, v13, v16, v17, v23;
    uint64_t v8, v10, v11;
    void *v9;
    float v21, v22, v24;
    uint8_t local_6d;
    uint32_t local_6c;
    uint64_t local_68;
    uint8_t local_5c[4];
    uint128_t local_58;

    v1 = (struct s_142a752d0_33 *)a2->f0x18_64;
    v2 = v1->f0xc_32;
    local_6c = v2;
    if (v2 > 2) {
        v3 = NULL;
    } else {
        sub_14068d8a0(local_5c);
        v3 = (uint8_t)VCALL(v1, 0)(v1, local_5c)   != 0 ? v1 : NULL;
        v1 = (struct s_142a752d0_33 *)a2->f0x18_64;
    }
    v4 = (struct s_142a752d0_34 *)a2->f0x0_64;
    v5 = (struct s_142a752d0_35 *)sub_142a48190(v4->f0x100_32);
    v6 = v4->f0x114_16;
    v7 = v1->f0x8_8;
    v8 = sub_141fbdc90(a2->f0x8_64);
    v9 = (void *)v4->f0xb0_64;
    local_58 = *(uint128_t *)v8;
    v10 = VCALL(v9, 20)(v9, &local_58);
    if (a1->f0x18_8 == 0) {
        local_68 = (uint64_t)a1;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v11 = ((uint64_t)a1 & 0xffffffffffffff00) | v5->f0x60_8;
        local_6d = v7;
        v12 = (uint8_t)sub_1400c3df0((uint32_t)v11) ^ 1;
        v13 = (v7 == 3) | v12;
        v14 = ((uint64_t)v1 & 0xffffffffffffff00) | v13;
        if ((v6 >> 14) & 1) {
            sub_141fbdd00(a2->f0x10_64, v14);
            return;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v11 = ((uint64_t)a1 & 0xffffffffffffff00) | v5->f0x60_8;
        }
        if ((uint8_t)sub_140327df0((uint8_t)v11) == 0) {
            v15 = 0;
            a1 = (struct s_142a752d0_0 *)local_68;
            sub_141fbdd00(a2->f0x10_64, v15);
            v16 = local_6d;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v11 = (v11 & 0xffffffffffffff00) | v5->f0x60_8;
            }
            v17 = (uint8_t)v10 ^ 1;
            if ((uint8_t)sub_14050f8e0((uint32_t)v11) == 0) {
                v18 = ((uint64_t)v1 & 0xffffffffffffff00) | ((((local_6c == 1) | v17) & v12) | (local_6d == 3));
                a1 = (struct s_142a752d0_0 *)local_68;
                sub_141fbdd00(a2->f0x10_64, v18);
                v16 = local_6d;
            } else {
                v19 = local_6c;
                a1 = (struct s_142a752d0_0 *)local_68;
                if (v19 != 1) {
                    if ((v19 & 0xfffffffb) != 0) {
                        sub_141fbdd00(a2->f0x10_64, v14);
                        v16 = local_6d;
                    } else {
                        v20 = ((uint64_t)v1 & 0xffffffffffffff00) | (v13 & v17);
                        sub_141fbdd00(a2->f0x10_64, v20);
                        v16 = local_6d;
                    }
                } else {
                    v21 = v3->f0x18_f32;
                    v22 = *(float_u *)&g_14999a944;
                    if (v22 > v21) {
                        v23 = 1;
                    } else {
                        v24 = v21 - v22;
                        v23 = 1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v24) ^ u128(0x8000000080000000, 0x8000000080000000))), v24);
                    }
                    v25 = ((uint64_t)v1 & 0xffffffffffffff00) | (v13 & v23);
                    sub_141fbdd00(a2->f0x10_64, v25);
                    v16 = local_6d;
                }
            }
        }
    } else {
        sub_141fbdd00(a2->f0x10_64, (__clobbered_rdx & 0xffffffffffffff00) | 1);
        if ((v6 >> 14) & 1) {
            return;
        }
        v16 = v7;
    }
    if (v16 != 4) {
        if (v3 == NULL || v16 != 3) {
            return;
        }
    } else if (v3 == NULL) {
        return;
    }
    VCALL(a1, 32)(a1, v3->f0x20_64);
    return;
}
