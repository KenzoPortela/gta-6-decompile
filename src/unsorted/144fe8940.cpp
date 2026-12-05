#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144fe8940.h"
#include "unsorted/140017050.h"
#include "unsorted/140078fe0.h"
#include "unsorted/140134b30.h"
#include "unsorted/14045f6e0.h"
#include "unsorted/1412261c0.h"
#include "unsorted/144dda430.h"
#include "unsorted/144e71530.h"

int32_t class_1465f9d00::vf14(uint32_t a2, struct s_144fe89f0_2 *a3)
{
    void *v1, *v4;
    v256_t v2, v3;
    uint64_t v5;
    uint8_t local_78[84];

    if (this->f0xb4_16 != 0xffff) {
        v1 = *(ptr_u *)&g_14ab73aa0;
        if (v1 != NULL) {
            if (*(uint64_u *)(((char *)(v1)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8) != 0) {
                sub_144fe89f0(this, a2, a3);
                v2 = *(v256_u *)a3;
                v3 = *(v256_u *)(((char *)((void *)a3)) + 52);
                v4 = (void *)(this->f0xb4_16 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(((char *)(v1)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8));
                *(v256_u *)&local_78[32] = *(v256_u *)(((char *)((void *)a3)) + 32);
                *(v256_u *)local_78 = v2;
                *(v256_u *)&local_78[52] = v3;
                v5 = sub_144ddab50(((struct class_1465f7e20 *)(v4)), a2, ((struct s_144ddab50_2 *)(local_78)));
                return v5;
            }
        }
    }
    return 0;
}

void sub_144fe89f0(struct class_1465f9d00 *a1, uint32_t a2, struct s_144fe89f0_2 *a3)
{
    uint64_t r13;
    uint128_t xmm4;
    uint32_t v1, v10, v30, v74;
    struct s_144fe89f0_32 *v2;
    uint128_t v3, v9, v14, v16, v19, v23, v25, v33, v37, v39, v43, v44, v54, v58, v60, v64, v66, v67,
        v68, v72;
    uint8_t v4, v18, v45;
    float v5, v7, v8, v11, v21, v22, v24, v26, v29, v35, v36, v38, v40, v51, v52, v53, v55, v56, v57,
        v59;
    int32_t v6, v12, v13, v15, v17, v27, v28, v31, v32, v41, v42, v48, v61, v62, v70;
    uint64_t v20, v34, v46, v49;
    uint16_t v47, v50;
    void *v63, *v65, *v69, *v71, *v73;

    if (a1->f0x200_8 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = (struct s_144fe89f0_32 *)sub_144fe91b0(a1, v1);
        if (v2->f0x35_8 != 0) {
            ((void (*)(FD_ANYARGS))sub_140134b30)(v2, a2,   &v3);
        } else {
            v3 = sub_144fe91c0(((struct s_1412261c0_0 *)(v2)));
        }
        v4 = v2->f0x34_8;
        v5 = as_f32((uint32_t)v3) + -1e-5f;
        v6 = f32_to_i32_trunc(as_f32((uint32_t)v3) * 360.0f);
        v7 = 1000.0f * as_f32((uint32_t)v3);
        if (v6 != -1 && !(0.07f > v7)) {
            if (v5 >= 0.0f) {
                if (v4 > 39) goto continue_b12;
                switch ((uint64_t)v4) {
                case 0: case 13:
                    v8 = as_f32(((uint32_t)v3 & 0x7fffff) | 0x3f800000);
                    v9 = insert128(0x40c0a8c2, as_u32(6.0206003f * f32_fma(v8, f32_fma(v8, -0.34484765f, 2.024681f), -1.6749035f + (float)(int32_t)(((uint32_t)v3 >> 23) - 127))), 0, 32);
                    goto L_b10;
                case 1: case 14:
                    goto L_144fe8b73;
                case 2:
                    v10 = a3->f0x2c_32;
                    a3->f0x2c_16 = ((uint16_t)v10 != 0xffff ? v10 : 0) + v6;
                    goto continue_b12;
                case 3: case 4: case 23: case 28: case 29: case 30: case 31: case 32: case 33: case 35: case 36: case 38:
                    goto continue_b12;
                case 5:
                    v11 = as_f32((uint32_t)v3);
                    break;
                case 6:
                    v12 = a3->f0x24_32;
                    v13 = f32_to_i32_trunc(as_f32((uint32_t)v3) * 23900.0f);
                    a3->f0x24_16 = (uint16_t)v12 > (uint16_t)v13 ? v12 : v13;
                    goto continue_b12;
                case 7:
                    goto L_144fe8df6;
                case 8:
                    goto L_144fe8fd0;
                case 9: case 12:
                    v3 = exp2f(f32_fma(as_f32((uint32_t)v3), 11.513367f, -11.513367f));
                    if (v4 == 11) goto L_b79;
                    v11 = as_f32((uint32_t)v3);
                    xmm4 = __clobbered_xmm4;
                    break;
                case 10: case 11:
                    goto L_144fe8f9e;
                case 15:
                    v14 = insert128(0x447a0000, as_u32(f32_round_trunc(v7)), 0, 32);
                    v15 = a3->f0x22_16;
                    goto L_b51;
                case 16:
                    v16 = insert128(0x447a0000, as_u32(f32_round_trunc(v7)), 0, 32);
                    v17 = a3->f0x26_16;
                    goto L_b55;
                case 17: case 20: case 24: case 26:
                    v18 = v4 != 17;
                    r13 = (r13 & 0xffffffffffffff00) | (uint8_t)(v4 != 24);
                    if ((uint8_t)(v4 - 24) >= 3) goto L_b22;
                    v19 = insert128(v3, as_u32(f32_fma(as_f32((uint32_t)v3), 11.513367f, -11.513367f)), 0, 32);
                    v3 = exp2f(v19);
                    xmm4 = __clobbered_xmm4;
                    goto L_b22;
                case 18: case 21: case 25: case 27:
                    goto L_144fe8e6a;
                case 19: case 22:
                    v20 = v4 != 19;
                    v21 = f32_round_trunc(v7) * 0.01f;
                    v22 = (float)(int32_t)(uint32_t)*(uint16_u *)(((char *)((void *)a3)) + (v20 << 1) + 24) * 0.01f;
                    if (v22 != 0.71f) {
                        if (v21 != 0.71f) {
                            v23 = insert128(xmm4, as_u32((v22 + v21) * 0.5f), 0, 32);
                        } else {
                            v23 = insert128(xmm4, as_u32(v22), 0, 32);
                        }
                    } else {
                        v23 = insert128(0x447a0000, as_u32(v21), 0, 32);
                    }
                    v24 = as_f32((uint32_t)v23) * 100.0f;
                    v25 = insert128(v23, (uint32_t)-(int32_t)(v24 < 0.0f), 0, 32);
                    *(uint16_u *)(((char *)((void *)a3)) + (v20 << 1) + 24) = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(v25, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + v24);
                    goto continue_b12;
                case 34:
                    goto L_144fe8e17;
                case 37:
                    a3->f0x10_f32 = f32_max_x86(a3->f0x10_f32, as_f32((uint32_t)v3));
                    goto continue_b12;
                case 39:
                    goto L_144fe8e46;
                default:
                    __unreachable();
                }
                v26 = 20000.0f * v11;
                v27 = a3->f0x20_32;
                v28 = f32_to_i32_trunc(v26);
                a3->f0x20_16 = (uint16_t)v27 < (uint16_t)v28 ? v27 : v28;
                goto continue_b12;
            }
        }
        if (v4 > 39) goto continue_b12;
        switch ((uint64_t)v4) {
        case 0: case 13:
            v29 = as_f32(((uint32_t)v3 & 0x7fffff) | 0x3f800000);
            v9 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v5), insert128(xmm4, as_u32(f32_fma(v29, f32_fma(v29, -0.34484765f, 2.024681f), (float)(int32_t)(((uint32_t)v3 >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
            goto L_b10;
        case 1: case 14:
            goto L_144fe8b73;
        case 2:
            v30 = a3->f0x2c_32;
            a3->f0x2c_16 = (uint16_t)v30 == 0xffff ? (uint32_t)v6 : (v6 != -1 ? v6 : 0) + v30;
            goto continue_b12;
        case 3: case 4: case 23: case 28: case 29: case 30: case 31: case 32: case 33: case 35: case 36: case 38:
            goto continue_b12;
        case 5:
            break;
        case 6:
            v31 = a3->f0x24_32;
            v32 = f32_to_i32_trunc(as_f32((uint32_t)v3) * 23900.0f);
            a3->f0x24_16 = (uint16_t)v31 > (uint16_t)v32 ? v31 : v32;
            goto continue_b12;
        case 7:
            goto L_144fe8df6;
        case 8:
            goto L_144fe8fd0;
        case 9: case 12:
            v3 = exp2f(f32_fma(11.513367f, as_f32((uint32_t)v3), -11.513367f));
            if (v4 == 11) goto L_b79;
            xmm4 = __clobbered_xmm4;
            break;
        case 10: case 11:
            goto L_144fe8f9e;
        case 15:
            v14 = insert128(0x3d8f5c29, as_u32(f32_round_trunc(f32_max_x86(0.07f, v7))), 0, 32);
            v15 = a3->f0x22_16;
            goto L_b51;
        case 16:
            v16 = insert128(0x3d8f5c29, as_u32(f32_round_trunc(f32_max_x86(0.07f, v7))), 0, 32);
            v17 = a3->f0x26_16;
            goto L_b55;
        case 17: case 20: case 24: case 26:
            v18 = v4 != 17;
            r13 = (r13 & 0xffffffffffffff00) | (uint8_t)(v4 != 24);
            if ((uint8_t)(v4 - 24) > 2) goto L_b22;
            v33 = insert128(v3, as_u32(f32_fma(11.513367f, as_f32((uint32_t)v3), -11.513367f)), 0, 32);
            v3 = exp2f(v33);
            xmm4 = __clobbered_xmm4;
            goto L_b22;
        case 18: case 21: case 25: case 27:
            goto L_144fe8e6a;
        case 19: case 22:
            v34 = v4 != 19;
            v35 = f32_round_trunc(f32_max_x86(0.07f, v7)) * 0.01f;
            v36 = (float)(int32_t)(uint32_t)*(uint16_u *)(((char *)((void *)a3)) + (v34 << 1) + 24) * 0.01f;
            if (v36 != 0.71f) {
                if (v35 != 0.71f) {
                    v37 = insert128(xmm4, as_u32((v36 + v35) * 0.5f), 0, 32);
                } else {
                    v37 = insert128(xmm4, as_u32(v36), 0, 32);
                }
            } else {
                v37 = insert128(0x3d8f5c29, as_u32(v35), 0, 32);
            }
            v38 = as_f32((uint32_t)v37) * 100.0f;
            v39 = insert128(v37, (uint32_t)-(int32_t)(v38 < 0.0f), 0, 32);
            *(uint16_u *)(((char *)((void *)a3)) + (v34 << 1) + 24) = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(v39, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + v38);
            goto continue_b12;
        case 34:
            goto L_144fe8e17;
        case 37:
            a3->f0x10_f32 = f32_max_x86(a3->f0x10_f32, as_f32((uint32_t)v3));
            goto continue_b12;
        case 39:
            goto L_144fe8e46;
        default:
            __unreachable();
        }
        v40 = as_f32((uint32_t)v3) * 20000.0f;
        v41 = a3->f0x20_32;
        v42 = f32_to_i32_trunc(v40);
        a3->f0x20_16 = (uint16_t)v41 < (uint16_t)v42 ? v41 : v42;
        goto continue_b12;
    L_144fe8e46:
        __unknown("unlifted vcvtph2ps",   a3->f0x34_32,   &v43);
        __unknown("unlifted vcvtps2ph",   insert128(v3, as_u32(as_f32((uint32_t)v3) * as_f32((uint32_t)v43)), 0, 32),   &v44);
        a3->f0x34_16 = v44;
        goto continue_b12;
    L_144fe8e17:
        a3->f0x2a_16 = f32_to_i32_trunc(as_f32((uint32_t)sub_144ddc2f0((float)(v6 + (int16_t)a3->f0x2a_16))));
        xmm4 = __clobbered_xmm4;
        goto continue_b12;
    L_144fe8e6a:
        v45 = v4 != 25;
        if ((v4 & 0xfc) == 24) {
            v3 = exp2f(f32_fma(11.513367f, as_f32((uint32_t)v3), -11.513367f));
            xmm4 = __clobbered_xmm4;
        }
        v46 = (uint64_t)a3 + ((uint64_t)((v4 != 18) & v45) << 1) + 28;
        v47 = *(uint16_u *)v46;
        v48 = f32_to_i32_trunc(as_f32((uint32_t)v3) * 20000.0f);
        *(uint16_u *)v46 = v47 > (uint16_t)v48 ? (uint32_t)v47 : (uint32_t)v48;
        r13 = (r13 & 0xffffffffffffff00) | v45;
        goto continue_b12;
    L_b22:
        v49 = (uint64_t)a3 + ((uint64_t)(v18 & (uint8_t)r13) << 1) + 20;
        v50 = *(uint16_u *)v49;
        if (v50 < 0x5dc0) {
            v51 = f32_fma(as_f32((uint32_t)v3), 24000.0f, (float)(int32_t)(int16_t)v50) * 0.5f;
        } else {
            v51 = as_f32((uint32_t)v3) * 24000.0f;
        }
        *(uint16_u *)v49 = f32_to_i32_trunc(v51);
        goto continue_b12;
    L_b55:
        v52 = as_f32((uint32_t)v16) * 0.01f;
        v53 = (float)v17 * 0.01f;
        if (v53 != 0.71f) {
            if (v52 != 0.71f) {
                v54 = insert128(xmm4, as_u32((v53 + v52) * 0.5f), 0, 32);
            } else {
                v54 = insert128(xmm4, as_u32(v53), 0, 32);
            }
        } else {
            v54 = insert128(v16, as_u32(v52), 0, 32);
        }
        v55 = as_f32((uint32_t)v54) * 100.0f;
        a3->f0x26_16 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v54, (uint32_t)-(int32_t)(v55 < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + v55);
        goto continue_b12;
    L_b51:
        v56 = as_f32((uint32_t)v14) * 0.01f;
        v57 = (float)v15 * 0.01f;
        if (v57 != 0.71f) {
            if (v56 != 0.71f) {
                v58 = insert128(xmm4, as_u32((v57 + v56) * 0.5f), 0, 32);
            } else {
                v58 = insert128(xmm4, as_u32(v57), 0, 32);
            }
        } else {
            v58 = insert128(v14, as_u32(v56), 0, 32);
        }
        v59 = as_f32((uint32_t)v58) * 100.0f;
        a3->f0x22_16 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v58, (uint32_t)-(int32_t)(v59 < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + v59);
        goto continue_b12;
    L_144fe8f9e:
        v60 = exp2f(f32_fma(11.513367f, as_f32((uint32_t)v3), -11.513367f));
        if (v4 != 11) {
            xmm4 = __clobbered_xmm4;
            v61 = a3->f0x24_32;
            v62 = f32_to_i32_trunc(as_f32((uint32_t)v60) * 23900.0f);
            a3->f0x24_16 = (uint16_t)v61 > (uint16_t)v62 ? v61 : v62;
            goto continue_b12;
        }
        v63 = (void *)v2->f0x38_64;
        if (v63 == NULL) {
            xmm4 = __clobbered_xmm4;
            goto continue_b12;
        }
        v64 = insert128(v60, as_u32(as_f32((uint32_t)v60) * 23900.0f), 0, 32);
        xmm4 = __clobbered_xmm4;
        sub_144e72060(v63, v64, 4);
        goto continue_b12;
    L_b79:
        v65 = (void *)v2->f0x38_64;
        if (v65 == NULL) {
            xmm4 = __clobbered_xmm4;
            goto continue_b12;
        }
        v66 = insert128(v3, as_u32(as_f32((uint32_t)v3) * 20000.0f), 0, 32);
        xmm4 = __clobbered_xmm4;
        sub_144e72060(v65, v66, 4);
        goto continue_b12;
    L_144fe8fd0:
        __unknown("unlifted vcvtph2ps",   a3->f0x32_16,   &v67);
        __unknown("unlifted vcvtps2ph",   insert128(v3, as_u32(as_f32((uint32_t)v3) * as_f32((uint32_t)v67)), 0, 32),   &v68);
        a3->f0x32_16 = v68;
        goto continue_b12;
    L_144fe8df6:
        v69 = (void *)v2->f0x38_64;
        if (v69 == NULL) goto continue_b12;
        sub_144e72060(v69, v3, 4);
        goto continue_b12;
    L_144fe8b73:
        v70 = f32_to_i32_trunc(as_f32((uint32_t)as_u128(log10f(v3))) * 3986.3137f);
        if (v4 != 14) {
            a3->f0x30_16 = a3->f0x30_16 + (uint16_t)v70;
            xmm4 = __clobbered_xmm4;
            goto continue_b12;
        }
        v71 = (void *)v2->f0x38_64;
        if (v71 == NULL) {
            xmm4 = __clobbered_xmm4;
            goto continue_b12;
        }
        v72 = insert128(__clobbered_xmm4, as_u32((float)v70), 0, 32);
        xmm4 = __clobbered_xmm4;
        sub_144e72060(v71, v72, 4);
        goto continue_b12;
    L_b10:
        if (v4 == 13) {
            v73 = (void *)v2->f0x38_64;
            if (v73 != NULL) {
                sub_144e72060(v73, v9, 4);
            }
        } else {
            a3->f0x0_f32 = as_f32((uint32_t)v9) + a3->f0x0_f32;
        }
    continue_b12:
        v74 = v1 + 1;
        v1 = v74;
    } while (v1 < a1->f0x200_8);
    return;
}

void *sub_144fe91b0(struct class_1465f9d00 *a1, int32_t a2)
{
    return ((char *)((void *)a1)) + ((int64_t)a2 << 6) + 256;
}

float sub_144fe91c0(struct s_144fe91c0_0 *a1)
{
    uint64_t rax;
    uint32_t v1;
    float v2, v5, v9, v11;
    uint64_t v3, v4, v6, v7, v10;
    uint8_t v8, v13;
    uint128_t v12;

    if (a1->f0x28_8 == 1) {
        v1 = a1->f0x18_32;
        a1->f0x24_32 = v1;
        a1->f0x28_8 = 0;
        return as_f32(v1);
    }
    v2 = a1->f0x10_f32;
    if (v2 >= 1.0f) {
        a1->f0x29_8 = a1->f0x29_8 ^ 1;
    } else {
        v3 = *(uint64_u *)&g_14ab7ef38;
        rax = v3 >> 32;
        v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + rax;
        *(uint64_u *)&g_14ab7ef38 = v4;
        if (v2 > (float)(int32_t)((uint32_t)v4 & 0x7fffff) * 1.1920929e-7f) {
            a1->f0x29_8 = a1->f0x29_8 ^ 1;
        }
    }
    v5 = a1->f0x14_f32;
    if (!(v5 >= 1.0f)) {
        v6 = *(uint64_u *)&g_14ab7ef38;
        rax = v6 >> 32;
        v7 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + rax;
        *(uint64_u *)&g_14ab7ef38 = v7;
        if (!(v5 > (float)(int32_t)((uint32_t)v7 & 0x7fffff) * 1.1920929e-7f)) {
            v8 = a1->f0x2a_8;
            v9 = a1->f0x24_f32;
            v10 = (uint32_t)a1->f0x29_8 << 2;
            v11 = *(float_u *)(((char *)((void *)a1)) + ((v8 & 1) == 0 ? v10 : v10 + 8));
            v12 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v11 - v9), (uint128_t)as_u32(f32_min_x86(v11, v9 + a1->f0x1c_f32)), (uint128_t)as_u32(f32_max_x86(v11, v9 - a1->f0x20_f32)));
            a1->f0x24_32 = v12;
            return as_f64(v12);
        }
    }
    v13 = a1->f0x2a_8 ^ 1;
    a1->f0x2a_8 = v13;
    v8 = v13;
    v9 = a1->f0x24_f32;
    v10 = (uint32_t)a1->f0x29_8 << 2;
    v11 = *(float_u *)(((char *)((void *)a1)) + ((v8 & 1) == 0 ? v10 : v10 + 8));
    v12 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v11 - v9), (uint128_t)as_u32(f32_min_x86(v11, v9 + a1->f0x1c_f32)), (uint128_t)as_u32(f32_max_x86(v11, v9 - a1->f0x20_f32)));
    a1->f0x24_32 = v12;
    return as_f64(v12);
}
