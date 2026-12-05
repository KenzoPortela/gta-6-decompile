#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a5ea90.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/1400063f0.h"
#include "unsorted/1400095a0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002dab0.h"
#include "unsorted/14002eb40.h"
#include "unsorted/1400716e0.h"
#include "unsorted/1401a5af0.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/140441520.h"
#include "unsorted/1420f1670.h"
#include "unsorted/1420f20c0.h"
#include "unsorted/14527ccc0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"

void sub_141a5ea90(struct s_141a5ea90_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    struct s_141a5ea90_33 *v1;
    uint16_t v2, v3, v4, v14, v40, v43, v62, v67;
    uint64_t v5, v6, v7, v8, v9, v11, v12, v13, v16, v19, v22, v26, v27, v28, v32, v35, v42, v46, v48,
        v50, v51, v54, v56, v58, v60, v64, v65, v68, v69, v70, v85;
    uint32_t v10, v15, v17, v21, v29, v30, v31, v34, v39, v41, v71, v77;
    bool v18;
    uint8_t v20, v45, v47, v76;
    v256_t v23, v24, v25;
    struct s_141a5ea90_35 *v33;
    struct s_141a5ea90_36 *v36;
    uint128_t v37, v72, v73, v74, v75, v79, v80, v81, v82, v83, v84;
    void *v38, *v49, *v52, *v53, *v57, *v61, *v66, *v78;
    struct s_141a5ea90_37 *v44;
    struct s_141a5ea90_40 *v55;
    struct s_141a5ea90_42 *v59;
    struct s_141a5ea90_45 *v63;
    uint8_t local_138[40];
    uint8_t local_110[24];
    uint8_t local_f8[112];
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
    local_58 = xmm9;
    local_68 = xmm8;
    local_78 = xmm7;
    local_88 = xmm6;
    v1 = *(ptr_u *)&g_14abbf348;
    v2 = v1->f0x10_16;
    v3 = v1->f0x14_16;
    v4 = v2 + 1;
    if (v2 != 0xffff) {
        __chkstk();
        v5 = (uint64_t)local_138 - ((uint32_t)(((uint64_t)v4 << 1) + 15) & 0xfffffff0);
        v6 = v5;
    } else {
        v5 = (uint64_t)local_138;
        v6 = 0;
    }
    if (v3 == 0) {
        *(uint16_u *)(v5 - 16) = 0;
        v7 = (uint64_t)local_f8;
        v8 = 0;
        v9 = v5 - 48;
    } else {
        __chkstk();
        v8 = v5 - ((uint32_t)(((uint64_t)v3 << 2) + 15) & 0xfffffff0);
        *(uint16_u *)(v8 - 16) = v3;
        v7 = (uint64_t)local_f8;
        v9 = v8 - 48;
    }
    sub_14527dee0(v7, v6, v4, v8, __unset(stack_28));
    v10 = a1->f0x60_32;
    v11 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v10 << 4);
    if (*(uint16_u *)(v11 + 8) != (uint16_t)(v10 >> 16)) {
        v12 = 0;
    } else {
        v12 = *(uint64_u *)v11;
        if (v12 != 0) {
            v13 = *(uint64_u *)&local_f8[8] + ((uint64_t)(uint16_t)v10 << 1);
            v14 = *(uint16_u *)v13;
            if (v14 < (uint16_t)*(uint32_u *)&local_f8[20]) {
                if (*(uint32_u *)(*(uint64_u *)&local_f8[24] + ((uint64_t)v14 << 2)) == v10) goto L_b16;
            }
            v15 = *(uint32_u *)&local_f8[16];
            if ((uint16_t)*(uint32_u *)&local_f8[20] < (uint16_t)v15) {
                *(uint16_u *)v13 = *(uint32_u *)&local_f8[20];
                v16 = *(uint32_u *)&local_f8[20];
                for (;;) {
                    if ((uint32_t)v16 == v15) break;
                    v17 = *(uint32_u *)&local_f8[20];
                    v18 = (uint32_t)v16 == v17;
                    *(uint32_u *)&local_f8[20] = v18 ? (uint32_t)(v16 + 1) : v17;
                    v19 = v18 ? v16 : (uint64_t)v17;
                    if ((uint32_t)v16 == v17) {
                        *(uint32_u *)(*(uint64_u *)&local_f8[24] + ((uint64_t)(uint32_t)v19 << 2)) = v10;
                        break;
                    }
                    v16 = v19;
                }
            }
        }
    }
L_b16:
    v20 = a1->f0x68_8;
    *(uint64_u *)local_110 = v12;
    *(uint64_u *)&local_110[8] = 0xffffffff00000000;
    *(uint8_t *)&local_110[16] = 9;
    *(uint8_t *)&local_110[17] = v20;
    v21 = a1->f0x64_32;
    if (v21 == 0) {
        v22 = 0;
    } else {
        __chkstk();
        v22 = v9 + 48 - (uint64_t)v21 * 112;
    }
    v23 = *(v256_u *)a1;
    v24 = *(v256_u *)((void *)a1 + 32);
    v25 = *(v256_u *)((void *)a1 + 64);
    *(v256_u *)(v22 + 80) = *(v256_u *)((void *)a1 + 80);
    *(v256_u *)(v22 + 64) = v25;
    *(v256_u *)(v22 + 32) = v24;
    *(v256_u *)v22 = v23;
    v26 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
    *(uint64_u *)&local_f8[56] = v21;
    *(uint64_u *)&local_f8[48] = v26 + 4840;
    *(uint64_u *)&local_f8[96] = v26 + 4976;
    *(uint64_u *)&local_f8[88] = v26 + 4842;
    *(uint64_u *)&local_f8[80] = v26 + 5176;
    v27 = 1;
    v28 = 0;
    v29 = v21;
    do {
        *(uint32_u *)&local_f8[108] = v27;
        v30 = *(uint32_u *)&local_f8[20];
        *(uint64_u *)&local_138[32] = v28;
        sub_1420f1670(local_f8, v28 * 112 + v22);
        v31 = *(uint32_u *)&local_f8[20];
        if ((uint16_t)v30 >= (uint16_t)v31) goto continue_b75;
        v32 = (uint64_t)v30 & 0xffff;
        v33 = *(ptr_u *)&g_14abbf348;
        for (;;) {
            v34 = *(uint32_u *)(*(uint64_u *)&local_f8[24] + (v32 << 2));
            v35 = v33->f0x28_64 + ((uint32_t)(uint16_t)v34 << 4);
            if (*(uint16_u *)(v35 + 8) != (uint16_t)(v34 >> 16)) goto continue_b71;
            v36 = *(ptr_u *)v35;
            if (v36 == NULL) goto continue_b71;
            if ((v36->f0x1c_8 & 8) != 0 && (v36->f0x1a_8 & 0x40) != 0) {
                v37 = *(uint128_u *)local_110;
                *(uint64_u *)&local_138[16] = *(uint64_u *)&local_110[16];
                *(uint128_t *)local_138 = v37;
                if ((uint8_t)sub_140441670(v36, 0xffffffff00000000, local_138) != 0) {
                    v38 = *(ptr_u *)&local_f8[96];
                    if (*(uint16_u *)*(uint64_u *)&local_f8[48] != 0) {
                        v39 = 0xffffffff;
                    } else {
                        v40 = *(uint16_u *)v38;
                        if (v40 != 0) {
                            v41 = v40;
                        } else {
                            sub_1400716e0(&g_14a95deb8);
                            v38 = *(ptr_u *)&local_f8[96];
                            v41 = *(uint16_u *)v38;
                        }
                        *(uint16_u *)v38 = v41 + 1;
                        v42 = v36->f0x38_64;
                        *(uint64_u *)&local_f8[64] = v42;
                        if (v42 == 0) {
                            v39 = 0xffffffff;
                        } else {
                            v43 = *(uint16_u *)*(uint64_u *)&local_f8[88];
                            v44 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v45 = v44->f0x8_8;
                            if (v43 == 0) {
                                v46 = 0;
                                v47 = v45;
                            } else {
                                v48 = *(uint64_u *)(*(uint64_u *)&local_f8[64] + 168);
                                if (v45 != 0) {
                                    v49 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                                    v50 = 0;
                                    while (*(uint64_u *)v49 != v48) {
                                        v50 = v50 + 1;
                                        if (v43 == v50) {
                                            *(uint16_u *)*(uint64_u *)&local_f8[88] = v43 + 1;
                                            v46 = v43;
                                            goto L_b46;
                                        }
                                        v49 = v49 + 16;
                                    }
                                    v51 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v50 << 4) + 4856;
                                    *(uint16_u *)v51 = *(uint16_u *)v51 + 1;
                                    v39 = (uint16_t)v50;
                                    goto L_b49;
                                }
                                v52 = (void *)*(uint64_t __seg_gs *)0x58;
                                *(ptr_u *)&local_f8[72] = a1;
                                v47 = 0;
                                v53 = (void *)(*(uint64_u *)v52 + 4848);
                                v54 = 0;
                                do {
                                    if (v47 == 0) {
                                        sub_1455db994();
                                        v55 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                                        v47 = v55->f0x8_8;
                                        v38 = *(ptr_u *)&local_f8[96];
                                    }
                                    if (*(uint64_u *)v53 != v48) goto continue_141a5ee5d;
                                    a1 = *(ptr_u *)&local_f8[72];
                                    v56 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v54 << 4) + 4856;
                                    *(uint16_u *)v56 = *(uint16_u *)v56 + 1;
                                    v39 = (uint16_t)v54;
                                    goto L_b49;
                                continue_141a5ee5d:
                                    v54 = v54 + 1;
                                    v46 = *(uint16_u *)*(uint64_u *)&local_f8[88];
                                    v53 = v53 + 16;
                                } while (v54 < v46);
                                a1 = *(ptr_u *)&local_f8[72];
                            }
                            *(uint16_u *)*(uint64_u *)&local_f8[88] = v46 + 1;
                            if (v47 == 0) {
                                sub_1455db994();
                            }
                        L_b46:
                            v57 = *(ptr_u *)(*(uint64_u *)&local_f8[64] + 168);
                            v58 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)v46 << 4);
                            *(ptr_u *)(v58 + 4848) = v57;
                            *(uint16_u *)(v58 + 4856) = 1;
                            sub_1400716e0(v57 + 8);
                            v39 = (uint16_t)v46;
                            v38 = *(ptr_u *)&local_f8[96];
                        }
                    }
                L_b49:
                    v59 = (struct s_141a5ea90_42 *)v36->f0x38_64;
                    if (v59 != NULL) {
                        v36 = *(ptr_u *)(*(uint64_u *)v59->f0xa8_64 + 128);
                    }
                    if (*(uint16_u *)*(uint64_u *)&local_f8[48] == 0) {
                        if ((int32_t)v39 >= 0) {
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                                v38 = *(ptr_u *)&local_f8[96];
                            }
                            v60 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v39 << 4);
                            v61 = (void *)(v60 + 4856);
                            v62 = *(uint16_u *)v61;
                            *(uint16_u *)v61 = v62 - 1;
                            if (v62 == 1) {
                                v63 = *(ptr_u *)(v60 + 4848);
                                v64 = v63->f0x20_64;
                                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                                    *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                                    v65 = sub_1400063f0();
                                    *(uint64_u *)*(uint64_u *)&local_f8[80] = v65;
                                } else {
                                    v65 = *(uint64_u *)*(uint64_u *)&local_f8[80];
                                }
                                if (v65 != v64) {
                                    sub_1402c59f0((void *)v63 + 8);
                                }
                                v66 = *(ptr_u *)&local_f8[88];
                                v38 = *(ptr_u *)&local_f8[96];
                                *(uint16_u *)v66 = *(uint16_u *)v66 - 1;
                            }
                        }
                        v67 = *(uint16_u *)v38;
                        *(uint16_u *)v38 = v67 - 1;
                        v29 = *(uint64_u *)&local_f8[56];
                        if (v67 == 1) {
                            v68 = *(uint64_u *)&g_14a95ded0;
                            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                                *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                                v69 = sub_1400063f0();
                                *(uint64_u *)*(uint64_u *)&local_f8[80] = v69;
                            } else {
                                v69 = *(uint64_u *)*(uint64_u *)&local_f8[80];
                            }
                            if (v69 != v68) {
                                sub_1402c59f0(&g_14a95deb8);
                            }
                        }
                    } else {
                        v29 = *(uint64_u *)&local_f8[56];
                    }
                }
            }
            v70 = sub_1420f20c0(v36, local_110);
            v33 = *(ptr_u *)&g_14abbf348;
            if ((uint8_t)v70 == 0) goto continue_b71;
            v71 = *(uint32_u *)&local_f8[108];
            if (v71 >= v29) break;
            v72 = *(uint128_t *)((void *)v36 + 128);
            v73 = *(uint128_t *)((void *)v36 + 80);
            v74 = *(uint128_t *)((void *)v36 + 96);
            v75 = *(uint128_t *)((void *)v36 + 112);
            v76 = a1->f0x68_8;
            v77 = v36->f0x10_32;
            v78 = *(ptr_u *)(v36->f0x8_64 + 32);
            v79 = *(uint128_t *)(v78 + 32);
            v80 = v_fadd32x4(v79, *(uint128_u *)(v78 + 48));
            *(uint32_u *)&local_f8[108] = v71 + 1;
            v81 = v_fmul32x4(v80, u128(0x3f0000003f000000, 0x3f0000003f000000));
            v82 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v72, v72, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v83 = (uint32_t)v81;
            v84 = *(uint128_u *)((void *)v36 + 248);
            v85 = v22 + (uint64_t)v71 * 112;
            *(uint128_t *)v85 = v73;
            *(uint128_t *)(v85 + 16) = v74;
            *(uint128_t *)(v85 + 32) = v75;
            *(uint128_t *)(v85 + 48) = v_fmuladd32x4(v75, v_shuffle32x4(v81, v81, 2, 2, 6, 6), v_fmuladd32x4(v74, v_shuffle32x4(v81, v81, 1, 1, 5, 5), v_fmuladd32x4(v73, v_shuffle32x4(v83, v83, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v82, v82, 1, 3), 0x4200000042000000, v72))));
            *(uint128_t *)(v85 + 64) = v_fsub32x4(v79, v81);
            *(uint128_t *)(v85 + 80) = v_shuffle32x4(v84, v84, 2, 3, 0, 1);
            *(uint32_u *)(v85 + 96) = v77;
            *(uint32_u *)(v85 + 100) = 8;
            *(uint8_t *)(v85 + 104) = v76;
        continue_b71:
            v32 = v32 + 1;
            if (v32 == ((uint64_t)v31 & 0xffff)) break;
        }
    continue_b75:
        v27 = *(uint32_u *)&local_f8[108];
        v28 = *(uint64_u *)&local_138[32] + 1;
    } while (v28 < v27);
    sub_14527df60(local_f8);
    return;
}
