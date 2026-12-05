#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14191f2e0.h"
#include "unsorted/140005970.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/14062ec80.h"
#include "unsorted/141497570.h"
#include "unsorted/1417a1e10.h"
#include "unsorted/14191f860.h"
#include "unsorted/141bd4e80.h"
#include "unsorted/144daa490.h"
#include "unsorted/144db6f00.h"
#include "unsorted/144ee2e80.h"
#include "unsorted/144f64580.h"
#include "unsorted/145026bd0.h"
#include "unsorted/1453d8fb0.h"

int8_t class_146726d30::vf10(struct class_146696f80 *a2, uint16_t a3)
{
    struct s_14191f2e0_32 *rax;
    float v1, v2, v3, v8;
    struct s_144ee2e80_0 *v4;
    void *v5;
    uint64_t v6;
    struct s_14191f2e0_33 *v7;
    uint8_t v9;

    if (a3 > 7) {
        return 1;
    }
    switch ((uint64_t)a3) {
    case 0:
        if ((this->f0xc33_8 & 0x10) == 0) {
            return 0;
        }
        if ((this->f0xc32_8 & 0x20) == 0 || this->f0xc30_8 >= 4) {
            return 0;
        }
        rax = (struct s_14191f2e0_32 *)sub_1417a1f70(((struct s_1400cb560_0 *)(this->f0x40_64)));
        if ((uint8_t)(uint64_t)rax != 0) {
            return 0;
        }
        break;
    case 1:
        rax = (struct s_14191f2e0_32 *)sub_144ee2e80(((struct s_14062ec80_32 *)(this->f0x10_64)), ((void *)(this->f0x18_64)), 0);
        v1 = rax->f0x5c_f32;
        if (v1 == 0.0f) {
            return sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | this->f0xc32_8);
        }
        break;
    case 2:
        rax = (struct s_14191f2e0_32 *)sub_144ee2e80(((struct s_14062ec80_32 *)(this->f0x10_64)), ((void *)(this->f0x18_64)), 1);
        v2 = rax->f0x5c_f32;
        if (v2 == 0.0f) {
            if ((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | this->f0xc32_8) == 0) {
                return 0;
            }
            return sub_141bd4e80(this, 1);
        }
        break;
    case 3:
        rax = (struct s_14191f2e0_32 *)sub_144ee2e80(((struct s_14062ec80_32 *)(this->f0x10_64)), ((void *)(this->f0x18_64)), 2);
        v3 = rax->f0x5c_f32;
        if (v3 == 0.0f) {
            if ((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | this->f0xc32_8) != 0) {
                return sub_141bd4e80(this, 2);
            }
            return 0;
        }
        break;
    case 4:
        v4 = (struct s_144ee2e80_0 *)this->f0x10_64;
        v5 = (void *)this->f0x18_64;
        v6 = 0x146770003;
        goto L_b26;
    case 5:
        v4 = (struct s_144ee2e80_0 *)this->f0x10_64;
        v5 = (void *)this->f0x18_64;
        v6 = 0x146770004;
        goto L_b26;
    case 6:
        if ((uint8_t)sub_140005970(((uint64_t)this & 0xffffffffffffff00) | this->f0xc32_8) == 0) {
            return 0;
        }
        return sub_14191f4a0(this, a2, 0);
    case 7:
        if ((uint8_t)sub_140005970(((uint64_t)this & 0xffffffffffffff00) | this->f0xc32_8) == 0) {
            return 0;
        }
        return sub_14191f4a0(this, a2, 1);
    default:
        __unreachable();
    }
    return 1;
L_b26:
    v7 = (struct s_14191f2e0_33 *)sub_144ee2e80(v4, v5, v6);
    v8 = v7->f0x5c_f32;
    v9 = 1;
    if (v8 != 0.0f) {
        return v9;
    }
    return sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | this->f0xc32_8);
}

int8_t sub_14191f4a0(struct class_146726d30 *a1, struct s_144f64640_0 *a2, uint32_t a3)
{
    uint32_t v1, v2;
    uint128_t v3, v6, v7, v9, v10, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44;
    void *v4;
    float v5, v8, v45;
    uint8_t v11;
    struct s_14191f4a0_32 *v12;
    uint64_t v13;
    uint128_t local_c8;
    uint8_t local_b8[12];

    v1 = a3 + 1;
    v2 = v1 & 1;
    v3 = sub_14191f860(a1, v1);
    v4 = ((char *)((void *)a1)) + ((uint64_t)a3 << 2);
    v5 = *(float_u *)(((char *)(v4)) + 3100);
    v6 = insert128(v3, as_u32(as_f32((uint32_t)v3) * *(float_u *)(((char *)((void *)a1)) + ((uint64_t)(a3 == 0) << 2) + 3092)), 0, 32);
    v7 = sub_14191f860(a1, v2 + 1);
    v8 = *(float_u *)(((char *)((void *)a1)) + ((uint64_t)v2 << 2) + 3100);
    v9 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v5), v6, (uint128_t)as_u32(v5));
    v10 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v8), insert128(v7, as_u32(as_f32((uint32_t)v7) * *(float_u *)(((char *)((void *)a1)) + ((uint64_t)(v2 == 0) << 2) + 3092)), 0, 32), (uint128_t)as_u32(v8));
    if (a3 != 0 || !(as_f32((uint32_t)v9) > as_f32((uint32_t)v10))) {
        if (a3 != 1) {
            v11 = 0;
        } else {
            v11 = (as_f32((uint32_t)v9) > 0.0f) & (uint8_t)((uint32_t)v_fcmp_ole32x4(v10, v9) & (uint32_t)v_fcmp_olt32x4(v10, 0x3f800000));
        }
    } else {
        v11 = 1;
    }
    v12 = (struct s_14191f4a0_32 *)sub_144ee2e80(((struct s_14062ec80_32 *)(a1->f0x10_64)), ((void *)(a1->f0x18_64)), (uint16_t)(a3 + 5));
    v12->f0x58_32 = (uint32_t)sub_145027180(((struct s_1400cb560_0 *)(a1->f0x40_64)));
    v12->f0x60_64 = 0x416ece54416ece54;
    v12->f0x68_32 = 0;
    if (v11 != 0) {
        if (*(uint8_t *)(((char *)((void *)a1)) + ((uint64_t)v1 << 5) + 2823) == 1) {
            v13 = ((uint64_t)(((char *)(sub_1453d8fb0(((struct s_1404b31d0_0 *)(a1->f0x8_64)), (uint16_t)(a3 + 14)))) + 24));
            sub_144db6f00(a2, local_b8, *(uint32_u *)v13);
            sub_144daa490(a2, &local_c8, *(uint32_u *)v13);
            v14 = local_c8;
            v15 = *(uint128_t *)(((char *)((void *)a1)) + 2256);
            v16 = a1->f0x8b8_32;
            v17 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v20 = rsqrtps(v19);
            v21 = *(uint128_t *)(((char *)((void *)a1)) + 1920);
            v22 = *(uint128_t *)&a1->f0x8b0_32;
            v23 = *(uint128_t *)(((char *)((void *)a1)) + 1888);
            v24 = v_fcmp_olt32x4(v23, v21);
            v25 = v_select32x4(v_shuffle32x4(v24, v24, 2, 2, 6, 6), v23, v21);
            v26 = v15 ^ u128(0x8000000080000000, 0x8000000080000000);
            v27 = v_shuffle32x4(v22 ^ u128(0x8000000080000000, 0x8000000080000000), v22, 0, 1, 2, 7);
            v28 = v_shuffle32x4(v26, v15, 0, 5, 2, 7);
            v29 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 2272), *(uint128_u *)(((char *)((void *)a1)) + 2240));
            v30 = v_shuffle32x4(v27, v27, 1, 2, 4, 7);
            v31 = v_fneg32x4(v_shuffle32x4(v27, v27, 2, 0, 5, 7));
            v32 = v_fmuladd32x4(v31, v_shuffle32x4(v29, v29, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v29, v29, 2, 0, 5, 7), v30));
            v33 = v_fadd32x4(v32, v32);
            v34 = a1->f0x8b0_32;
            v35 = a1->f0x8bc_32;
            v36 = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
            v37 = a1->f0x8b4_32;
            v38 = v_shuffle32x4(v26, v15, 4, 1, 2, 7);
            v39 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0)), v_shuffle32x4(v38, v38, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_shuffle64x2(v15, v26, 1, 2), v_fmuladd32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_shuffle32x4(v28, v28, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v15, v36))))));
            v40 = v_shuffle32x4(v39, v39, 1, 2, 4, 7);
            v41 = v_fneg32x4(v_shuffle32x4(v39, v39, 2, 0, 5, 7));
            v42 = v_fmuladd32x4(v41, v_shuffle32x4(v25, v25, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v25, v25, 2, 0, 5, 7), v40));
            v43 = v_fadd32x4(v42, v42);
            v44 = v_fadd32x4(v_fmuladd32x4(v41, v_shuffle32x4(v43, v43, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v43, v43, 2, 0, 5, 7), v40)), v_fmuladd32x4(v43, v_shuffle32x4(v39, v39, 1, 1, 3, 3), v_fadd32x4(v_fmuladd32x4(v33, v36, v_fadd32x4(v29, v25)), v_fmuladd32x4(v31, v_shuffle32x4(v33, v33, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v33, v33, 2, 0, 5, 7), v30)))));
            v45 = f32_min_x86(f32_max_x86(*(float_u *)&local_b8[8] - (as_f32((uint32_t)v_shuffle32x4(v44, v44, 2, 2, 6, 6)) + *(float_u *)&g_14abbed54), 0.0f), as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v19) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v19)) * *(float_u *)&g_14abbed4c);
            *(float_u *)(((char *)(v4)) + 3108) = v45;
            if (v45 > 0.0f) {
                v12->f0x68_32 = 1;
                return 1;
            }
        }
    }
    return 0.0f != v12->f0x5c_f32;
}
