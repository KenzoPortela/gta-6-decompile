#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454a67a0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140140f80.h"
#include "unsorted/140c653d0.h"
#include "unsorted/144d9fa40.h"
#include "unsorted/145007760.h"
#include "unsorted/145468510.h"
#include "unsorted/145647140.h"

void class_14633cc60::sub_1454a67a0(struct s_1400095e0_32 *a2, uint64_t a3, uint128_t a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t ymm3h;
    int32_t v1, v2, v19, v39, v42, v45, v49, v56, v60, v61;
    int64_t v3, v40;
    float v4, v6, v8, v10, v11, v20, v27, v28, v30, v41, v52, v58, v62, v63, v65, v67, v68;
    uint32_t v5, v9, v22, v24, v32, v33, v50, v53, v69;
    struct s_1454a67a0_32 *v7;
    struct s_1454a67a0_33 *v12, *v15;
    uint64_t v13, v14, v17, v18, v21, v23, v26, v34, v35, v36, v38, v44, v46, v47, v48, v54, v55, v57,
        v59, v64, v72;
    void *v16, *v37, *v43, *v51;
    uint128_t v25, v29, v74, v75, v76, v77;
    uint8_t v31;
    bool v66;
    v256_t v70, v71, v73;
    uint8_t local_158[112];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    v1 = a2->f0x4_32;
    v2 = this->f0xf4_32;
    *(ptr_u *)&local_158[32] = a2;
    if (v1 == 0) {
        v3 = (uint32_t)v2;
    } else if (v2 < 2) {
        v3 = (uint32_t)v2;
    } else {
        v4 = this->f0xe8_f32;
        v5 = this->f0xbc_32;
        v6 = this->f0xc0_f32;
        v7 = ((struct s_1454a67a0_32 *)(*(ptr_u *)&local_158[32]));
        *(uint64_u *)&local_158[64] = (uint32_t)v2;
        *(uint32_u *)&local_158[76] = v5;
        this->f0xe4_f32 = v4;
        v8 = v4 * this->f0x14_f32;
        v9 = this->f0x130_32;
        v10 = this->f0x10_f32;
        this->f0x134_32 = v9;
        this->f0x138_32 = v9;
        this->f0x13c_32 = v9;
        v11 = v8 * this->f0xc_f32;
        *(uint128_t *)local_158 = 0;
        *(uint128_t *)&local_158[16] = 0;
        v12 = (struct s_1454a67a0_33 *)v7->f0x8_64;
        sub_145468510(((struct s_140a1ff30_0 *)(v12)), ((struct s_141a68d00_79 *)(((char *)((void *)v12)) + (uint64_t)(uint32_t)v1 * 24)), (uint32_t)v1);
        v13 = (((uint64_t)*(uint32_u *)&g_147bde628 << 2) + 15) & 0xfffffffffffffff0;
        __chkstk();
        v14 = (uint64_t)local_158 - v13;
        v15 = (struct s_1454a67a0_33 *)v7->f0x8_64;
        if (sub_144d9fa40(*(uint32_u *)(v15->f0x0_64 + 156)) != 0) {
            *(uint32_u *)v14 = v15->f0x8_32;
        }
        if (v1 != 1) {
            v16 = ((char *)((void *)v15)) + 32;
            v17 = 1;
            do {
                if (sub_144d9fa40(*(uint32_u *)(*(uint64_u *)(((char *)(v16)) - 8) + 156)) != 0) {
                    v18 = v14 + (v17 << 2);
                    *(float_u *)v18 = *(float_u *)(v18 - 4) + *(float_u *)v16;
                }
                v17 = v17 + 1;
                v16 = ((char *)(v16)) + 24;
            } while ((uint32_t)v1 != v17);
        }
        v19 = *(uint32_u *)&local_158[76];
        v3 = *(uint64_u *)&local_158[64];
        *(uint128_t *)&local_158[80] = 0;
        if (v19 < 1) {
            a4 = __clobbered_xmm3;
            ymm3h = __clobbered_ymm3h;
        } else {
            v20 = v8 * v10;
            v21 = (uint32_t)(v3 - 1);
            *(ptr_u *)&local_158[40] = ((char *)((void *)this)) + 304;
            *(uint64_u *)&local_158[56] = v21;
            v22 = 0;
            v23 = 0;
            v24 = 0;
            v25 = 0x3f800000;
            v26 = 0;
            v27 = v11;
            v28 = v20;
            v29 = 0x40000000;
            v30 = 1.0f;
            a4 = __clobbered_xmm3;
            ymm3h = __clobbered_ymm3h;
            for (;;) {
                if (v22 == 0) {
                    v31 = 0;
                } else {
                    v32 = this->f0xec_32;
                    v33 = this->f0xf0_32;
                    *(uint32_u *)&local_158[108] = v24;
                    v34 = *(uint64_u *)&local_158[40];
                    *(uint32_u *)(v14 - 16) = v33;
                    *(uint64_u *)(v14 - 8) = v34;
                    v35 = sub_140c653d0(v25, v26, v3, v32, __unset(stack_28), __unset(stack_30));
                    v15 = ((struct s_1454a67a0_33 *)(*(ptr_u *)(*(uint64_u *)&local_158[32] + 8)));
                    if (v22 == 2) {
                        *(ptr_u *)&local_158[48] = v15;
                        for (;;) {
                            v36 = v3 << 2;
                            v37 = ((char *)((void *)this)) + v36;
                            v38 = (uint64_t)&local_d8 + v36;
                            v39 = *(uint32_u *)(v38 - 52);
                            v40 = v3 - 1;
                            v41 = *(float_u *)(((char *)(v37)) + 300) * *(float_u *)(((char *)(v37)) + 268);
                            v42 = v39;
                            v43 = ((char *)((void *)v15)) - 8 + (uint64_t)(uint32_t)v39 * 24;
                            for (;;) {
                                if (v42 < 2 || v39 > v1) break;
                                if (*(float_u *)v43 > v41 * v41) {
                                    v42 = v42 - 1;
                                    v43 = ((char *)(v43)) - 24;
                                } else {
                                    break;
                                }
                            }
                            *(uint32_u *)(((char *)((void *)&local_d8)) + (v40 << 2) - 48) = v42;
                            if (v3 == 2) break;
                            v44 = v38 - 56;
                            v45 = *(uint32_u *)v44;
                            *(uint32_u *)v44 = v45 < v42 ? v45 : v42;
                            if (v3 > 2) {
                                v3 = v40;
                            } else {
                                break;
                            }
                        }
                        v21 = *(uint64_u *)&local_158[56];
                        v3 = *(uint64_u *)&local_158[64];
                        v23 = (uint32_t)v23;
                        v31 = v35;
                        v24 = *(uint32_u *)&local_158[108];
                        v15 = ((struct s_1454a67a0_33 *)(*(ptr_u *)&local_158[48]));
                        a4 = __clobbered_xmm3;
                        ymm3h = __clobbered_ymm3h;
                        goto L_b31;
                    }
                    v21 = *(uint64_u *)&local_158[56];
                    v23 = (uint32_t)v23;
                    v31 = v35;
                    v24 = *(uint32_u *)&local_158[108];
                    a4 = __clobbered_xmm3;
                    ymm3h = __clobbered_ymm3h;
                }
                v46 = 1;
                do {
                    v47 = v46 << 2;
                    v48 = (uint64_t)&local_d8 + v47 - 48;
                    v49 = *(uint32_u *)v48;
                    if (v49 >= v1) {
                        v50 = v49;
                    } else {
                        v51 = ((char *)((void *)this)) + v47;
                        v52 = *(float_u *)(((char *)(v51)) + 304) * *(float_u *)(((char *)(v51)) + 272);
                        v50 = v49;
                        for (;;) {
                            if (!(v52 * v52 > *(float_u *)(((char *)((void *)v15)) + (uint64_t)v50 * 24 + 16))) break;
                            v53 = v50 + 1;
                            if ((uint32_t)v1 == v53) {
                                v50 = v1;
                                break;
                            }
                            v50 = v53;
                        }
                    }
                    v54 = v46 + 1;
                    *(uint32_u *)v48 = v50;
                    if (v46 < v21) {
                        v55 = (uint64_t)&local_d8 + (v54 << 2) - 48;
                        v56 = *(uint32_u *)v55;
                        *(uint32_u *)v55 = v56 > (int32_t)v50 ? (uint32_t)v56 : v50;
                    }
                    v46 = v54;
                } while (v46 != (uint64_t)v3);
            L_b31:
                v57 = 0;
                v58 = 0.0f;
                do {
                    v59 = (uint64_t)&local_d8 + (v57 << 2);
                    v60 = *(uint32_u *)(v59 - 48);
                    if (v57 >= v21) {
                        v61 = v1;
                    } else {
                        v61 = *(uint32_u *)(v59 - 44);
                    }
                    if (v60 >= v61) {
                        v62 = 0.0f;
                    } else {
                        v63 = *(float_u *)(v14 + ((int64_t)v61 << 2) - 4);
                        if (v60 < 1) {
                            v62 = v63;
                        } else {
                            v62 = v63 - *(float_u *)(v14 + ((uint64_t)(uint32_t)v60 << 2) - 4);
                        }
                    }
                    v64 = v57 + 1;
                    v58 = v62 / (float)(int32_t)(uint32_t)*(uint8_t *)(((char *)((void *)this)) + v57 + 320) + v58;
                    v57 = v64;
                } while ((uint64_t)v3 != v57);
                if ((uint32_t)v26 == 0) {
                    v65 = this->f0x18_f32;
                    v27 = v11 - v65;
                    if (v27 > v58) {
                        v66 = 1.0f > this->f0x130_f32;
                        if (v66) {
                            v25 = this->f0xf0_32;
                            v29 = v25;
                        } else {
                            v25 = 0x3f800000;
                            v29 = this->f0xec_32;
                        }
                        v28 = v11;
                        v26 = (uint32_t)v66 + 1;
                    } else {
                        if (!(v58 > v20)) break;
                        v67 = *(float_u *)*(uint64_u *)&local_158[40];
                        if (v67 > 1.0f) {
                            v68 = v67 + -1.0f;
                            a4 = (uint128_t)as_u32(v68) ^ u128(0x8000000080000000, 0x8000000080000000);
                            if (!(1e-6f >= f32_max_x86(as_f32((uint32_t)a4), v68))) {
                                v25 = this->f0xec_32;
                                v26 = 1;
                                v29 = v25;
                                ymm3h = 0;
                                goto L_b56;
                            }
                            ymm3h = 0;
                        }
                        v26 = 2;
                        v29 = this->f0xf0_32;
                    L_b56:
                        v27 = v20 - v65;
                        v28 = v20;
                    }
                }
                if (v58 >= v27 && v28 >= v58) break;
                if ((uint32_t)v26 == 1) {
                    if (v27 > v58) {
                        v22 = 1;
                        goto L_b44;
                    }
                    v22 = 2;
                } else {
                    if (!(v27 > v58)) {
                        v22 = 2;
                        goto L_b44;
                    }
                    v22 = 1;
                }
                *(uint128_t *)&local_158[16] = *(uint128_t *)&local_158[80];
                goto L_b59;
            L_b44:
                *(uint128_t *)local_158 = *(uint128_t *)&local_158[80];
                if (((uint8_t)v23 & 1) == 0) {
                    if (v31 != 0) break;
                    v23 = 0;
                    v30 = as_f32((uint32_t)v25);
                    v25 = insert128(v25, as_u32(as_f32((uint32_t)v25) * v6), 0, 32);
                    goto continue_b47;
                }
                v30 = as_f32((uint32_t)v25);
                v25 = v29;
            L_b59:
                if (*(uint128_t *)local_158 == *(uint128_u *)&local_158[16]) break;
                v23 = (v23 & 0xffffffffffffff00) | 1;
                v29 = v25;
                v25 = insert128(v25, as_u32(f32_fma(as_f32((uint32_t)v25) - v30, 0.5f, v30)), 0, 32);
            continue_b47:
                v69 = v24 + 1;
                if (v69 == *(uint32_u *)&local_158[76]) break;
                v24 = v69;
            }
        }
    }
    if ((int32_t)v3 >= 1) {
        v70 = concat256_128(ymm3h, a4);
        v71 = zext256_64((uint64_t)(v3 - 1));
        v72 = 0;
        do {
            v73 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v72), zext256_64(v72), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v_shuffle64x4(v71, v71, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000))), v_eq32x8(v70, v70));
            v74 = ((uint128_t)v_truncsats32to16x4(extract128_256(v73, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v73));
            __unknown("unlifted vmaskmovps mem=read",   v72,   ((char *)((void *)this)) + 304,   v74,   &v75);
            __unknown("unlifted vmaskmovps mem=read",   v72,   ((char *)((void *)this)) + 304,   v74,   &v76);
            v77 = v_fmul32x4(v76, v75);
            __unknown("unlifted vmaskmovps mem=rw",   v72,   ((char *)((void *)this)) + 304,   v74,   v_fmul32x4(v77, v77));
            v72 = v72 + 4;
        } while (((uint32_t)(v3 + 3) & 0xfffffffc) != v72);
    }
    return;
}
