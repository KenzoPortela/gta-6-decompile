#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14513e3f0.h"
#include "unsorted/140004220.h"
#include "unsorted/14000dce0.h"
#include "unsorted/140017050.h"
#include "unsorted/140088c70.h"
#include "unsorted/140198950.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/14045f6e0.h"
#include "unsorted/1405c9a70.h"
#include "unsorted/1416ed500.h"
#include "unsorted/144dda430.h"
#include "unsorted/144e71530.h"

int32_t class_1465fa2a0::vf14(uint32_t a2, void *a3)
{
    uint128_t xmm0;
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3, v7;
    v256_t v5, v6;
    uint8_t local_78[84];

    v1 = this->f0x1b8_32;
    this->f0x1b8_32 = a2;
    if (this->f0xb4_16 == 0xffff) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14ab73aa0;
    if (v2 == NULL) {
        return 0;
    }
    if (*(uint64_u *)(((char *)(v2)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8) != 0) {
        v3 = sub_14513e4e0(this, a2, insert128(xmm0, as_u32((float)(int64_t)(uint64_t)(a2 - v1) * 0.001f), 0, 32), 0, ((uint64_t)(a3)));
        v4 = (void *)(this->f0xb4_16 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8));
        if ((uint8_t)v3 != 0) {
            v5 = *(v256_u *)a3;
            v6 = *(v256_u *)(((char *)(a3)) + 32);
            *(v256_u *)&local_78[52] = *(v256_u *)(((char *)(a3)) + 52);
            *(v256_u *)&local_78[32] = v6;
            *(v256_u *)local_78 = v5;
            v7 = sub_144ddab50(((struct class_1465f7e20 *)(v4)), a2, ((struct s_144ddab50_2 *)(local_78)));
            return v7;
        }
        sub_144de2690(((struct class_1465f7e20 *)(v4)));
    }
    return 0;
}

int8_t sub_14513e4e0(struct class_1465fa2a0 *a1, uint32_t a2, float a3, uint8_t a4, uint64_t a5)
{
    uint128_t xmm0;
    uint128_t xmm3;
    uint128_t xmm5;
    int32_t v1, v4, v12, v17, v28, v47, v81, v85, v89, v90, v92, v94;
    uint16_t v2, v79, v84, v86;
    uint8_t v3, v5, v8, v11, v22, v31;
    uint64_t v6, v9, v14, v23, v25, v26, v30, v42, v45, v69, v75, v78, v83, v88, v91;
    uint32_t v7, v10, v15, v16, v20, v21, v24, v46;
    bool v13;
    float v18, v33, v35, v36, v37, v38, v41, v44, v48, v49, v50, v51, v53, v55, v57, v58, v59, v60, v62,
        v64, v66, v67, v68, v70, v71, v72, v74, v80, v87, v93;
    uint128_t v19, v34, v40, v43, v52, v54, v56, v61, v63, v65, v73, v76, v82;
    struct s_14513e4e0_32 *v27;
    void *v29, *v39, *v77;
    struct s_14513e4e0_33 *v32;
    uint8_t local_1d8[64];
    uint8_t local_198[56];
    uint8_t local_160[72];
    uint64_t local_118;

    v1 = a1->f0x58_32;
    v2 = a1->f0x1c8_16;
    v3 = a1->f0xf7_8;
    *(uint8_t *)&local_1d8[43] = a4;
    v4 = v1 > -1 ? a2 - v1 : 0;
    if ((v3 & 0x20) != 0) {
        a1->f0x1c0_16 = 0;
        v5 = a1->f0xf8_8;
        if ((v5 & 1) == 0) {
            a1->f0xf8_8 = v5 | 1;
            a1->f0x14c_32 = v4;
        }
        v6 = 0;
        v7 = 0;
        v8 = 3;
    } else {
        v9 = sub_14513ee60(a1, (uint32_t)v4);
        v10 = (uint32_t)v2 & 4;
        v6 = (uint32_t)a1->f0x1c0_16 >> 15;
        v7 = ((uint64_t)(v10 >> 2) & 0xffffffffffffff00) | ((uint8_t)(v10 >> 2) & ((uint8_t)v9 == 2));
        v8 = v9;
    }
    v11 = (uint8_t)v6 | (uint8_t)v7;
    v12 = (v11 & 1) == 0 ? a1->f0x138_32 + a1->f0x14c_32 : 0xffffffff;
    v13 = v8 != 3;
    if (!v13) {
        a1->f0xf8_8 = a1->f0xf8_8 | 1;
        if (((uint8_t)v2 & 2) != 0) {
            a1->f0xf7_8 = v3 | 0x80;
            xmm0 = a1->vt->vf22(a1);
            sub_144de2a30(((struct class_1465f7e20 *)(a1)));
            xmm3 = __clobbered_xmm3;
            xmm5 = __clobbered_xmm5;
        }
    }
    if (((v4 <= v12) | (v12 < 0)) == 0) {
        if (a1->f0x138_32 == 0) {
            return (a1->f0x1c8_8 & 1) == 0;
        }
        a1->f0xf7_8 = a1->f0xf7_8 | 0x80;
        xmm0 = a1->vt->vf22(a1);
        sub_144de2a30(((struct class_1465f7e20 *)(a1)));
        xmm3 = __clobbered_xmm3;
        xmm5 = __clobbered_xmm5;
    }
    *(uint32_u *)&local_1d8[44] = v7;
    v14 = v8;
    if (v13) {
        v15 = *(uint32_u *)(((char *)((void *)a1)) + (v14 << 2) + 324);
    } else {
        v15 = v12;
    }
    v16 = *(uint32_u *)(((char *)((void *)a1)) + (v14 << 2) + 320);
    v17 = v15 - v16;
    v18 = (float)v17;
    v19 = (uint128_t)as_u32(f32_max_x86(0.0f, (float)(int32_t)(v4 - v16)) / v18);
    if (v8 == 2 && a1->f0x1c0_16 != 0) {
        v20 = a1->f0x128_32;
        if (v20 != 0) {
            v21 = a1->f0x148_32;
            v22 = (v4 - v21) / v20;
            a1->f0x1c5_8 = v22;
            v19 = insert128(xmm3, as_u32((float)(int64_t)(uint64_t)(v4 - (v22 * v20 + v21)) / (float)(int64_t)(uint64_t)v20), 0, 32);
        }
    }
    *(uint32_u *)&local_160[48] = 0;
    *(uint128_u *)&local_160[56] = 0;
    ((void (*)(FD_ANYARGS))sub_14513ef60)(((uint32_t)a1->f0xfc_16 & 0x1ff) + a1->f0x18_64, local_160,   &v23);
    if (a1->f0x1c6_8 == 0) {
        a1->f0x1c4_8 = v8;
        return 1;
    }
    v24 = *(uint32_u *)&local_1d8[44];
    *(uint8_t *)&local_1d8[42] = v8;
    *(uint32_u *)&local_1d8[44] = ((uint64_t)v24 & 0xffffffffffffff00) | ((uint8_t)v24 & (v8 == 2));
    v25 = 0;
    v26 = (uint32_t)v17;
    do {
        v27 = ((struct s_14513e4e0_32 *)(*(ptr_u *)(local_1d8 + (v25 << 3) + 120)));
        *(uint32_u *)&local_198[32] = 0;
        *(uint128_u *)&local_198[40] = 0;
        sub_14513f000(((struct s_14000e2a0_37 *)(v27)), ((struct s_144ddf260_1 *)(local_198)));
        v28 = *(uint32_u *)&local_198[32];
        if (v28 < 1) goto continue_b30;
        v29 = (void *)(v25 * 24 + a1->f0x150_64);
        v30 = 0;
        do {
            if (v14 != v30) goto continue_b13;
            v31 = v27->f0x11_8;
            v26 = (v26 & 0xffffffffffffff00) | v31;
            if (v31 > 20) goto continue_b13;
            v32 = ((struct s_140088f00_0 *)(*(ptr_u *)(local_1d8 + (v14 << 3) + 64)));
            if (v32->f0x4_8 == 0) goto continue_b13;
            if (*(uint8_t *)&local_1d8[43] == 0) {
                v33 = *(float_u *)(((char *)(v29)) + 8);
                if (!f32_lessgreater(as_f32((uint32_t)v19), v33) && !f32_unordered(as_f32((uint32_t)v19), v33)) {
                    v34 = *(uint32_u *)(((char *)(v29)) + 12);
                    goto L_b24;
                }
                v35 = v27->f0x0_f32;
                v36 = v18 * a3 / v35;
                v19 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= -1e-6f + v35), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v19) - v33), insert128(xmm0, as_u32(f32_min_x86(v36 + v33, as_f32((uint32_t)v19))), 0, 32), (uint128_t)as_u32(f32_max_x86(v33 - v36, as_f32((uint32_t)v19)))), v19);
            }
            if (*(uint8_t *)&local_1d8[44] != 0) {
                local_118 = 0;
                sub_14513f0a0(v32, ((struct s_140198950_1 *)(&local_118)));
                v37 = v27->f0x9_f32;
                v34 = (uint128_t)as_u32(f32_fma(v27->f0xd_f32 - v37, *(float_u *)(local_118 + 4), v37));
                v26 = (uint64_t)&local_118;
            } else {
                v34 = sub_14513eea0(v27, v19, v8, ((struct s_140004220_32 *)(v29)));
                xmm5 = __clobbered_xmm5;
            }
            *(uint32_u *)(((char *)(v29)) + 8) = v19;
            *(uint32_u *)(((char *)(v29)) + 12) = v34;
            v26 = (v26 & 0xffffffffffffff00) | v27->f0x11_8;
        L_b24:
            if ((uint8_t)v26 > 20) {
                v34 = 0;
            } else {
                switch ((uint64_t)(uint8_t)v26) {
                case 0:
                    v38 = as_f32(((uint32_t)v34 & 0x7fffff) | 0x3f800000);
                    v39 = (void *)a5;
                    v34 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= -1e-5f + as_f32((uint32_t)v34)), insert128(0x40c0a8c2, as_u32(6.0206003f * f32_fma(v38, f32_fma(v38, -0.34484765f, 2.024681f), (float)(int32_t)(((uint32_t)v34 >> 23) - 127) + -1.6749035f)), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
                    *(float_u *)v39 = as_f32((uint32_t)v34) + *(float_u *)v39;
                    break;
                case 1:
                    v40 = log10f(v34);
                    v41 = as_f32((uint32_t)v40) * 3986.3137f;
                    v42 = a5 + 48;
                    *(uint16_u *)v42 = *(uint16_u *)v42 + (uint16_t)f32_to_i32_trunc(v41);
                    v43 = insert128(v40, as_u32(v41), 0, 32);
                    xmm5 = __clobbered_xmm5;
                    v34 = insert128(v43, as_u32(f32_round_trunc(as_f32((uint32_t)v43))), 0, 32);
                    break;
                case 2:
                    v44 = as_f32((uint32_t)v34) * 360.0f;
                    v45 = a5 + 44;
                    v46 = *(uint32_u *)v45;
                    v47 = f32_to_i32_trunc(v44);
                    *(uint16_u *)v45 = (uint16_t)v46 == 0xffff ? (uint32_t)v47 : (v47 != -1 ? v47 : 0) + v46;
                    v34 = insert128(v34, as_u32(v44), 0, 32);
                    break;
                case 3:
                    goto L_b66;
                case 4:
                    v48 = as_f32((uint32_t)v34);
                    goto L_b29;
                case 5:
                    break;
                case 6:
                    v34 = exp2f(f32_fma(11.513367f, as_f32((uint32_t)v34), -11.513367f));
                    xmm5 = __clobbered_xmm5;
                    goto L_b66;
                case 7:
                    v48 = as_f32((uint32_t)as_u128(exp2f(f32_fma(as_f32((uint32_t)v34), 11.513367f, -11.513367f))));
                    xmm5 = __clobbered_xmm5;
                    goto L_b29;
                case 8:
                    v49 = f32_round_trunc(f32_max_x86(0.07f, as_f32((uint32_t)v34) * 1000.0f));
                    v34 = insert128(0x3d8f5c29, as_u32(v49), 0, 32);
                    v50 = v49 * 0.01f;
                    v51 = (float)(int32_t)(uint32_t)*(uint16_u *)(a5 + 34) * 0.01f;
                    if (v51 != 0.71f) {
                        if (v50 != 0.71f) {
                            v52 = insert128(xmm5, as_u32((v51 + v50) * 0.5f), 0, 32);
                            v53 = as_f32((uint32_t)v52) * 100.0f;
                            *(uint16_u *)(a5 + 34) = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v52, (uint32_t)-(int32_t)(v53 < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + v53);
                        } else {
                            v54 = insert128(xmm5, as_u32(v51), 0, 32);
                            v55 = as_f32((uint32_t)v54) * 100.0f;
                            *(uint16_u *)(a5 + 34) = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v54, (uint32_t)-(int32_t)(v55 < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + v55);
                        }
                    } else {
                        v56 = insert128(0x3d8f5c29, as_u32(v50), 0, 32);
                        v57 = as_f32((uint32_t)v56) * 100.0f;
                        *(uint16_u *)(a5 + 34) = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v56, (uint32_t)-(int32_t)(v57 < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + v57);
                    }
                    break;
                case 9:
                    v58 = f32_round_trunc(f32_max_x86(0.07f, as_f32((uint32_t)v34) * 1000.0f));
                    v34 = insert128(0x3d8f5c29, as_u32(v58), 0, 32);
                    v59 = v58 * 0.01f;
                    v60 = (float)(int32_t)(uint32_t)*(uint16_u *)(a5 + 38) * 0.01f;
                    if (v60 != 0.71f) {
                        if (v59 != 0.71f) {
                            v61 = insert128(xmm5, as_u32((v60 + v59) * 0.5f), 0, 32);
                            v62 = as_f32((uint32_t)v61) * 100.0f;
                            *(uint16_u *)(a5 + 38) = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v61, (uint32_t)-(int32_t)(v62 < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + v62);
                        } else {
                            v63 = insert128(xmm5, as_u32(v60), 0, 32);
                            v64 = as_f32((uint32_t)v63) * 100.0f;
                            *(uint16_u *)(a5 + 38) = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v63, (uint32_t)-(int32_t)(v64 < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + v64);
                        }
                    } else {
                        v65 = insert128(0x3d8f5c29, as_u32(v59), 0, 32);
                        v66 = as_f32((uint32_t)v65) * 100.0f;
                        *(uint16_u *)(a5 + 38) = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v65, (uint32_t)-(int32_t)(v66 < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + v66);
                    }
                    break;
                case 10: case 13:
                    v67 = as_f32((uint32_t)v34);
                    goto L_b59;
                case 11: case 14:
                    v68 = as_f32((uint32_t)v34);
                    goto L_b63;
                case 12: case 15:
                    v69 = (uint64_t)((uint8_t)v26 != 12) << 1;
                    v70 = f32_round_trunc(f32_max_x86(0.07f, as_f32((uint32_t)v34) * 1000.0f));
                    v71 = v70 * 0.01f;
                    v72 = (float)(int32_t)(uint32_t)*(uint16_u *)(a5 + v69 + 24) * 0.01f;
                    if (v72 != 0.71f) {
                        if (v71 != 0.71f) {
                            v73 = insert128(xmm5, as_u32((v72 + v71) * 0.5f), 0, 32);
                        } else {
                            v73 = insert128(xmm5, as_u32(v72), 0, 32);
                        }
                    } else {
                        v73 = insert128(0x3d8f5c29, as_u32(v71), 0, 32);
                    }
                    v74 = as_f32((uint32_t)v73) * 100.0f;
                    *(uint16_u *)(a5 + v69 + 24) = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v73, (uint32_t)-(int32_t)(v74 < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + v74);
                    v34 = insert128(0x3d8f5c29, as_u32(v70), 0, 32);
                    break;
                case 16: case 18:
                    v67 = as_f32((uint32_t)as_u128(exp2f(f32_fma(11.513367f, as_f32((uint32_t)v34), -11.513367f))));
                    xmm5 = __clobbered_xmm5;
                    goto L_b59;
                case 17: case 19:
                    v68 = as_f32((uint32_t)as_u128(exp2f(f32_fma(11.513367f, as_f32((uint32_t)v34), -11.513367f))));
                    xmm5 = __clobbered_xmm5;
                    goto L_b63;
                case 20:
                    v26 = a5;
                    *(uint128_t *)&local_1d8[48] = v34;
                    v75 = v26 + 42;
                    v76 = sub_144ddc2f0((float)(int32_t)(*(int16_u *)v75 + f32_to_i32_trunc(as_f32((uint32_t)v34))));
                    v34 = *(uint128_t *)&local_1d8[48];
                    *(uint16_u *)v75 = f32_to_i32_trunc(as_f32((uint32_t)v76));
                    xmm5 = __clobbered_xmm5;
                    break;
                default:
                    __unreachable();
                }
            }
        L_b27:
            v77 = *(ptr_u *)v29;
            if (v77 == NULL) goto continue_b13;
            sub_144e72060(v77, v34, v27->f0x8_8);
            goto continue_b13;
        L_b63:
            v78 = a5 + ((uint64_t)(((uint8_t)v26 != 17) & ((uint8_t)v26 != 11)) << 1) + 28;
            v79 = *(uint16_u *)v78;
            v80 = f32_max_x86(1.0f, v68 * 20000.0f);
            v81 = f32_to_i32_trunc(v80);
            *(uint16_u *)v78 = v79 > (uint16_t)v81 ? (uint32_t)v79 : (uint32_t)v81;
            v82 = insert128(0x3f800000, as_u32(v80), 0, 32);
            v34 = insert128(v82, as_u32(f32_round_trunc(as_f32((uint32_t)v82))), 0, 32);
            goto L_b27;
        L_b59:
            v83 = (uint64_t)(((uint8_t)v26 != 16) & ((uint8_t)v26 != 10)) << 1;
            v84 = *(uint16_u *)(a5 + v83 + 20);
            v85 = f32_to_i32_trunc(v67 * 24000.0f);
            if (v84 > 0x5dbf) {
                v86 = v85;
            } else {
                v86 = f32_to_i32_trunc((float)(int32_t)(v84 + (uint32_t)(uint16_t)v85) * 0.5f);
            }
            *(uint16_u *)(a5 + v83 + 20) = v86;
            v34 = insert128(xmm5, as_u32((float)(int32_t)(uint32_t)(uint16_t)v85), 0, 32);
            goto L_b27;
        L_b29:
            v87 = 23900.0f * v48;
            v34 = ~insert128(0x46bab800, (uint32_t)-(int32_t)(v87 < 0.0f), 0, 32) & insert128(0x46bab800, as_u32(f32_min_x86(23900.0f, v87)), 0, 32);
            v88 = a5 + 36;
            v89 = *(uint32_u *)v88;
            v90 = f32_to_i32_trunc(as_f32((uint32_t)v34));
            *(uint16_u *)v88 = (uint16_t)v89 > (uint16_t)v90 ? v89 : v90;
            goto L_b27;
        L_b66:
            v91 = a5 + 32;
            v92 = *(uint32_u *)v91;
            v93 = as_f32((uint32_t)v34) * 20000.0f;
            v34 = v_select32x4(insert128(v34, (uint32_t)-(int32_t)(v93 < 100.0f), 0, 32), u128(0x42c8000042c80000, 0x42c8000042c80000), insert128(0x469c4000, as_u32(f32_min_x86(20000.0f, v93)), 0, 32));
            v94 = f32_to_i32_trunc(as_f32((uint32_t)v34));
            *(uint16_u *)v91 = (uint16_t)v92 < (uint16_t)v94 ? v92 : v94;
            goto L_b27;
        continue_b13:
            v30 = v30 + 1;
        } while ((uint64_t)v28 != v30);
    continue_b30:
        v23 = a1->f0x1c6_8;
        v25 = v25 + 1;
    } while (v25 < v23);
    v8 = *(uint8_t *)&local_1d8[42];
    a1->f0x1c4_8 = v8;
    return 1;
}

int32_t sub_14513ee60(struct class_1465fa2a0 *a1, int32_t a2)
{
    uint64_t rax;
    uint8_t v1;

    if ((int32_t)a1->f0x14c_32 > a2) {
        if ((int32_t)a1->f0x148_32 > a2) {
            return (rax & 0xffffffffffffff00) | (uint8_t)((int32_t)a1->f0x144_32 <= a2);
        }
        v1 = 2;
    } else {
        v1 = 3;
    }
    return (a1->f0x1c8_8 & 4) != 0 ? 2 : ((int16_t)a1->f0x1c0_16 < 0 ? 2 : (uint32_t)v1);
}

float sub_14513eea0(struct s_14513eea0_0 *a1, uint128_t a2, uint32_t a3, struct s_14513eea0_3 *a4)
{
    uint128_t v1;
    float v2, v3, v4;

    v1 = sub_14513f0f0(a2, ((struct s_140088f00_0 *)(sub_14513ef20(((struct s_14000e2a0_37 *)(a1)), a3))));
    if (a3 != 3) {
        if (a3 == 2) {
            v2 = a4->f0x10_f32;
        } else if (a3 != 1) {
            v2 = 0.0f;
        } else {
            v2 = as_f32((uint32_t)a2) * a4->f0x10_f32;
        }
    } else {
        v3 = a4->f0x10_f32;
        v2 = f32_fma(-as_f32((uint32_t)a2), v3, v3);
    }
    v4 = a1->f0x9_f32;
    return f32_fma(v2 + as_f32((uint32_t)v1), a1->f0xd_f32 - v4, v4);
}

void *sub_14513ef20(struct s_14513f000_0 *a1, uint32_t a2)
{
    void *v1;
    uint8_t local_68[32];
    uint8_t local_48[56];

    *(uint32_u *)&local_48[32] = 0;
    *(uint128_u *)&local_48[40] = 0;
    sub_14513f000(a1, ((struct s_144ddf260_1 *)(local_48)));
    if (*(uint32_u *)&local_48[32] <= a2) {
        v1 = NULL;
    } else {
        v1 = *(ptr_u *)(local_68 + ((uint64_t)a2 << 3) + 32);
    }
    return v1;
}

void sub_14513ef60(struct s_14513ef60_0 *a1, struct s_14513ef60_1 *a2)
{
    struct s_14513f000_0 *v1;
    uint32_t v2, v4;
    int32_t v3;
    uint8_t local_80[56];

    a2->f0x38_64 = 57;
    if (a1->f0x39_8 != 0) {
        v1 = ((struct s_14000e2a0_37 *)(((char *)((void *)a1)) + 58));
        v2 = 0;
        for (;;) {
            v3 = a2->f0x30_32;
            a2->f0x30_32 = v3 + 1;
            *(ptr_u *)(((char *)((void *)a2)) + ((int64_t)v3 << 3)) = v1;
            *(uint32_u *)&local_80[32] = 0;
            *(uint128_u *)&local_80[40] = 0;
            sub_14513f000(v1, ((struct s_144ddf260_1 *)(local_80)));
            v1 = ((struct s_14000e2a0_37 *)(((char *)((void *)v1)) + *(uint64_u *)&local_80[48]));
            v4 = v2 + 1;
            if (v4 >= a1->f0x39_8) {
                a2->f0x40_64 = (uint64_t)v1 - (uint64_t)a1;
                return;
            }
            v2 = v4;
        }
    }
    v1 = ((struct s_14000e2a0_37 *)(((char *)((void *)a1)) + 58));
    a2->f0x40_64 = (uint64_t)v1 - (uint64_t)a1;
    return;
}

void sub_14513f000(struct s_14513f000_0 *a1, struct s_14513f000_1 *a2)
{
    struct s_14513f0a0_0 *v1;
    uint32_t v2, v4;
    int32_t v3;
    uint8_t local_78[48];

    a2->f0x28_64 = 20;
    if (a1->f0x14_8 != 0) {
        v1 = ((struct s_140088f00_0 *)(((char *)((void *)a1)) + 21));
        v2 = 0;
        for (;;) {
            v3 = a2->f0x20_32;
            a2->f0x20_32 = v3 + 1;
            *(ptr_u *)(((char *)((void *)a2)) + ((int64_t)v3 << 3)) = v1;
            *(uint128_u *)&local_78[32] = 0;
            sub_14513f0a0(v1, ((struct s_140198950_1 *)(local_78)));
            v1 = ((struct s_140088f00_0 *)(((char *)((void *)v1)) + *(uint64_u *)&local_78[40]));
            v4 = v2 + 1;
            if (v4 >= a1->f0x14_8) {
                a2->f0x30_64 = (uint64_t)v1 - (uint64_t)a1;
                return;
            }
            v2 = v4;
        }
    }
    v1 = ((struct s_140088f00_0 *)(((char *)((void *)a1)) + 21));
    a2->f0x30_64 = (uint64_t)v1 - (uint64_t)a1;
    return;
}

void sub_14513f0a0(struct s_14513f0a0_0 *a1, struct s_14513f0a0_1 *a2)
{
    void *v1, *v3, *v5, *v6;
    uint8_t v2, v4;
    uint32_t v7;

    a2->f0x20_64 = 4;
    v1 = ((char *)((void *)a1)) + 5;
    v2 = a1->f0x4_8;
    if (v2 == 0) {
        v3 = v1;
    } else {
        v3 = ((char *)((void *)a1)) + ((uint64_t)v2 << 3) + 5;
    }
    v4 = *(uint8_t *)v3;
    v5 = ((char *)(v3)) + 1;
    if (v4 == 0) {
        v6 = v5;
    } else {
        v6 = ((char *)(v3)) + ((uint64_t)v4 << 3) + 1;
    }
    a2->f0x0_64 = (uint64_t)v1;
    a2->f0x8_32 = v2;
    v7 = *(uint8_t *)v3;
    a2->f0x10_64 = (uint64_t)v5;
    a2->f0x18_32 = v7;
    a2->f0x28_64 = (uint64_t)v6 - (uint64_t)a1;
    return;
}

uint128_t sub_14513f0f0(float a1, struct s_14513f0a0_0 *a2)
{
    struct s_14513f0f0_32 *v1, *v5;
    float v2, v8, v12, v19, v36;
    uint128_t v3, v6, v13, v20, v21, v22, v23, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35;
    uint32_t v4, v14;
    uint64_t v7, v9, v10, v11, v16, v17;
    void *v15, *v18, *v24;
    uint8_t local_78[28];

    *(uint64_u *)local_78 = 0;
    *(uint32_u *)&local_78[8] = 0;
    *(uint64_u *)&local_78[16] = 0;
    *(uint32_u *)&local_78[24] = 0;
    sub_14513f0a0(a2, ((struct s_140198950_1 *)(local_78)));
    v1 = ((struct s_1403f92e0_32 *)(*(ptr_u *)local_78));
    v2 = v1->f0x0_f32;
    if (v2 >= a1) {
        v3 = v1->f0x4_32;
    } else {
        v4 = *(uint32_u *)&local_78[8];
        if (v4 < 2) {
            v5 = v1;
            v6 = (uint128_t)as_u32(v2);
            v7 = 0;
        } else {
            v8 = v1->f0x8_f32;
            if (v8 >= a1) {
                v9 = 0;
                v10 = 1;
                v6 = (uint128_t)as_u32(v2);
            } else {
                v10 = v4 - 1;
                v6 = (uint128_t)as_u32(v8);
                v11 = 0;
                while (v10 - 1 != v11) {
                    v12 = *(float_u *)(((char *)((void *)v1)) + (v11 << 3) + 16);
                    v9 = v11 + 1;
                    if (v12 >= a1) {
                        v10 = (uint32_t)(v11 + 2);
                        goto L_b7;
                    }
                    v6 = (uint128_t)as_u32(v12);
                    v11 = v9;
                }
                v9 = v10;
            }
        L_b7:
            v5 = ((struct s_1403f92e0_32 *)(((char *)((void *)v1)) + (v9 << 3)));
            v7 = (uint32_t)v10;
        }
        v13 = v5->f0x4_32;
        v14 = *(uint32_u *)&local_78[24];
        v15 = *(ptr_u *)&local_78[16];
        if (v14 < 2) {
            v16 = 0;
        } else {
            v16 = v14 - 1;
            v17 = 0;
            do {
                if (*(float_u *)(((char *)(v15)) + (v17 << 3)) > as_f32((uint32_t)v6)) {
                    v16 = (uint32_t)v17;
                    break;
                }
                v17 = v17 + 1;
            } while (v16 != v17);
        }
        v18 = ((char *)((void *)v1)) + (v7 << 3);
        v19 = *(float_u *)v18;
        v20 = (uint128_t)as_u32(a1 - as_f32((uint32_t)v6));
        v21 = (uint128_t)as_u32(f32_max_x86(1e-6f, v19 - as_f32((uint32_t)v6)));
        v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
        v23 = rcpps(v22);
        v24 = ((char *)(v15)) + (v16 << 3);
        v25 = *(uint32_u *)(((char *)(v24)) + 4);
        v26 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v23, v22, u128(0xbf800000bf800000, 0xbf800000bf800000))), v23, v23), v_shuffle32x4(v20, v20, 0, 0, 0, 0));
        v27 = *(uint32_u *)v24;
        v28 = v_shuffle32x4(v_shuffle32x4(v13, v25, 0, 4, 2, 3), v13, 0, 1, 4, 4);
        v29 = v_fmuladd32x4(v26, v_fsub32x4(v_shuffle32x4(v_shuffle32x4(v25, (uint128_t)*(uint32_u *)(((char *)(v18)) + 4), 0, 4, 2, 3), v25, 0, 1, 4, 4), v28), v28);
        v30 = v_shuffle32x4(v_shuffle32x4(v6, v27, 0, 4, 2, 3), v6, 0, 1, 4, 4);
        v31 = v_fmuladd32x4(v26, v_fsub32x4(v_shuffle32x4(v_shuffle32x4(v27, (uint128_t)as_u32(v19), 0, 4, 2, 3), v27, 0, 1, 4, 4), v30), v30);
        v32 = (uint128_t)as_u32(f32_max_x86(1e-6f, as_f32((uint32_t)v_shuffle32x4(v31, v31, 1, 1, 3, 3)) - as_f32((uint32_t)v31)));
        v33 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
        v34 = rcpps(v33);
        v35 = v_shuffle32x4(v29, v29, 1, 1, 3, 3);
        v36 = f32_fma(-(as_f32((uint32_t)v_fmuladd32x4(v_fmuladd32x4(v34, v33, u128(0xbf800000bf800000, 0xbf800000bf800000)), v34, v_fneg32x4(v34))) * (a1 - as_f32((uint32_t)v31))), as_f32((uint32_t)v35) - as_f32((uint32_t)v29), as_f32((uint32_t)v29));
        v3 = ~insert128(v35, (uint32_t)-(int32_t)(v36 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v36)), 0, 32);
    }
    return v3;
}
