#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14547a830.h"
#include "unsorted/140001000.h"
#include "unsorted/14007a8f0.h"
#include "unsorted/140088fc0.h"
#include "unsorted/1400c4e00.h"
#include "unsorted/140301860.h"
#include "unsorted/144de5260.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"

__regs_t sub_14547a830(struct s_14547a830_0 *a1, void *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm0;
    uint64_t v1, v3, v4, v7, v8, v10, v11, v15, v16, v18, v33;
    int32_t v2;
    void *v5, *v14;
    uint8_t v6, v13;
    uint32_t v9, v24, v25, v26, v27, v28, v29;
    uint128_t v12, v19, v20, v21, v22, v23, v30, v31, v32;
    float v17;
    uint8_t local_48[12];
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
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbx;
    ((int32_t (*)(FD_ANYARGS))sub_144de5390)(a1, local_48,   &v1);
    v2 = *(uint32_u *)&local_48[8];
    if (v2 == 0) {
        return __regs(  v1,   xmm0);
    }
    v3 = (int64_t)v2 << 4;
    __chkstk();
    v4 = (uint64_t)local_48 - v3;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v5 = (void *)*(uint64_t __seg_gs *)0x58;
        v6 = *(uint8_t *)(*(uint64_u *)(v5 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        v7 = *(uint64_u *)v5 + 4756;
        v8 = *(uint8_t *)v7;
        if (*(uint8_t *)(g_14a942f20 + v8) != 0) {
            if (v6 == 0) {
                sub_1455db994();
                v9 = *(uint8_t *)v7;
                v10 = (v9 << 4) + (uint64_t)g_14a942f30;
                r12 = v7;
            } else {
                v10 = ((uint32_t)v8 << 4) + (uint64_t)g_14a942f30;
            }
        } else if (v6 != 0) {
            v10 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792) + 240;
        } else {
            sub_1455db994();
            v10 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792) + 240;
        }
    } else {
        v11 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756);
        if (*(uint8_t *)(g_14a942f20 + v11) != 0) {
            v10 = ((uint32_t)v11 << 4) + (uint64_t)g_14a942f30;
        } else {
            v10 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792) + 240;
        }
    }
    if (v2 >= 1) {
        v12 = *(uint128_t *)v10;
        v13 = *(uint8_t *)(a1->f0x90_64 + 1040);
        v14 = *(ptr_u *)local_48;
        v15 = 0;
        v16 = __clobbered_r11;
        do {
            if (v13 != 1) {
                if (v13 > 4) {
                    v17 = 0.0f;
                } else {
                    v18 = *(int32_u *)(g_146770e98 + ((uint64_t)v13 << 2)) + (uint64_t)g_146770e98;
                    switch ((uint64_t)v13) {
                    case 0:
                        v19 = v_fsub32x4(*(uint128_t *)(v14 + 16), v12);
                        v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
                        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                        v17 = as_f32((uint32_t)(v22 ^ u128(0x8000000080000000, 0x8000000080000000)));
                        break;
                    case 1:
                        v17 = 0.0f;
                        break;
                    case 2:
                        v23 = *(uint32_u *)(v14 + 156);
                        v17 = as_f32((uint32_t)(v23 ^ u128(0x8000000080000000, 0x8000000080000000)));
                        break;
                    case 3:
                        v17 = *(float_u *)(v14 + 156);
                        break;
                    case 4:
                        v24 = *(uint32_u *)(v14 + 140);
                        v25 = v24 * 0x19660d + 0xb2e81d7;
                        v26 = v24 * 0x17385ca9 + 0x72792443;
                        v27 = (v25 >> 16) ^ v25;
                        v28 = ((v26 >> 16) ^ v26) * 0x19660d + v27;
                        v29 = v28 >> 25;
                        v17 = as_f32(((v28 >> 9) ^ v29) | 0x3f800000) + -1.0f;
                        v16 = v29;
                        a1 = (struct s_14547a830_0 *)(uint64_t)v27;
                        break;
                    default:
                        __indirect_jump(__undef64(),   v14,   v13,   v15,   v4,   &local_38,   a2,   (int64_t)v2,   v13,   g_146770e98,   v18,   v16,   r12,   v3,   a1,   v4);
                    }
                }
            } else {
                v30 = v_fsub32x4(*(uint128_t *)(v14 + 16), v12);
                v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
                v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                v17 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7)));
            }
            v33 = v4 + v15;
            *(float_u *)v33 = v17;
            *(ptr_u *)(v33 + 8) = v14;
            if ((int32_t)(as_u32(v17) & 0x7fffffff) > 2139095039) {
                *(uint32_u *)v33 = 0;
            }
            v15 = v15 + 16;
            v14 = v14 + 176;
        } while (v3 != v15);
        ((void (*)(FD_ANYARGS))sub_14547ab20)(v4, local_48, (int64_t)v2,   &xmm0);
        v1 = 0;
        for (;;) {
            *(uint64_u *)(a2 + v1) = *(uint64_u *)(v4 + (v1 << 1) + 8);
            v1 = v1 + 8;
            if ((uint64_t)((int64_t)v2 << 3) == v1) {
                return __regs(  v1,   xmm0);
            }
        }
    }
    ((void (*)(FD_ANYARGS))sub_14547ab20)(v4, local_48, (int64_t)v2,   &xmm0,   &v1);
    return __regs(  v1,   xmm0);
}

void sub_14547ab20(struct s_14547ab20_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4, v5, v6, v9, v10, v11, v12, v23, v25, v32, v33, v36, v37, v40;
    void *v2, *v7, *v14, *v15, *v16, *v27, *v28, *v29, *v30, *v34, *v39, *v41, *v42, *v46, *v49, *v52,
        *v55, *v58, *v59;
    int64_t v3, v13, v18, v19, v20, v21, v22, v24, v26, v31;
    float v8, v17, v35, v38, v43, v44, v45, v47, v48, v53, v54, v56, v57, v62, v67;
    struct s_14547ab20_0 *v50, *v51, *v60, *v61, *v63, *v64, *v65, *v66, *v68, *v69;
    uint8_t local_68[16];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 512) {
        v2 = a2;
        for (;;) {
            v3 = v1 >> 5;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 4) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    v7 = (void *)a1 + (v6 << 4);
                    v8 = *(float_u *)v7;
                    *(uint32_u *)&local_68[8] = *(uint32_u *)(v7 + 12);
                    *(uint64_u *)local_68 = *(uint64_u *)(v7 + 4);
                    if (v3 > (int64_t)v5) {
                        v9 = v6;
                    } else {
                        v10 = v6;
                        do {
                            v11 = v10 << 1;
                            v12 = v11 + 2;
                            v9 = v11 + 1;
                            if (!(*(float_u *)((void *)a1 + (v12 << 4)) > *(float_u *)((void *)a1 + (v9 << 4)))) {
                                v9 = v12;
                            }
                            *(uint128_u *)((void *)a1 + (v10 << 4)) = *(uint128_u *)((void *)a1 + (v9 << 4));
                            v10 = v9;
                        } while (v10 < v5);
                    }
                    if (((uint8_t)v1 & 0x10) == 0 && v9 == v5) {
                        *(uint128_u *)((void *)a1 + (v5 << 4)) = *(uint128_u *)((void *)a1 + (v4 << 4));
                        v9 = v4;
                    }
                    if ((int64_t)v9 >= v3) {
                        for (;;) {
                            v13 = (int64_t)(v9 - 1) >> 1;
                            v14 = (void *)a1 + (v13 << 4);
                            if (!(*(float_u *)v14 > v8)) break;
                            *(uint128_u *)((void *)a1 + (v9 << 4)) = *(uint128_u *)v14;
                            if (v13 < v3) {
                                v9 = v13;
                                goto continue_b97;
                            }
                            v9 = v13;
                        }
                    }
                continue_b97:
                    v15 = (void *)a1 + (v9 << 4);
                    *(float_u *)v15 = v8;
                    *(uint64_u *)(v15 + 4) = *(uint64_u *)local_68;
                    *(uint32_u *)(v15 + 12) = *(uint32_u *)&local_68[8];
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 17) {
                    return;
                }
                do {
                    v16 = a2 - 16;
                    v17 = *(float_u *)v16;
                    *(uint32_u *)&local_68[8] = *(uint32_u *)(a2 - 4);
                    *(uint64_u *)local_68 = *(uint64_u *)(a2 - 12);
                    *(uint128_u *)v16 = *(uint128_u *)a1;
                    v18 = (uint64_t)v16 - (uint64_t)a1;
                    v19 = (v18 >> 4) - 1;
                    v20 = v19 >> 1;
                    if (v20 < 1) {
                        v21 = 0;
                    } else {
                        v22 = 0;
                        do {
                            v23 = v22 << 1;
                            v24 = v23 + 2;
                            v21 = v23 + 1;
                            if (!(*(float_u *)((void *)a1 + (v24 << 4)) > *(float_u *)((void *)a1 + (v21 << 4)))) {
                                v21 = v24;
                            }
                            *(uint128_u *)((void *)a1 + (v22 << 4)) = *(uint128_u *)((void *)a1 + (v21 << 4));
                            v22 = v21;
                        } while (v22 < v20);
                    }
                    if (((uint8_t)v18 & 0x10) == 0 && v21 == v20) {
                        *(uint128_u *)((void *)a1 + (v20 << 4)) = *(uint128_u *)((void *)a1 + (v19 << 4));
                        v21 = v19;
                    }
                    if (v21 < 1) goto continue_b114;
                    for (;;) {
                        v25 = v21 - 1;
                        v26 = v25 >> 1;
                        v27 = (void *)a1 + (v26 << 4);
                        if (!(*(float_u *)v27 > v17)) break;
                        *(uint128_u *)((void *)a1 + (v21 << 4)) = *(uint128_u *)v27;
                        if (v25 <= 1) {
                            v21 = 0;
                            break;
                        }
                        v21 = v26;
                    }
                continue_b114:
                    v28 = (void *)a1 + (v21 << 4);
                    *(float_u *)v28 = v17;
                    *(uint64_u *)(v28 + 4) = *(uint64_u *)local_68;
                    *(uint32_u *)(v28 + 12) = *(uint32_u *)&local_68[8];
                    a2 = v16;
                } while (v18 > 16);
                return;
            }
            v29 = a2 - 16;
            v30 = (void *)a1 + (v3 << 4);
            v31 = (int64_t)((uint64_t)v29 - (uint64_t)a1) >> 4;
            if (v31 > 40) {
                v32 = (uint64_t)(v31 + 1) >> 3;
                v33 = v32 << 4;
                v34 = (void *)a1 + v33;
                v35 = *(float_u *)v34;
                if (v35 > a1->f0x0_f32) {
                    *(uint128_t *)local_68 = *(uint128_u *)v34;
                    *(uint128_u *)v34 = *(uint128_u *)a1;
                    *(uint128_u *)a1 = *(uint128_t *)local_68;
                    v35 = *(float_u *)v34;
                }
                v36 = v32 << 5;
                v37 = v36 + (uint64_t)a1;
                if (*(float_u *)v37 > v35) {
                    *(uint128_t *)local_68 = *(uint128_u *)v37;
                    *(uint128_u *)v37 = *(uint128_u *)v34;
                    *(uint128_u *)v34 = *(uint128_t *)local_68;
                    if (*(float_u *)v34 > a1->f0x0_f32) {
                        *(uint128_t *)local_68 = *(uint128_u *)v34;
                        *(uint128_u *)v34 = *(uint128_u *)a1;
                        *(uint128_u *)a1 = *(uint128_t *)local_68;
                    }
                }
                v38 = *(float_u *)v30;
                v39 = v30 - v33;
                if (v38 > *(float_u *)v39) {
                    *(uint128_t *)local_68 = *(uint128_u *)v30;
                    *(uint128_u *)v30 = *(uint128_u *)v39;
                    *(uint128_u *)v39 = *(uint128_t *)local_68;
                    v38 = *(float_u *)v30;
                }
                v40 = v33 + (uint64_t)v30;
                if (*(float_u *)v40 > v38) {
                    *(uint128_t *)local_68 = *(uint128_u *)v40;
                    *(uint128_u *)v40 = *(uint128_u *)v30;
                    *(uint128_u *)v30 = *(uint128_t *)local_68;
                    if (*(float_u *)v30 > *(float_u *)v39) {
                        *(uint128_t *)local_68 = *(uint128_u *)v30;
                        *(uint128_u *)v30 = *(uint128_u *)v39;
                        *(uint128_u *)v39 = *(uint128_t *)local_68;
                    }
                }
                v41 = v29 - v36;
                v42 = v29 + (-v32 << 4);
                v43 = *(float_u *)v42;
                if (v43 > *(float_u *)v41) {
                    *(uint128_t *)local_68 = *(uint128_u *)v42;
                    *(uint128_u *)v42 = *(uint128_u *)v41;
                    *(uint128_u *)v41 = *(uint128_t *)local_68;
                    v43 = *(float_u *)v42;
                }
                if (*(float_u *)v29 > v43) {
                    *(uint128_t *)local_68 = *(uint128_u *)v29;
                    *(uint128_u *)v29 = *(uint128_u *)v42;
                    *(uint128_u *)v42 = *(uint128_t *)local_68;
                    if (*(float_u *)v42 > *(float_u *)v41) {
                        *(uint128_t *)local_68 = *(uint128_u *)v42;
                        *(uint128_u *)v42 = *(uint128_u *)v41;
                        *(uint128_u *)v41 = *(uint128_t *)local_68;
                    }
                }
                v44 = *(float_u *)v30;
                if (!(v44 > *(float_u *)v34)) {
                    v45 = v44;
                } else {
                    *(uint128_t *)local_68 = *(uint128_u *)v30;
                    *(uint128_u *)v30 = *(uint128_u *)v34;
                    *(uint128_u *)v34 = *(uint128_t *)local_68;
                    v45 = *(float_u *)v30;
                }
                if (!(*(float_u *)v42 > v45)) {
                    v46 = v30;
                } else {
                    *(uint128_t *)local_68 = *(uint128_u *)v42;
                    *(uint128_u *)v42 = *(uint128_u *)v30;
                    *(uint128_u *)v30 = *(uint128_t *)local_68;
                    if (*(float_u *)v30 > *(float_u *)v34) {
                        *(uint128_t *)local_68 = *(uint128_u *)v30;
                        *(uint128_u *)v30 = *(uint128_u *)v34;
                        *(uint128_u *)v34 = *(uint128_t *)local_68;
                        v46 = v30;
                    } else {
                        v46 = v30;
                    }
                }
            } else {
                v47 = *(float_u *)v30;
                if (!(v47 > a1->f0x0_f32)) {
                    v48 = v47;
                } else {
                    *(uint128_t *)local_68 = *(uint128_u *)v30;
                    *(uint128_u *)v30 = *(uint128_u *)a1;
                    *(uint128_u *)a1 = *(uint128_t *)local_68;
                    v48 = *(float_u *)v30;
                }
                if (!(*(float_u *)v29 > v48)) {
                    v46 = v30;
                } else {
                    *(uint128_t *)local_68 = *(uint128_u *)v29;
                    *(uint128_u *)v29 = *(uint128_u *)v30;
                    *(uint128_u *)v30 = *(uint128_t *)local_68;
                    if (!(*(float_u *)v30 > a1->f0x0_f32)) {
                        v46 = v30;
                    } else {
                        *(uint128_t *)local_68 = *(uint128_u *)v30;
                        *(uint128_u *)v30 = *(uint128_u *)a1;
                        *(uint128_u *)a1 = *(uint128_t *)local_68;
                        v46 = v30;
                    }
                }
            }
            while ((uint64_t)v46 > (uint64_t)a1) {
                v49 = v46 - 16;
                if (f32_lessgreater(*(float_u *)v46, *(float_u *)v49)) break;
                v46 = v49;
            }
            v50 = v30 + 16;
            while ((uint64_t)v50 < (uint64_t)a2) {
                if (f32_lessgreater(*(float_u *)v46, v50->f0x0_f32)) break;
                v50 = (void *)v50 + 16;
            }
            v51 = v50;
            v52 = v46;
            for (;;) {
                if ((uint64_t)v50 < (uint64_t)a2) {
                    v53 = v50->f0x0_f32;
                    v54 = *(float_u *)v46;
                    if (!(v54 > v53)) {
                        if (v53 > v54) goto L_b44;
                        if (v50 != v51) {
                            *(uint128_t *)local_68 = *(uint128_u *)v51;
                            *(uint128_u *)v51 = *(uint128_u *)v50;
                            *(uint128_u *)v50 = *(uint128_t *)local_68;
                        }
                        v51 = (void *)v51 + 16;
                    }
                    v50 = (void *)v50 + 16;
                    continue;
                }
            L_b44:
                if ((uint64_t)v52 <= (uint64_t)a1) {
                    v55 = v52;
                } else {
                    do {
                        v56 = *(float_u *)v46;
                        v55 = v52 - 16;
                        v57 = *(float_u *)v55;
                        if (!(v57 > v56)) {
                            if (v56 > v57) {
                                v55 = v52;
                                goto L_b51;
                            }
                            v58 = v46 - 16;
                            if (v52 == v46) {
                                v46 = v58;
                            } else {
                                *(uint128_t *)local_68 = *(uint128_u *)v58;
                                *(uint128_u *)v58 = *(uint128_u *)v55;
                                *(uint128_u *)v55 = *(uint128_t *)local_68;
                                v46 = v58;
                            }
                        }
                        v52 = v55;
                    } while ((uint64_t)v52 > (uint64_t)a1);
                }
            L_b51:
                if (v50 == a2 && v55 == a1) break;
                if (v55 == a1) {
                    if (v51 != v50) {
                        *(uint128_t *)local_68 = *(uint128_u *)v46;
                        *(uint128_u *)v46 = *(uint128_u *)v51;
                        *(uint128_u *)v51 = *(uint128_t *)local_68;
                    }
                    *(uint128_t *)local_68 = *(uint128_u *)v46;
                    *(uint128_u *)v46 = *(uint128_u *)v50;
                    *(uint128_u *)v50 = *(uint128_t *)local_68;
                    v50 = (void *)v50 + 16;
                    v46 = v46 + 16;
                    v51 = (void *)v51 + 16;
                    v52 = v55;
                } else {
                    v52 = v55 - 16;
                    if (v50 == a2) {
                        v59 = v46 - 16;
                        if (v55 != v46) {
                            *(uint128_t *)local_68 = *(uint128_u *)v52;
                            *(uint128_u *)v52 = *(uint128_u *)v59;
                            *(uint128_u *)v59 = *(uint128_t *)local_68;
                        }
                        *(uint128_t *)local_68 = *(uint128_u *)v59;
                        v51 = (void *)v51 - 16;
                        *(uint128_u *)v59 = *(uint128_u *)v51;
                        *(uint128_u *)v51 = *(uint128_t *)local_68;
                        v46 = v59;
                    } else {
                        *(uint128_t *)local_68 = *(uint128_u *)v50;
                        *(uint128_u *)v50 = *(uint128_u *)v52;
                        *(uint128_u *)v52 = *(uint128_t *)local_68;
                        v50 = (void *)v50 + 16;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if ((int64_t)((uint64_t)v46 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v51)) {
                sub_14547ab20(v51, a2, a3);
                v2 = v46;
                a2 = v46;
                v51 = a1;
            } else {
                sub_14547ab20(a1, v46, a3);
                v2 = a2;
                a1 = v51;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
            if ((int64_t)v1 < 513) {
                a1 = v51;
                break;
            }
        }
    }
    if (a1 != a2 && (void *)&a1->f0x10_32 != a2) {
        v60 = a1;
        v61 = (void *)a1 + 16;
        for (;;) {
            v62 = v60->f0x10_f32;
            *(uint32_u *)&local_68[8] = v60->f0x1c_32;
            *(uint64_u *)local_68 = v60->f0x14_64;
            if (v62 > a1->f0x0_f32) {
                sub_140301860(a1, v61, (void *)v60 + 32);
                v63 = a1;
            } else if (!(v62 > *(float_u *)((void *)v61 - 16))) {
                v63 = v61;
            } else {
                v64 = v61;
                for (;;) {
                    v63 = (void *)v64 - 16;
                    *(uint128_u *)v64 = *(uint128_u *)v63;
                    if (v62 > *(float_u *)((void *)v64 - 32)) {
                        v64 = v63;
                    } else {
                        break;
                    }
                }
            }
            v63->f0x0_f32 = v62;
            v63->f0x4_64 = *(uint64_u *)local_68;
            v63->f0xc_32 = *(uint32_u *)&local_68[8];
            if ((void *)&v61->f0x10_32 != a2) {
                v60 = v61;
                v61 = (void *)v61 + 16;
            } else {
                break;
            }
        }
        return;
    }
    if (((a1 != a2) & ((void *)&a1->f0x10_32 != a2)) != 1) {
        return;
    }
    v65 = a1;
    v66 = (void *)a1 + 16;
    for (;;) {
        v67 = v65->f0x10_f32;
        *(uint32_u *)&local_68[8] = v65->f0x1c_32;
        *(uint64_u *)local_68 = v65->f0x14_64;
        if (v67 > a1->f0x0_f32) {
            sub_140301860(a1, v66, (void *)v65 + 32);
            v68 = a1;
        } else {
            if (!(v67 > *(float_u *)((void *)v66 - 16))) {
                v68 = v66;
                goto continue_b81;
            }
            v69 = v66;
            for (;;) {
                v68 = (void *)v69 - 16;
                *(uint128_u *)v69 = *(uint128_u *)v68;
                if (v67 > *(float_u *)((void *)v69 - 32)) {
                    v69 = v68;
                } else {
                    break;
                }
            }
        }
    continue_b81:
        v68->f0x0_f32 = v67;
        v68->f0x4_64 = *(uint64_u *)local_68;
        v68->f0xc_32 = *(uint32_u *)&local_68[8];
        if ((void *)&v66->f0x10_32 != a2) {
            v65 = v66;
            v66 = (void *)v66 + 16;
        } else {
            break;
        }
    }
    return;
}
