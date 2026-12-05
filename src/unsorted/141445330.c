#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141445330.h"
#include "unsorted/140001000.h"
#include "unsorted/14000a6e0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140140130.h"
#include "unsorted/140340570.h"
#include "unsorted/140388080.h"
#include "unsorted/140626740.h"
#include "unsorted/141535ec0.h"
#include "unsorted/143bb5780.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144f136d0.h"
#include "unsorted/1450bc930.h"
#include "unsorted/1452be290.h"

uint64_t sub_141445330(struct s_141445370_0 *a1, struct s_141445330_1 *a2)
{
    if (a2->f0x22_8 == 1) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a2)) & 7) != 0) {
            return sub_141445370(a1, sub_141535ec0, a2);
        }
    }
    return sub_141445370(a1, sub_143bb5780, a2);
}

uint64_t sub_141445370(struct s_141445370_0 *a1, fn_t a2, struct s_141445370_2 *a3)
{
    struct s_141445370_32 *v1;
    uint32_t v2;
    uint64_t v3;
    uint8_t v4, v6;
    struct s_141445370_33 *v5;
    struct s_141445370_34 *v7;
    uint16_t v8;
    struct s_141445370_35 *v9;
    struct s_1452c44c0_0 *v10;
    struct s_140140130_0 *v11;
    float v12;
    uint128_t v13, v14, v15, v16;
    uint32_t local_8c;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if (a3->f0x20_8 != 1 || a1->f0x70_16 == 0) {
        if (a1->f0xd0_16 != 0) {
            if (as_f32((uint32_t)sub_1403888c0(a3->f0x10_64)) > 0.0f) {
                return a2((void *)a1 + 200, a3);
            }
        }
        v1 = (struct s_141445370_32 *)a3->f0x10_64;
        v2 = v1->f0x9c_32;
        v3 = sub_140626f60(v2);
        v4 = 1;
        if ((uint8_t)v3 != 0) {
            v5 = (struct s_141445370_33 *)sub_1450bd950(v2);
            if (v5 != NULL) {
                v6 = v5->f0x2240_8;
                if ((v6 & 0x10) != 0) {
                    v4 = (v6 & 0x20) >> 5;
                }
            }
        }
        v7 = (struct s_141445370_34 *)sub_144dd7540(v2);
        if (v7 != NULL) {
            v8 = v7->f0x10_32;
            if ((v8 >> 11) & 1 && v7->f0x8e8_64 != 0 && a1->f0x90_16 != 0) {
                return a2((void *)a1 + 136, a3);
            }
            if (((uint8_t)v8 & 0x20) != 0 && v7->f0x898_64 != 0 && a1->f0xa0_16 != 0) {
                return a2((void *)a1 + 152, a3);
            }
        }
        if ((v4 | (a1->f0xb0_16 == 0)) != 1 || a3->f0x21_8 == 1) {
            return a2((void *)a1 + 168, a3);
        }
        v9 = (struct s_141445370_35 *)sub_144d9f7c0(v2);
        if (v9 != NULL) {
            if ((uint8_t)sub_144f14c70(v9->f0x14_32, 1) != 0 && a1->f0xc0_16 != 0) {
                return a2((void *)a1 + 184, a3);
            }
        }
        v10 = (struct s_1452c44c0_0 *)a3->f0x18_64;
        if (v10 == NULL || a1->f0x80_16 == 0) {
            return a2((void *)a1 + 88, a3);
        }
        v11 = (struct s_140140130_0 *)sub_1452c44c0(v10);
        if (v11 != NULL) {
            local_8c = 0;
            if ((uint8_t)sub_140140130(v11, 0xa2e817c2, &local_8c) != 0 && local_8c == 0x420cda0e) {
                return a2((void *)a1 + 120, a3);
            }
            v1 = (struct s_141445370_32 *)a3->f0x10_64;
            v10 = (struct s_1452c44c0_0 *)a3->f0x18_64;
        }
        v12 = *(float_u *)&g_14a950ad0;
        local_78 = *(uint128_t *)((void *)v1 + 112);
        v13 = (uint128_t)as_u32(v12 * v12);
        sub_144dc3790(&local_78, &local_58);
        local_88 = *(uint128_t *)((void *)v10 + 112);
        sub_144dc3790(&local_88, &local_68);
        v14 = v_fsub32x4(local_68, local_58);
        v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)), v_shuffle32x4(v13, v13, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return a2((void *)a1 + 120, a3);
        }
        return a2((void *)a1 + 88, a3);
    }
    return a2((void *)a1 + 104, a3);
}
