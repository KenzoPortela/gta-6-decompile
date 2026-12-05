#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14542c780.h"
#include "unsorted/140007c20.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002cd70.h"
#include "unsorted/1402b17b0.h"
#include "unsorted/1402b1d20.h"
#include "unsorted/14036d750.h"
#include "unsorted/140962100.h"
#include "unsorted/140962120.h"
#include "unsorted/1409622b0.h"
#include "unsorted/141032640.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144ec6510.h"
#include "unsorted/14517e960.h"
#include "unsorted/1451f20f0.h"
#include "unsorted/145218c40.h"
#include "unsorted/14542c750.h"
#include "unsorted/145647140.h"

void sub_14542c780(struct s_14542c780_0 *a1, struct s_14542c780_1 *a2, struct s_14542c780_2 *a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t xmm4;
    struct s_14542c780_36 *v1;
    uint32_t v2, v3, v4, v31, v32, v35, v36, v37, v38, v39, v40, v42, v53, v60, v62, v64, v67, v69, v72;
    uint64_t v5, v6, v7, v8, v9, v10, v11, v17, v18, v21, v22, v24, v26, v27, v33, v34, v41, v43, v45,
        v47, v48, v50, v52, v54, v57, v58, v65, v66, v71;
    uint128_t v12, v15, v74, v75, v76, v77, v79, v80, v81, v82, v83;
    v256_t v13, v14, v16, v19, v20, v23, v25, v28, v29;
    struct s_14542c780_37 *v30;
    int32_t v44, v49;
    void *v46, *v51;
    struct s_14542c780_34 *v55, *v73, *v78, *v84;
    struct s_14542c780_38 *v56, *v59;
    struct s_14542c780_39 *v61, *v63;
    bool v68, v70;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[96];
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
    local_58 = xmm10;
    local_68 = xmm9;
    local_78 = xmm8;
    local_88 = xmm7;
    local_98 = xmm6;
    if (a3 != NULL) {
        v1 = ((struct s_14036d750_34 *)(*(ptr_u *)(a3->f0x100_64 + 48)));
        if (v1 != NULL) {
            v2 = v1->f0x14_32;
            v3 = v2 & 0xff;
            if (v3 == 0) {
                v4 = v2;
                v5 = 0;
                v6 = 0;
            } else {
                v7 = (uint64_t)(((v3 * 100 + 74) * 0xda75) >> 22) - 1;
                v8 = (v7 >> 1) | v7;
                v9 = (v8 >> 2) | v8;
                v10 = (v9 >> 4) | v9;
                __chkstk();
                v5 = (uint64_t)&local_128 - (((v10 >> 8) | v10) + 1) * 448;
                v11 = (uint32_t)__clobbered_r10;
                v12 = v_eq32x4(xmm4, xmm4);
                v13 = zext256_64(v11 - 1);
                v14 = v_shuffle64x4(v13, v13, 0, 0, 0, 0);
                v15 = trunc128_256(v14) ^ u128(0x8000000000000000, 0x8000000000000000);
                v16 = xor256(v14, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v17 = 0;
                v18 = v5;
                do {
                    v19 = v_shuffle64x4(zext256_64(v17), zext256_64(v17), 0, 0, 0, 0);
                    v20 = or256(v19, v256(0x3, 0x2, 0x1, 0x0));
                    v21 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v20) ^ u128(0x8000000000000000, 0x8000000000000000), v15));
                    v22 = v_truncsats32to16x4((((uint128_t)v21 << 64) | v21) ^ v12);
                    if (((uint8_t)v22 & 1) != 0) {
                        *(uint32_u *)v18 = 0;
                    }
                    if (((uint8_t)(v22 >> 16) & 1) != 0) {
                        *(uint32_u *)(v18 + 448) = 0;
                    }
                    v23 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v20, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v16)));
                    v24 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v23, v23, 0, 2, 1, 3), 128) ^ v12);
                    if (((uint8_t)v24 & 1) != 0) {
                        *(uint32_u *)(v18 + 896) = 0;
                    }
                    if (((uint8_t)(v24 >> 16) & 1) != 0) {
                        *(uint32_u *)(v18 + 1344) = 0;
                    }
                    v25 = or256(v19, v256(0x7, 0x6, 0x5, 0x4));
                    v26 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v25) ^ u128(0x8000000000000000, 0x8000000000000000), v15));
                    v27 = v_truncsats32to16x4((((uint128_t)v26 << 64) | v26) ^ v12);
                    if (((uint8_t)(v27 >> 32) & 1) != 0) {
                        *(uint32_u *)(v18 + 1792) = 0;
                    }
                    if (((uint8_t)(v27 >> 48) & 1) != 0) {
                        *(uint32_u *)(v18 + 2240) = 0;
                    }
                    v28 = v_sgt64x4(xor256(v25, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v16);
                    v29 = concat256_128(v_truncsats32to16x8(v28), u128(0x700000006, 0x500000004));
                    if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v29, v29, 0, 2, 1, 3), 128) ^ v12) >> 32) & 1) != 0) {
                        *(uint32_u *)(v18 + 2688) = 0;
                    }
                    if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v28, v28, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v12) >> 48) & 1) != 0) {
                        *(uint32_u *)(v18 + 3136) = 0;
                    }
                    v17 = v17 + 8;
                    v18 = v18 + 3584;
                } while (((v11 + 7) & 0x1fffffff8) != v17);
                v4 = v1->f0x14_32;
                v6 = __clobbered_r10;
            }
            *(ptr_u *)&local_f8[64] = a3;
            if (v4 != 0) {
                v30 = (struct s_14542c780_37 *)v1->f0x18_64;
                *(uint64_u *)&local_f8[88] = 0;
                *(ptr_u *)&local_f8[56] = ((char *)((void *)v30)) + (uint64_t)v4 * 432;
                *(v256_u *)&local_f8[16] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
                for (;;) {
                    v31 = v30->f0x184_32;
                    *(ptr_u *)&local_f8[48] = v30;
                    *(uint32_u *)&local_f8[76] = v31;
                    if ((uint32_t)v6 == 0) break;
                    v32 = v6 - 1;
                    v33 = v31 & v32;
                    v34 = v5 + v33 * 448;
                    v35 = *(uint32_u *)v34;
                    if (v35 != v31) {
                        v36 = v35;
                        while (v36 != 0) {
                            v33 = ((uint32_t)((v34 - v5 + 448) >> 6) * 0xb6db6db7) & v32;
                            v34 = v5 + v33 * 448;
                            v37 = *(uint32_u *)v34;
                            if (v37 == v31) goto L_b38;
                            v36 = v37;
                        }
                        if (*(uint32_u *)&local_f8[88] == (uint32_t)v6 * 75 / 100) break;
                        *(uint32_u *)v34 = v31;
                        v38 = (uint32_t)((v34 - v5) >> 6) * 0xb6db6db7;
                        v39 = v6;
                        if ((uint32_t)v6 != v38) {
                            v40 = v38;
                            for (;;) {
                                v41 = v40;
                                if (*(uint32_u *)(v5 + v41 * 448) != 0) break;
                                v42 = v40 + 1;
                                if ((uint32_t)v6 == v42) goto L_b50;
                                v40 = v42;
                            }
                            v39 = v41;
                        }
                    L_b50:
                        v43 = v5 + (uint64_t)v39 * 448;
                        *(uint64_u *)(v43 + 32) = v30->f0x10_64;
                        *(uint128_t *)(v43 + 16) = *(uint128_t *)v30;
                        v44 = v30->f0x78_32;
                        *(uint32_u *)(v43 + 136) = v44;
                        if (v44 != 0) {
                            v45 = 0;
                            do {
                                v46 = ((char *)((void *)v30)) + v45;
                                v47 = v43 + 40 + v45;
                                *(uint32_u *)(v47 + 8) = *(uint32_u *)(((char *)(v46)) + 32);
                                *(uint64_u *)v47 = *(uint64_u *)(((char *)(v46)) + 24);
                                v45 = v45 + 12;
                            } while ((uint64_t)(((int64_t)v44 << 2) + ((int64_t)v44 << 3)) != v45);
                        }
                        *(uint32_u *)(v43 + 140) = v30->f0x7c_32;
                        v48 = v30->f0x80_64;
                        *(uint64_u *)(v43 + 149) = v30->f0x85_64;
                        *(uint64_u *)(v43 + 144) = v48;
                        *(uint128_t *)(v43 + 160) = *(uint128_t *)(((char *)((void *)v30)) + 144);
                        *(uint64_u *)(v43 + 176) = v30->f0xa0_64;
                        v49 = v30->f0x108_32;
                        *(uint32_u *)(v43 + 280) = v49;
                        if (v49 != 0) {
                            v50 = 0;
                            do {
                                v51 = ((char *)((void *)v30)) + v50;
                                v52 = v43 + 184 + v50;
                                *(uint32_u *)(v52 + 8) = *(uint32_u *)(((char *)(v51)) + 176);
                                *(uint64_u *)v52 = *(uint64_u *)(((char *)(v51)) + 168);
                                v50 = v50 + 12;
                            } while ((uint64_t)(((int64_t)v49 << 2) + ((int64_t)v49 << 3)) != v50);
                        }
                        v53 = *(uint64_u *)&local_f8[88];
                        *(uint32_u *)(v43 + 284) = v30->f0x10c_32;
                        *(uint64_u *)&local_f8[88] = v53 + 1;
                        v54 = v30->f0x115_64;
                        *(uint64_u *)(v43 + 288) = v30->f0x110_64;
                        *(uint64_u *)(v43 + 293) = v54;
                        memcpy(((void *)(v43 + 304)), ((char *)((void *)v30)) + 288, 142);
                        goto continue_b41;
                    }
                L_b38:
                    if ((uint32_t)v6 == (uint32_t)v33) goto continue_b41;
                    for (;;) {
                        if (*(uint32_u *)(v5 + (uint64_t)(uint32_t)v33 * 448) != 0) break;
                        if (v32 != (uint32_t)v33) {
                            v33 = (uint32_t)(v33 + 1);
                        } else {
                            break;
                        }
                    }
                continue_b41:
                    v30 = ((struct s_14542c780_37 *)(((char *)((void *)v30)) + 432));
                    if ((uint64_t)v30 == *(uint64_u *)&local_f8[56]) goto L_b58;
                }
                __trap("bp");
            }
            *(uint64_u *)&local_f8[88] = 0;
        L_b58:
            if (a2->f0x40_8 != 0) {
                v55 = (struct s_14542c780_34 *)a1->f0x100_64;
                v56 = (struct s_14542c780_38 *)v55->f0x30_64;
                if (v56 != NULL) {
                    v57 = v56->f0x18_64;
                    v56->f0x14_32 = 0;
                    if (v57 != 0) {
                        sub_144d9c130(v57);
                    }
                    v56->f0x10_32 = 0;
                    v56->f0x18_64 = 0;
                    v56->f0x4_32 = 0;
                    v58 = v56->f0x8_64;
                    if (v58 != 0) {
                        sub_144d9c130(v58);
                    }
                    sub_144d9c130(((uint64_t)(v56)));
                    v55 = (struct s_14542c780_34 *)a1->f0x100_64;
                }
                v55->f0x30_64 = 0;
            }
            sub_14521a560(a1);
            v59 = ((struct s_14036d750_34 *)(*(ptr_u *)(a1->f0x100_64 + 48)));
            if (v59 != NULL) {
                v60 = v59->f0x14_32;
                if (v60 != 0) {
                    v61 = (struct s_14542c780_39 *)v59->f0x18_64;
                    v62 = v6 - 1;
                    *(uint64_u *)&local_f8[16] = v62;
                    *(uint64_u *)&local_f8[80] = v5 + 448;
                    v63 = v61;
                    do {
                        if ((uint32_t)v6 == 0) goto continue_b81;
                        v64 = v63->f0x184_32;
                        if (v64 == 0) goto continue_b81;
                        v65 = v62 & v64;
                        for (;;) {
                            v66 = v65 * 448;
                            v67 = *(uint32_u *)(v5 + v66);
                            v68 = v67 == 0;
                            if (v68 || v67 == v64) break;
                            v65 = ((uint32_t)((v66 + *(uint64_u *)&local_f8[80] - v5) >> 6) * 0xb6db6db7) & *(uint32_u *)&local_f8[16];
                        }
                        if (v68) goto continue_b81;
                        v69 = (uint32_t)(v66 >> 6) * 0xb6db6db7;
                        for (;;) {
                            v70 = (uint32_t)v6 == v69;
                            if (v70) break;
                            v71 = v5 + (uint64_t)v69 * 448;
                            if (*(uint32_u *)v71 == 0) goto continue_14542d45f;
                            if (v70) break;
                            sub_141032780(((struct s_141032780_0 *)(v63)), ((struct s_14036e490_2 *)(v71 + 16)));
                            break;
                        continue_14542d45f:
                            v69 = v69 + 1;
                        }
                    continue_b81:
                        v63 = ((struct s_14542c780_37 *)(((char *)((void *)v63)) + 432));
                    } while ((uint64_t)v63 != (uint64_t)v60 * 432 + (uint64_t)v61);
                }
            }
            v72 = *(uint64_u *)&local_f8[88];
            a3 = ((struct s_140007c20_0 *)(*(ptr_u *)&local_f8[64]));
            while (v72 != 0) {
                if (*(uint32_u *)v5 != 0) {
                    *(uint32_u *)v5 = 0;
                    v72 = v72 - 1;
                }
                v5 = v5 + 448;
            }
        }
    }
    if (a2->f0x40_8 != 0) {
        return;
    }
    sub_14542c750(a1, ((struct s_14002eb40_35 *)(a1->f0x108_64)));
    ((struct class_146622850 *)((struct class_146622850 *)a1))->vf3(((struct s_140038650_32 *)(*(uint64_u *)(a2->f0x0_64 + 16))));
    v73 = (struct s_14542c780_34 *)a1->f0x100_64;
    v74 = *(uint128_t *)(((char *)((void *)v73)) + 96);
    v75 = v_fadd32x4(v_shuffle32x4(v74, v_shuffle32x4(v74, *(uint128_u *)(((char *)((void *)v73)) + 112), 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v76 = (uint32_t)v75;
    v77 = a1->f0x4c_32;
    *(uint128_t *)local_f8 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v75, v75, 1, 1, 5, 5), v_shuffle32x4(v77, v77, 0, 0, 0, 0)), v_fmul32x4(v_shuffle32x4(v76, v76, 0, 0, 0, 0), v_shuffle32x4(v75, v75, 2, 2, 6, 6)));
    sub_140962100(a1, local_f8);
    v78 = (struct s_14542c780_34 *)a1->f0x100_64;
    v79 = *(uint128_t *)(((char *)((void *)v78)) + 96);
    v80 = v_fadd32x4(v79, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v81 = v_fadd32x4(v_shuffle32x4(v79, v_shuffle32x4(v79, *(uint128_u *)(((char *)((void *)v78)) + 112), 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v82 = v_fmul32x4(v80, v80);
    v83 = (uint32_t)v81;
    local_128 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v82, v82, 3, 3, 7, 7), *(uint128_u *)(((char *)((void *)a1)) + 64)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v81, v81, 1, 1, 5, 5), v_shuffle32x4(v83, v83, 0, 0, 0, 0)), v_shuffle32x4(v81, v81, 2, 2, 6, 6)));
    ((struct class_1466227b0 *)((struct class_1466227b0 *)a1))->vf14(&local_128, 0xffff);
    sub_144ec6720();
    sub_1451f3770(((struct s_14002cd70_0 *)(a1->f0x100_64)), ((struct class_146622850 *)(a1)), (__clobbered_r8 & 0xffffffffffffff00) | 1);
    sub_144ec6670();
    v84 = (struct s_14542c780_34 *)a1->f0x100_64;
    if (a3 != NULL && *(uint64_u *)(a1->f0x108_64 + 136) != 0) {
        sub_1409622b0(((struct class_146208640 *)(v84)));
        v84 = (struct s_14542c780_34 *)a1->f0x100_64;
        *(uint128_u *)(((char *)((void *)a1)) + 40) = *(uint128_u *)(((char *)((void *)v84)) + 248);
    }
    if (a1->f0x154_16 == a1->f0x188_16) {
        local_118 = 0;
        local_108 = 0;
        if ((uint8_t)VCALL(v84, 190)(v84, &local_108, &local_118)   == 0) {
            return;
        }
        v84 = (struct s_14542c780_34 *)a1->f0x100_64;
    }
    sub_1402b17b0(v84);
    sub_1402b3bd0(((struct s_14002cd70_0 *)(a1->f0x100_64)), 0);
    return;
}
