#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455cf330.h"
#include "unsorted/14002f7d0.h"

__regs_t sub_1455cf330(struct s_1455cf330_0 *a1, float a2)
{
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint64_t rax;
    uint64_t r8;
    uint64_t r9;
    uint64_t r10;
    uint64_t r11;
    float v1, v2, v3, v4, v5, v6, v10, v11, v12, v13, v15, v18, v19, v20, v21, v23, v24, v25, v26, v35,
        v36, v40, v41, v43, v44, v45, v46, v47, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v60,
        v61, v62, v63, v64;
    uint128_t v7, v8, v9, v14, v16, v17, v22, v29, v30, v33, v34, v37, v38, v48, v59;
    uint64_t v27, v28, v31, v32, v42;
    uint8_t v39;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    local_18 = xmm10;
    local_28 = xmm9;
    local_38 = xmm8;
    local_48 = xmm7;
    local_58 = xmm6;
    if (!(a2 > 0.0f)) {
        return __regs(  rax,   0);
    }
    if (a1->f0x50_8 != 1) {
        v1 = a1->f0x1c_f32;
        if (!(a2 > v1)) {
            v2 = a1->f0x18_f32;
            if (!(a2 > v2)) {
                v3 = a1->f0x14_f32;
                if (!(a2 > v3)) {
                    if (v3 == 0.0f) {
                        return __regs(  rax,   0x3dced917);
                    }
                    v4 = a2 / v3;
                    if (0.0f > v4) {
                        return __regs(  rax,   0x3dced917);
                    }
                    v5 = f32_min_x86(1.0f, v4);
                    if (!(v5 > 0.0f)) {
                        return __regs(  rax,   0x3dced917);
                    }
                    v6 = f32_fma(v5, 0.899f, 0.101f);
                    v7 = insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v6)), 0, 32);
                    v8 = u128(0x3dced9173dced917, 0x3dced9173dced917);
                    v9 = insert128(0x3f800000, (uint32_t)-(int32_t)(v6 < 0.101f), 0, 32);
                    return __regs(  rax,   v_select32x4(v9, v8, v7));
                }
                v10 = v2 - v3;
                if (v10 == 0.0f) {
                    return __regs(  rax,   0x3f8020c5);
                }
                v11 = a2 - v3;
                if (v11 == 0.0f) {
                    return __regs(  rax,   0x3f8020c5);
                }
                v12 = v11 / v10;
                if (0.0f > v12) {
                    return __regs(  rax,   0x3f8020c5);
                }
                v13 = f32_min_x86(1.0f, v12);
                if (!(v13 > 0.0f)) {
                    return __regs(  rax,   0x3f8020c5);
                }
                v14 = insert128(0x3f800000, as_u32(v13), 0, 32);
                v15 = 1.001f;
                v16 = 0x3fc00000;
                v17 = u128(0x3f8020c53f8020c5, 0x3f8020c53f8020c5);
            } else {
                v18 = v1 - v2;
                if (v18 == 0.0f) {
                    return __regs(  rax,   0x3fc020c5);
                }
                v19 = a2 - v2;
                if (v19 == 0.0f) {
                    return __regs(  rax,   0x3fc020c5);
                }
                v20 = v19 / v18;
                if (0.0f > v20) {
                    return __regs(  rax,   0x3fc020c5);
                }
                v21 = f32_min_x86(1.0f, v20);
                if (!(v21 > 0.0f)) {
                    return __regs(  rax,   0x3fc020c5);
                }
                v14 = insert128(0x3f800000, as_u32(v21), 0, 32);
                v15 = 1.501f;
                v16 = 0x40000000;
                v17 = u128(0x3fc020c53fc020c5, 0x3fc020c53fc020c5);
            }
            v22 = insert128(v14, as_u32(f32_fma(as_f32((uint32_t)v14), 0.49899995f, v15)), 0, 32);
        } else {
            v23 = a2 - v1;
            if (v23 == 0.0f) {
                return __regs(  rax,   0x40001062);
            }
            v24 = a1->f0x20_f32 - v1;
            if (v24 == 0.0f) {
                return __regs(  rax,   0x40001062);
            }
            v25 = v23 / v24;
            if (0.0f > v25) {
                return __regs(  rax,   0x40001062);
            }
            v26 = f32_min_x86(1.0f, v25);
            if (!(v26 > 0.0f)) {
                return __regs(  rax,   0x40001062);
            }
            v16 = 0x40400000;
            v22 = insert128(0x3f800000, as_u32(f32_fma(v26, 0.9990001f, 2.001f)), 0, 32);
            v15 = 2.001f;
            v17 = u128(0x4000106240001062, 0x4000106240001062);
        }
        return __regs(  rax,   v_select32x4(insert128(v22, (uint32_t)-(int32_t)(as_f32((uint32_t)v22) < v15), 0, 32), v17, insert128(v16, as_u32(f32_min_x86(as_f32((uint32_t)v16), as_f32((uint32_t)v22))), 0, 32)));
    }
    v27 = a1->f0x0_64;
    v28 = a1->f0x14_64;
    v29 = (uint128_t)as_u32(a2);
    v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
    v31 = a1->f0x1c_64;
    v32 = a1->f0x8_64;
    v33 = v_fsub32x4(v_select32x4(v_fcmp_olt32x4(v30, (uint128_t)v27), (uint128_t)v27, v_fmin_x86_32x4((uint128_t)v28, v30)), v30);
    v34 = v_fmax_x86_32x4(v33 ^ u128(0x8000000080000000, 0x8000000080000000), v33);
    v35 = as_f32((uint32_t)v_shuffle32x4(v34, v34, 1, 1, 3, 3));
    v36 = f32_min_x86(v35, as_f32((uint32_t)v34));
    v37 = v_fsub32x4(v_select32x4(v_fcmp_olt32x4(v30, (uint128_t)v32), (uint128_t)v32, v_fmin_x86_32x4((uint128_t)v31, v30)), v30);
    v38 = v_fcmp_olt32x4(v37, 0);
    v39 = movemask64x2(v_shuffle32x4(v38, v38, 0, 0, 5, 5));
    if ((v39 & 1) != 0) {
        v40 = as_f32((uint32_t)v37 ^ 0x80000000);
    } else {
        v40 = as_f32((uint32_t)v37);
    }
    v41 = as_f32((uint32_t)v_shuffle32x4(v37, v37, 1, 1, 3, 3));
    if ((v39 & 2) != 0) {
        v41 = as_f32(as_u32(v41) ^ 0x80000000);
    }
    v42 = f32_min_x86(v40, v36) > v41 ? 3 : (v36 > v40 ? 2 : (uint32_t)(as_f32((uint32_t)v34) > v35));
    rax = *(int32_u *)(g_14676b488 + (v42 << 2)) + (uint64_t)g_14676b488;
    switch (v42) {
    case 0:
        v43 = a2 - as_f32((uint32_t)v27);
        if (v43 == 0.0f) {
            return __regs(  rax,   0x3de353f8);
        }
        v44 = as_f32((uint32_t)v28) - as_f32((uint32_t)v27);
        if (v44 == 0.0f) {
            return __regs(  rax,   0x3de353f8);
        }
        v45 = v43 / v44;
        if (0.0f > v45) {
            return __regs(  rax,   0x3de353f8);
        }
        v46 = f32_min_x86(1.0f, v45);
        if (!(v46 > 0.0f)) {
            return __regs(  rax,   0x3de353f8);
        }
        v47 = f32_fma(v46, 0.889f, 0.111f);
        if (!(v47 > 1.0f) && !(0.111f > v47)) {
            return __regs(  rax,   insert128(0x3f639581, as_u32(v47), 0, 32));
        }
        v7 = insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v47)), 0, 32);
        v8 = u128(0x3de353f83de353f8, 0x3de353f83de353f8);
        v9 = insert128(0x3f639581, (uint32_t)-(int32_t)(v47 < 0.111f), 0, 32);
        break;
    case 1:
        v48 = v_fsub32x4((uint128_t)v28, (uint128_t)v27);
        v49 = as_f32((uint32_t)v_shuffle32x4(v48, v48, 1, 1, 3, 3));
        if (v49 == 0.0f) {
            return __regs(  rax,   0x3f8020c5);
        }
        v50 = a2 - as_f32((uint32_t)(v27 >> 32));
        if (v50 == 0.0f) {
            return __regs(  rax,   0x3f8020c5);
        }
        v51 = v50 / v49;
        if (0.0f > v51) {
            return __regs(  rax,   0x3f8020c5);
        }
        v52 = f32_min_x86(1.0f, v51);
        if (!(v52 > 0.0f)) {
            return __regs(  rax,   0x3f8020c5);
        }
        v53 = f32_fma(v52, 0.49899995f, 1.001f);
        if (!(v53 > 1.5f) && !(1.001f > v53)) {
            return __regs(  rax,   insert128(0x3eff7cec, as_u32(v53), 0, 32));
        }
        v7 = insert128(0x3fc00000, as_u32(f32_min_x86(1.5f, v53)), 0, 32);
        v8 = u128(0x3f8020c53f8020c5, 0x3f8020c53f8020c5);
        v9 = insert128(0x3eff7cec, (uint32_t)-(int32_t)(v53 < 1.001f), 0, 32);
        break;
    case 2:
        v54 = as_f32((uint32_t)v31) - as_f32((uint32_t)v32);
        if (v54 == 0.0f) {
            return __regs(  rax,   0x3fc020c5);
        }
        v55 = a2 - as_f32((uint32_t)v32);
        if (v55 == 0.0f) {
            return __regs(  rax,   0x3fc020c5);
        }
        v56 = v55 / v54;
        if (0.0f > v56) {
            return __regs(  rax,   0x3fc020c5);
        }
        v57 = f32_min_x86(1.0f, v56);
        if (!(v57 > 0.0f)) {
            return __regs(  rax,   0x3fc020c5);
        }
        v58 = f32_fma(v57, 0.49899995f, 1.501f);
        if (!(v58 > 2.0f) && !(1.501f > v58)) {
            return __regs(  rax,   insert128(0x3eff7cec, as_u32(v58), 0, 32));
        }
        v7 = insert128(0x40000000, as_u32(f32_min_x86(2.0f, v58)), 0, 32);
        v8 = u128(0x3fc020c53fc020c5, 0x3fc020c53fc020c5);
        v9 = insert128(0x3eff7cec, (uint32_t)-(int32_t)(v58 < 1.501f), 0, 32);
        break;
    case 3:
        v59 = v_fsub32x4((uint128_t)v31, (uint128_t)v32);
        v60 = as_f32((uint32_t)v_shuffle32x4(v59, v59, 1, 1, 3, 3));
        if (v60 == 0.0f) {
            return __regs(  rax,   0x40001062);
        }
        v61 = a2 - as_f32((uint32_t)(v32 >> 32));
        if (v61 == 0.0f) {
            return __regs(  rax,   0x40001062);
        }
        v62 = v61 / v60;
        if (0.0f > v62) {
            return __regs(  rax,   0x40001062);
        }
        v63 = f32_min_x86(1.0f, v62);
        if (!(v63 > 0.0f)) {
            return __regs(  rax,   0x40001062);
        }
        v64 = f32_fma(v63, 0.9990001f, 2.001f);
        if (!(v64 > 3.0f) && !(2.001f > v64)) {
            return __regs(  rax,   insert128(0x3f7fbe78, as_u32(v64), 0, 32));
        }
        v7 = insert128(0x40400000, as_u32(f32_min_x86(3.0f, v64)), 0, 32);
        v8 = u128(0x4000106240001062, 0x4000106240001062);
        v9 = insert128(0x3f7fbe78, (uint32_t)-(int32_t)(v64 < 2.001f), 0, 32);
        break;
    default:
        __indirect_jump(__undef64(),   rax,   3,   g_14676b488,   r8,   r9,   r10,   r11);
    }
    return __regs(  rax,   v_select32x4(v9, v8, v7));
}
