#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c818f0.h"
#include "unsorted/140003ab0.h"
#include "unsorted/140095400.h"
#include "unsorted/1401175d0.h"
#include "unsorted/14014bac0.h"
#include "unsorted/1407efee0.h"
#include "unsorted/1408f6da0.h"
#include "unsorted/140aeb590.h"
#include "unsorted/140c271f0.h"
#include "unsorted/1419f8c10.h"
#include "unsorted/141c02f00.h"
#include "unsorted/144da2350.h"
#include "unsorted/144db6ef0.h"
#include "unsorted/144f61f00.h"
#include "unsorted/144f61f30.h"
#include "unsorted/144fc3bf0.h"
#include "unsorted/1451a42f0.h"
#include "unsorted/145647140.h"

void sub_141c818f0(struct s_141c818f0_0 *a1)
{
    void *v1;
    uint64_t v2, v3, v4, v5, v7;
    v256_t v6;
    uint64_t local_40;
    uint8_t local_38[48];

    v1 = (void *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = *(uint64_u *)v1;
    local_40 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_40 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_40 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (void *)a1->f0x0_64;
        }
    }
    v6 = *(v256_u *)(v1 + 8);
    *(v256_u *)&local_38[16] = *(v256_u *)(v1 + 24);
    *(v256_u *)local_38 = v6;
    v7 = sub_141c81990(local_38);
    *(uint64_u *)a1->f0x8_64 = v7;
    return;
}

uint64_t sub_141c81990(struct s_141c81990_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t v1, v5, v6, v8, v26, v27, v31, v35, v41, v43, v44, v45, v47, v48, v50, v51, v52, v54, v55,
        v56, v57;
    struct s_141c81990_32 *v2;
    uint32_t v3, v4, v9, v36, v37, v38, v40, v42, v46, v49, v53;
    void *v7, *v10, *v25, *v30, *v34;
    struct s_1451a42f0_0 *v11;
    uint16_t v12, v15, v24, v29, v32, v33, v39;
    struct s_141c81990_33 *v13;
    v256_t v14, v16, v17, v18, v19, v20, v21, v22;
    uint128_t v23;
    struct s_141c03350_0 *v28;
    uint8_t local_a8[4];
    uint8_t local_a4[28];
    uint8_t local_88[32];
    uint8_t local_60[24];
    uint64_t local_48;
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
    if (a1->f0x0_16 == 0) {
        v1 = 0;
    } else {
        sub_144f61f00(local_a4);
        v2 = (struct s_141c81990_32 *)sub_144f61f30(*(uint32_u *)local_a4);
        *(uint64_u *)local_60 = 0xe7e9e0227b2d0190;
        v3 = v2->f0x248_32;
        if (v3 != 0) {
            v4 = v3 - 1;
            v5 = v2->f0x250_64;
            v6 = v4 & 0x7b2d0190;
            v7 = (void *)(v5 + (v6 << 4));
            v8 = *(uint64_u *)v7;
            if (v8 != 0xe7e9e0227b2d0190) {
                if (v8 != 0) {
                    do {
                        v6 = (uint32_t)(((v6 << 4) + (v5 + 16) - v5) >> 4) & v4;
                        v7 = (void *)(v5 + (v6 << 4));
                        v8 = *(uint64_u *)v7;
                    } while (v8 != 0 && v8 != 0xe7e9e0227b2d0190);
                }
            }
            if (v8 != 0) {
                v9 = ((uint64_t)v7 - v5) >> 4;
                for (;;) {
                    if (v3 == v9) break;
                    v10 = (void *)(v5 + ((uint64_t)v9 << 4));
                    if (*(uint64_u *)v10 == 0) goto continue_141c81a72;
                    if (v9 == v3) break;
                    v11 = *(ptr_u *)(v10 + 8);
                    goto L_b19;
                continue_141c81a72:
                    v9 = v9 + 1;
                }
            }
        }
        v11 = (struct s_1451a42f0_0 *)sub_140c275f0(v2->f0x270_64, 0xe7e9e0227b2d0190);
        if (v11 != NULL) {
            sub_140c27880((void *)v2 + 584, local_88, local_60);
            if (*(uint8_t *)&local_88[16] == 1) {
                *(ptr_u *)(*(uint64_u *)local_88 + ((uint64_t)*(uint32_u *)&local_88[12] << 4) + 8) = v11;
            }
        }
    L_b19:
        sub_1419f8c10(a1->f0x2_16, a1->f0x4_16, local_88);
        v12 = *(uint16_u *)local_88;
        v13 = (struct s_141c81990_33 *)sub_144fc3bf0(v12);
        v14 = *(v256_u *)((void *)a1 + 16);
        v15 = *(uint16_u *)((((uint32_t)v12 & 0x7fff) << 14) + v13->f0x8_64 + 6);
        v16 = and256(v14, v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
        v17 = and256(v_lshr16x16(v14, 4), v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
        v18 = v_add8x32(concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v17, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v17))), concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v16, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v16))));
        v19 = or256(v_subsatu8x32(v18, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v18));
        v20 = v_add16x16(and256(v19, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v19, 8));
        v21 = v_add32x8(and256(v20, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v20, 16));
        v22 = v_add64x4(and256(v21, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v21, 32));
        v23 = v_add64x2(trunc128_256(v22), extract128_256(v22, 128));
        if ((uint16_t)sub_144da2350((uint64_t)v_add64x2(v23, v_shuffle32x4(v23, v23, 2, 3, 2, 3))) == 0) {
            sub_1419f8c10(a1->f0x2_16, a1->f0x4_16, local_88);
            v24 = *(uint16_u *)local_88;
            v25 = *(ptr_u *)(sub_144fc3bf0(v24) + 8);
            v26 = ((uint32_t)v24 & 0x7fff) << 14;
            v27 = ((uint32_t)*(uint8_t *)(v25 + v26 + 67) << 6) + v26 + (uint64_t)v25;
            v28 = (struct s_141c03350_0 *)sub_140aeb590(v15, v15, v11);
            v1 = (uint64_t)v28;
        } else {
            __chkstk();
            v27 = (uint64_t)local_a8 - ((uint32_t)(((uint64_t)v15 << 3) + 15) & 0xfffffff0);
            sub_1419f8c10(a1->f0x2_16, a1->f0x4_16, local_60);
            v29 = *(uint16_u *)local_60;
            v30 = *(ptr_u *)(sub_144fc3bf0(v29) + 8);
            *(ptr_u *)&local_a4[20] = v11;
            v31 = (((uint32_t)v29 & 0x7fff) << 14) + (uint64_t)v30;
            if (*(uint8_t *)(v31 + 48) != 1) {
                v32 = *(uint16_u *)(v31 + 6);
                sub_1419f8c10(a1->f0x2_16, a1->f0x4_16, local_88);
                v33 = *(uint16_u *)local_88;
                v34 = *(ptr_u *)(sub_144fc3bf0(v33) + 8);
                v35 = ((uint32_t)v33 & 0x7fff) << 14;
                memcpy(v27, v34 + (((uint32_t)*(uint8_t *)(v34 + v35 + 67) << 6) + v35), ((*(uint32_u *)(v31 + 64) >> 12) & 0xfff) * v32);
                v36 = v32;
            } else {
                v37 = *(uint16_u *)(v31 + 16);
                local_48 = v27;
                if ((v37 & 0x7fff) != 0) {
                    v38 = 1;
                } else {
                    v38 = *(uint16_u *)(v31 + 14);
                }
                v39 = *(uint16_u *)(v31 + 6);
                *(uint64_u *)&local_a4[4] = v39;
                if (v39 == 0) {
                    v36 = 0;
                    v27 = local_48;
                } else {
                    v40 = *(uint32_u *)(v31 + 64);
                    *(uint16_u *)&local_60[16] = (uint16_t)sub_144db6ef0((v40 >> 18) & 0xffffffc0);
                    v41 = sub_144db6ef0((v40 >> 12) & 0xfff);
                    v42 = *(uint32_u *)(v31 + 68);
                    v43 = sub_144db6ef0((v42 >> 18) & 0xffffffc0);
                    v44 = sub_144db6ef0((v42 >> 12) & 0xfff);
                    v45 = *(uint16_u *)v31;
                    v27 = local_48;
                    v46 = (uint16_t)v44 * v38;
                    *(uint64_u *)&local_a4[12] = (uint16_t)v43 + v31;
                    v47 = *(uint16_u *)&local_60[16];
                    *(uint32_u *)&local_60[12] = (uint16_t)v41 * v38;
                    *(uint64_u *)&local_60[16] = v47 + v31;
                    v48 = 0;
                    v36 = 0;
                    do {
                        *(v256_u *)local_88 = v256(0, 0, 0, 0);
                        v49 = *(uint32_u *)(v45 + (v31 + (v48 << 2))) >> 20;
                        v50 = *(uint64_u *)(*(uint64_u *)&local_a4[12] + v49 * v46);
                        if (v50 != 0) {
                            v51 = v50;
                            for (;;) {
                                v52 = ctz64(v50);
                                v51 = v51 ^ ((uint64_t)1 << (v52 & 0x3f));
                                v53 = *(uint32_u *)(v31 + (v52 << 2) + 64);
                                v54 = (uint64_t)&local_48 + ((uint64_t)((v53 >> 6) & 0x3f) << 3) - 64;
                                *(uint64_u *)v54 = *(uint64_u *)v54 | ((uint64_t)1 << ((uint8_t)v53 & 0x3f));
                                if ((uint64_t)1 << ((uint8_t)v52 & 0x3f) != v50) {
                                    v50 = v51;
                                } else {
                                    break;
                                }
                            }
                            v27 = local_48;
                            if (ne1_256(*(v256_u *)local_88, v256(0, 0, 0, 0))) {
                                v55 = 0;
                                do {
                                    v56 = v55 << 3;
                                    v57 = *(uint64_u *)((void *)&local_48 + v56 - 64) & *(uint64_u *)((void *)a1 + v56 + 16);
                                    if (v55 > 2) break;
                                    v55 = v55 + 1;
                                } while (v57 == 0);
                                if (v57 == 0) goto continue_b34;
                            }
                        }
                        *(uint64_u *)(v27 + ((uint64_t)(uint16_t)v36 << 3)) = *(uint64_u *)(*(uint64_u *)&local_60[16] + v49 * *(uint32_u *)&local_60[12]);
                        v36 = v36 + 1;
                    continue_b34:
                        v48 = v48 + 1;
                    } while (v48 < *(uint64_u *)&local_a4[4]);
                }
            }
            v28 = (struct s_141c03350_0 *)sub_140aeb590((uint16_t)v36, (uint16_t)v36, *(uint64_u *)&local_a4[20]);
            v1 = (uint64_t)v28;
        }
        sub_141c03350(v28, v27);
    }
    return v1;
}
