#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143560250.h"
#include "unsorted/140001000.h"
#include "unsorted/140004430.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140006660.h"
#include "unsorted/140032520.h"
#include "unsorted/140038430.h"
#include "unsorted/14005a470.h"
#include "unsorted/14013a5d0.h"
#include "unsorted/1404dafd0.h"
#include "unsorted/14089d000.h"
#include "unsorted/140a554c0.h"
#include "unsorted/140cba630.h"
#include "unsorted/140cd0da0.h"
#include "unsorted/14104eb80.h"
#include "unsorted/1415bfbe0.h"
#include "unsorted/142493550.h"
#include "unsorted/1432b4b70.h"
#include "unsorted/144dbce00.h"
#include "unsorted/1451c42c0.h"
#include "unsorted/1452151f0.h"
#include "unsorted/1454793f0.h"
#include "unsorted/1455db8cc.h"

void sub_143560250(struct s_143560250_0 *a1)
{
    void *v1, *v19, *v23, *v24, *v39;
    struct s_1452159b0_3 *v2;
    uint64_t v3, v4, v7, v17, v18, v26, v27, v43, v44, v46, v47, v49, v50, v54;
    struct s_143560250_35 *v5, *v6;
    uint16_t v8, v10, v45, v51;
    uint8_t v9, v41, v42;
    uint32_t v11, v21, v48;
    int32_t v12, v13, v16;
    struct s_143560250_34 *v14;
    uint128_t v15, v20, v22, v25, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37;
    struct s_143560250_38 *v38;
    struct s_143560250_39 *v40;
    struct s_143560250_40 *v52;
    struct s_143560250_41 *v53;
    uint64_t local_140;
    uint64_t local_138;
    uint64_t local_130;
    uint64_t local_128;
    uint8_t local_120[8];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(ptr_u *)&g_149188b78;
        v3 = *(uint64_u *)&g_148fdc550;
        v4 = *(uint64_u *)v1 + 4776;
        v5 = *(ptr_u *)v4;
        if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v6 = v5;
            v5 = *(ptr_u *)v4;
        } else {
            v6 = v5;
        }
    } else {
        v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v5 = *(ptr_u *)v4;
        v3 = *(uint64_u *)&g_148fdc550;
        v2 = *(ptr_u *)&g_149188b78;
        v6 = v5;
    }
    *(uint64_u *)local_120 = v3;
    sub_1452159b0(v5, v3 != 0, local_120, v2, 1, 1);
    sub_142494a40(*(uint64_u *)&g_148769f10);
    sub_1454793f0(*(uint64_u *)&g_148769ce0, v6, *(uint8_t *)&g_148769ce8, 8);
    v7 = *(uint64_u *)&g_148769cd8;
    if (v6->f0x12320_64 != v7) {
        v6->f0x12320_64 = v7;
        v6->f0x12522_8 = v6->f0x12522_8 | 0x80;
    }
    v8 = *(uint16_u *)&g_148769d26;
    if (v6->f0x1236e_16 != v8) {
        v6->f0x1236e_16 = v8;
        v6->f0x12520_64 = ((uint32_t)(v6->f0x123ee_16 != v8) << 20) | (v6->f0x12520_64 & 0xffffffffffefffff);
    }
    v9 = *(uint8_t *)&g_148769d28;
    if (v6->f0x1236c_8 != v9) {
        v6->f0x1236c_8 = v9;
        v6->f0x12520_64 = ((uint32_t)(v6->f0x123ec_8 != v9) << 19) | (v6->f0x12520_64 & 0xfffffffffff7ffff);
    }
    v10 = *(uint16_u *)&g_148769d2a;
    if (v6->f0x12378_16 != v10) {
        v6->f0x12378_16 = v10;
        v6->f0x12522_8 = v6->f0x12522_8 | 0x20;
    }
    v11 = v6->f0x12368_32;
    local_128 = v4;
    if (v11 != 8) {
        v6->f0x12368_32 = 8;
        v6->f0x12520_64 = ((uint32_t)(v6->f0x123e8_32 != 8) << 25) | (v6->f0x12520_64 & 0xfffffffffdffffff);
    }
    local_130 = (uint64_t)v6;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v12 = *(uint32_u *)&g_14a210d14;
    if (*(uint8_t *)(g_148d59c60 + v12) != 0) {
        v13 = *(uint32_u *)(g_148d6a2f0 + (int64_t)v12 * 67216);
        if (v13 >= 1) {
            v14 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            local_138 = (uint64_t)a1;
            local_140 = v13;
            v15 = v_shuffle32x4(*(uint128_t *)(v14->f0x12b8_64 + 240), 0x41400000, 0, 1, 2, 4);
            v16 = v12;
            v17 = 0;
            v18 = v13;
            do {
                v19 = (void *)g_148d59c70 + (int64_t)v16 * 67216 + v17 * 192;
                if (*(uint8_t *)(v19 + 159) != 1 || *(uint8_t *)(v19 + 158) != 1) goto continue_b31;
                v20 = *(uint64_u *)(v19 + 164);
                v21 = a1->f0x8_32;
                v22 = v_fmax_x86_32x4(v20 ^ u128(0x8000000080000000, 0x8000000080000000), v20);
                if (v21 == 0) goto continue_b31;
                v23 = (void *)a1->f0x0_64;
                v24 = *(ptr_u *)&g_146b4d758;
                v25 = insert128(0x3f800000, as_u32(1.0f / f32_max_x86(f32_min_x86(as_f32((uint32_t)v22), as_f32((uint32_t)v_shuffle32x4(v22, v22, 1, 1, 3, 3))), 1.1920929e-7f)), 0, 32);
                local_118 = v15;
                v26 = sub_1451c4370(v19, &local_118);
                v27 = 0;
                while ((uint8_t)v26 == 0) {
                    if ((uint8_t)sub_1451c42c0(v19, v24 + (int64_t)*(int32_u *)(v23 + v27) * 976) != 0) break;
                    v27 = v27 + 32;
                    if ((uint64_t)v21 << 5 == v27) {
                        v18 = local_140;
                        a1 = (struct s_143560250_0 *)local_138;
                        goto continue_b31;
                    }
                }
                v28 = *(uint32_u *)(v19 + 112);
                v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
                if (*(uint32_u *)(v19 + 148) != 0xfffcffff) {
                    v29 = v29 ^ u128(0x8000000080000000, 0x8000000080000000);
                }
                v30 = rcpps(v29);
                v31 = *(uint32_u *)(v19 + 120);
                v32 = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
                v33 = *(uint32_u *)(v19 + 116);
                v34 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
                a1 = (struct s_143560250_0 *)local_138;
                v18 = local_140;
                v35 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v30, v29, u128(0xbf800000bf800000, 0xbf800000bf800000))), v30, v30), *(uint128_u *)(v19 + 64));
                local_d8 = v_shuffle32x4(v_shuffle32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v25, 0, 4, 2, 3), v_shuffle32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v25, 0, 4, 2, 3), 0, 4, 1, 5);
                v36 = rcpps(v32);
                local_108 = v35;
                local_e8 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v36, v32, u128(0xbf800000bf800000, 0xbf800000bf800000))), v36, v36), *(uint128_u *)(v19 + 96));
                v37 = rcpps(v34);
                local_f8 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v37, v34, u128(0xbf800000bf800000, 0xbf800000bf800000))), v37, v37), *(uint128_u *)(v19 + 80));
                sub_1415bfc30(&local_108, &local_f8, &local_e8, &local_d8);
                sub_1432b4b70((uint32_t)v17);
                v16 = *(uint32_u *)&g_14a210d14;
            continue_b31:
                v17 = v17 + 1;
            } while (v17 != v18);
        }
    }
    v38 = (struct s_143560250_38 *)local_130;
    v39 = (void *)local_128;
    v40 = (struct s_143560250_39 *)v38->f0x12748_64;
    if (v40 != NULL) {
        v41 = v40->f0xa_8;
        if ((v41 & 0xf) != 0) {
            if ((v41 & 1) != 0) {
                v42 = v38->f0x12750_8;
                if (v38->f0x1236c_8 != v42) {
                    v38->f0x1236c_8 = v42;
                    v43 = v38->f0x12520_64;
                    if (v38->f0x123ec_8 == v42) {
                        v44 = v43 & 0xfffffffffff7ffff;
                    } else {
                        v44 = v43 | 0x80000;
                    }
                    v38->f0x12520_64 = v44;
                }
            }
            if ((v41 & 2) != 0) {
                v45 = v38->f0x12752_16;
                if (v38->f0x1236e_16 != v45) {
                    v38->f0x1236e_16 = v45;
                    v46 = v38->f0x12520_64;
                    if (v38->f0x123ee_16 == v45) {
                        v47 = v46 & 0xffffffffffefffff;
                    } else {
                        v47 = v46 | 0x100000;
                    }
                    v38->f0x12520_64 = v47;
                }
            }
            if ((v41 & 8) != 0) {
                v48 = v38->f0x12758_32;
                if (v38->f0x12368_32 != v48) {
                    v38->f0x12368_32 = v48;
                    v49 = v38->f0x12520_64;
                    if (v38->f0x123e8_32 == v48) {
                        v50 = v49 & 0xfffffffffdffffff;
                    } else {
                        v50 = v49 | 0x2000000;
                    }
                    v38->f0x12520_64 = v50;
                }
            }
            if ((v41 & 4) != 0) {
                v51 = v38->f0x12754_16;
                if (v38->f0x12378_16 != v51) {
                    v38->f0x12378_16 = v51;
                    v38->f0x12522_8 = v38->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v38->f0x12748_64 = 0;
    v52 = *(ptr_u *)&g_148fdc550;
    if (v52 != NULL) {
        v53 = (struct s_143560250_41 *)v52->f0x8_64;
        if ((uint16_t)(v53->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_120[4] = v52->f0x1c_16;
            *(uint32_u *)local_120 = v52->f0x18_32;
            v38->f0x121a4_8 = 1;
            sub_144dbce00(v38, 0, v53, local_120, 259);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v54 = *(uint64_u *)v39 + 0x1237c;
    if (*(uint8_t *)v54 == 1) {
        *(uint8_t *)v54 = 0;
    }
    return;
}
