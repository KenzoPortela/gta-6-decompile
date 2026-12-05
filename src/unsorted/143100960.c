#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143100960.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140006c10.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14002dec0.h"
#include "unsorted/140049600.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140077e40.h"
#include "unsorted/140096e60.h"
#include "unsorted/1400c6700.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/1403303f0.h"
#include "unsorted/1403945f0.h"
#include "unsorted/1407558c0.h"
#include "unsorted/140b381e0.h"
#include "unsorted/140b60f10.h"
#include "unsorted/141702a90.h"
#include "unsorted/141db89c0.h"
#include "unsorted/142036c10.h"
#include "unsorted/142d02490.h"
#include "unsorted/142d024f0.h"
#include "unsorted/142d02550.h"
#include "unsorted/142d025e0.h"
#include "unsorted/142d02710.h"
#include "unsorted/1430e64f0.h"
#include "unsorted/1432ec530.h"
#include "unsorted/143815580.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e523e0.h"
#include "unsorted/144e929d0.h"
#include "unsorted/144f1f5f0.h"
#include "unsorted/144f924c0.h"
#include "unsorted/14547cb70.h"
#include "unsorted/1455b7120.h"
#include "unsorted/1455db8cc.h"

void sub_143100960(struct s_143100960_0 *a1, uint64_t a2, struct s_143100960_2 *a3, struct s_143100960_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_143100960_32 *v1;
    struct s_143100960_33 *v2;
    bool v3, v24, v44, v52, v55, v57;
    uint32_t v4, v9, v11, v12, v13, v15, v16, v19, v20, v21, v22, v23, v25, v26, v27, v28, v30, v33, v34,
        v37, v38, v39, v40, v41, v43, v45, v48, v49, v50, v51, v53, v54, v56, v58, v60, v61, v62, v64,
        v65, v67;
    struct s_143100960_34 *v5;
    uint64_t v6, v68, v69;
    void *v7, *v10, *v17, *v29, *v35, *v42, *v46, *v66, *v71;
    struct s_143100960_35 *v8, *v63;
    uint128_t v14, v18, v31, v32, v36, v47;
    uint16_t v59;
    struct s_143100960_36 *v70;
    struct s_143100960_37 *v72;
    uint128_t local_90;
    uint16_t local_76;
    uint8_t local_74[28];

    *(uint64_u *)&local_74[20] = a2;
    *(uint64_u *)&local_74[12] = a7;
    v1 = (struct s_143100960_32 *)a6;
    v2 = (struct s_143100960_33 *)a5;
    *(ptr_u *)&local_74[4] = a1;
    local_76 = a1->f0x18_16;
    v3 = a4 == NULL;
    if (!v3) {
        v4 = a4->f0x24_32;
        if (a4->f0x70_8 == 0) {
            if (v4 != 0 || a4->f0x38_16 != 0 || a4->f0x54_32 != 0 || a4->f0x44_32 != 0 || a4->f0x64_32 != 0) {
                v5 = *(ptr_u *)&local_74[4];
                sub_143101380(v5, v2, a4, v5->f0x38_64); return;
            }
        } else if (v4 != 0) {
            sub_142d02490(v4, a4->f0x28_64, local_74, local_76);
            v2->f0x48_32 = *(uint32_u *)local_74;
        }
    }
    if (v2->f0x48_32 != 0) {
        return;
    }
    v6 = 0;
    do {
        v7 = (void *)v2 + (v6 << 3);
        if (*(uint32_u *)v7 != 0) goto continue_b67;
        if (a3 == NULL) {
            v8 = NULL;
        } else {
            v9 = a3->f0x0_32;
            v10 = (void *)a3->f0x8_64;
            if (v9 != 0) {
                v11 = (uint32_t)v6 * 0x85ebca6b;
                v12 = ((v11 >> 13) ^ v11) * 0xc2b2ae35;
                v13 = (v12 >> 16) ^ v12;
                v14 = (uint8_t)v13 & 0x7f;
                v15 = v13 >> 7;
                for (;;) {
                    v16 = v15 & (v9 - 1);
                    v17 = v10 + (uint64_t)v16 * 400;
                    v18 = *(uint128_t *)v17;
                    v19 = movemask8x16(v_eq8x16(v18, v_shuffle8x16(v14, v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v19 != 0) {
                        v20 = (uint16_t)v19;
                        for (;;) {
                            v21 = ctz32(v20);
                            if (v6 == *(uint32_u *)(v17 + 16 + (uint64_t)v21 * 24)) {
                                v22 = v21 | (v16 << 4);
                                goto break_b15;
                            }
                            v23 = (v20 - 1) & v20;
                            if (v23 == 0) break;
                            v20 = v23;
                        }
                    }
                    if (movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0)) != 0) {
                        v22 = 0xffffffff;
                        break;
                    }
                    v15 = v16 + 1;
                }
            } else {
                v22 = 0xffffffff;
            }
        break_b15:
            v24 = v22 == -1;
            v8 = (struct s_143100960_35 *)(v24 ? 0 : (v24 ? 0 : (uint64_t)v10 + (uint64_t)(v22 >> 4) * 400 + (uint64_t)(v22 & 0xf) * 24 + 16) + 8);
        }
        if (v1 != NULL) {
            v25 = v1->f0x20_32;
            if (v25 != 0) {
                v26 = (uint32_t)v6 * 0x85ebca6b;
                v27 = ((v26 >> 13) ^ v26) * 0xc2b2ae35;
                v28 = (v27 >> 16) ^ v27;
                v29 = (void *)v1->f0x28_64;
                v30 = v28 >> 7;
                v31 = (uint8_t)v28 & 0x7f;
                v32 = v_shuffle8x16(v31, v31, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                v33 = v30;
                for (;;) {
                    v34 = v33 & (v25 - 1);
                    v35 = v29 + (uint64_t)v34 * 144;
                    v36 = *(uint128_t *)v35;
                    v37 = movemask8x16(v_eq8x16(v36, v32));
                    if (v37 != 0) {
                        v38 = (uint16_t)v37;
                        for (;;) {
                            v39 = ctz32(v38);
                            if (v6 == *(uint32_u *)(v35 + ((uint64_t)v39 << 3) + 16)) {
                                v40 = (v34 << 4) | v39;
                                if (v40 == -1) goto break_b19;
                                if (*(uint8_t *)(v29 + (uint64_t)(v40 >> 4) * 144 + ((uint64_t)(v39 & 0xf) << 3) + 20) != 1) goto break_b19;
                                v41 = v1->f0x10_32;
                                v42 = (void *)v1->f0x18_64;
                                if (v41 == 0) {
                                    v43 = 0xffffffff;
                                    v44 = v43 != -1;
                                    v8 = (struct s_143100960_35 *)(v44 ? (v44 ? (uint64_t)v42 + (uint64_t)(v43 >> 4) * 400 + (uint64_t)(v43 & 0xf) * 24 + 16 : 0) + 8 : (uint64_t)v8);
                                    goto break_b19;
                                }
                                for (;;) {
                                    v45 = v30 & (v41 - 1);
                                    v46 = v42 + (uint64_t)v45 * 400;
                                    v47 = *(uint128_t *)v46;
                                    v48 = movemask8x16(v_eq8x16(v47, v32));
                                    if (v48 != 0) {
                                        v49 = (uint16_t)v48;
                                        for (;;) {
                                            v50 = ctz32(v49);
                                            if (v6 == *(uint32_u *)(v46 + 16 + (uint64_t)v50 * 24)) {
                                                v51 = v50 | (v45 << 4);
                                                v52 = v51 != -1;
                                                v8 = (struct s_143100960_35 *)(v52 ? (v52 ? (uint64_t)v42 + (uint64_t)(v51 >> 4) * 400 + (uint64_t)(v51 & 0xf) * 24 + 16 : 0) + 8 : (uint64_t)v8);
                                                goto break_b19;
                                            }
                                            v53 = (v49 - 1) & v49;
                                            if (v53 == 0) break;
                                            v49 = v53;
                                        }
                                    }
                                    if (movemask8x16(v_select8x16(v47, v_neg8x16(v47), v47) & v_ne8x16(v47, 0)) != 0) {
                                        v54 = 0xffffffff;
                                        break;
                                    }
                                    v30 = v45 + 1;
                                }
                                v55 = v54 != -1;
                                v8 = (struct s_143100960_35 *)(v55 ? (v55 ? (uint64_t)v42 + (uint64_t)(v54 >> 4) * 400 + (uint64_t)(v54 & 0xf) * 24 + 16 : 0) + 8 : (uint64_t)v8);
                                goto break_b19;
                            }
                            v56 = (v38 - 1) & v38;
                            if (v56 == 0) break;
                            v38 = v56;
                        }
                    }
                    if (movemask8x16(v_select8x16(v36, v_neg8x16(v36), v36) & v_ne8x16(v36, 0)) != 0) break;
                    v33 = v34 + 1;
                }
            }
        }
    break_b19:
        v57 = v6 == 0;
        if (v57) {
            if (v3) {
                v58 = v2->f0x0_32;
            } else {
                v59 = a4->f0x38_16;
                if (v59 == 0) {
                    v60 = a4->f0x7c_32;
                    if (v60 == 0) {
                        v58 = v2->f0x0_32;
                    } else {
                        sub_142d02550(v60, local_74, local_76);
                        v61 = *(uint32_u *)local_74;
                        v2->f0x0_32 = v61;
                        v58 = v61;
                    }
                } else {
                    sub_142d024f0(a4->f0x30_64, v59, local_74, local_76);
                    v62 = *(uint32_u *)local_74;
                    v2->f0x0_32 = v62;
                    v58 = v62;
                }
            }
            if (v58 != 0) goto continue_b67;
            if (*(uint64_u *)&local_74[20] != 0 && v8 == NULL) {
                v63 = *(ptr_u *)&local_74[20];
                v8 = v63->f0x4_32 != 0 ? v63 : NULL;
            }
        }
        if (v3) {
            v64 = *(uint32_u *)v7;
        } else {
            v65 = a4->f0x40_32;
            v66 = (void *)a4->f0x48_64;
            if ((uint8_t)sub_1455b7120(v65, v66, (uint32_t)v6) == 0) {
                v64 = *(uint32_u *)v7;
            } else {
                sub_142d025e0(v65, v66, local_74, (uint32_t)v6, local_76);
                v67 = *(uint32_u *)local_74;
                *(uint32_u *)v7 = v67;
                v64 = v67;
            }
        }
        if (v64 != 0) goto continue_b67;
        if ((v3 | v57) != 0) {
            v68 = 0;
        } else {
            v68 = sub_1455b7120(a4->f0x60_32, a4->f0x68_64, (uint32_t)v6);
        }
        if (((v8 != NULL) | (uint8_t)v68) == 0) {
            if ((v3 | (v6 != 0)) != 0) {
                if (v3) goto L_143100c8d;
            } else if (a4->f0x54_32 != 0) goto L_b65;
            if ((uint8_t)sub_1455b7120(a4->f0x60_32, a4->f0x68_64, (uint32_t)v6) == 0) goto continue_b67;
            goto L_b65;
        }
    L_143100c8d:
        if ((uint8_t)v68 == 0) {
            if (v8 == NULL) goto continue_b67;
            v69 = *(uint64_u *)&local_74[12];
            sub_1431015d0(*(uint64_u *)&local_74[4], v8, (uint32_t)v6, a4, v2, v1, v69);
            if (v69 == 0) goto continue_b67;
            if (*(uint8_t *)*(uint64_u *)&local_74[12] == 0) goto continue_b67;
            return;
        }
    L_b65:
        local_90 = 0;
        v70 = *(ptr_u *)&local_74[4];
        sub_140b60f10(local_74, v70, v2, 0, 0, (uint32_t)v6, a4, __unset(stack_40), __unset(stack_48));
        *(uint32_u *)v7 = *(uint32_u *)local_74;
        v71 = (void *)v70->f0x38_64;
        if (((v71 == NULL) | (v6 != 7)) == 0) {
            *(uint64_u *)v71 = sub_142d02710(a4->f0x60_32, a4->f0x68_64);
        }
    continue_b67:
        v6 = v6 + 1;
    } while (v6 != 9);
    if (v2->f0x0_32 == 0) {
        v72 = *(ptr_u *)&local_74[4];
        sub_143100f20(v72->f0x4_32, v72->f0x18_32, v2); return;
    }
    return;
}

void sub_143100f20(uint32_t a1, uint32_t a2, struct s_143100f20_2 *a3)
{
    struct s_143100f20_32 *v1;
    uint64_t v2, v5, v6;
    int32_t v3;
    void *v4;
    int64_t v7, v8;
    uint8_t local_168[8];
    uint64_t local_15c;
    uint8_t local_154[12];
    uint8_t local_148[16];
    uint8_t local_138[256];

    if ((a3->f0x0_32 | a3->f0x48_32) != 0) {
        return;
    }
    v1 = (struct s_143100f20_32 *)sub_144e929d0(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x60_64;
    if ((uint8_t)sub_1400c6700(v2) == 0) {
        return;
    }
    *(ptr_u *)&local_148[8] = local_138;
    *(uint64_u *)local_154 = 0x4f9263bb518e5c1c;
    *(uint64_u *)local_148 = 64;
    *(uint32_u *)&local_154[8] = 0xcc751d74;
    local_15c = 0xbfba2e46ea102dd;
    sub_143816870(v2, local_154, 3, &local_15c, 2, 0, 0, local_148, 1, 1, 1);
    v3 = *(uint32_u *)&local_148[4];
    if (v3 == 0) {
        sub_143815a10(local_168, v1->f0x60_64);
        a3->f0x48_32 = *(uint32_u *)local_168;
        v4 = *(ptr_u *)&local_148[8];
    } else {
        sub_144e523e0(local_168, a2);
        v5 = *(uint64_u *)local_168;
        v6 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
        *(uint64_u *)local_168 = v6;
        v7 = (uint32_t)v6 & 0x7fffffff;
        v8 = v7 / v3;
        if ((int32_t)v8 != v8) __trap("de");
        v4 = *(ptr_u *)&local_148[8];
        a3->f0x0_32 = *(uint32_u *)(v4 + ((uint64_t)(uint32_t)(v7 % v3) << 2));
    }
    *(uint32_u *)&local_148[4] = 0;
    if (((v4 == NULL) | ((void *)local_138 == v4)) == 0) {
        sub_144d9c130(v4);
    }
    return;
}

void sub_143101090(void *a1, struct s_143101090_1 *a2)
{
    uint64_t rbx;
    struct s_143101090_33 *v1;
    struct s_143101090_34 *v2;
    uint64_t v3, v7, v13, v14, v23, v24, v25, v29, v30;
    uint32_t v4, v8, v15, v16, v17, v28;
    void *v5, *v6, *v11, *v12, *v19, *v27;
    struct s_143101090_35 *v9;
    int32_t v10, v26;
    struct s_143101090_36 *v18;
    uint8_t v20;
    struct s_143101090_37 *v21;
    struct s_143101090_38 *v22;
    int64_t v31, v32;
    uint64_t local_160;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[16];
    uint8_t local_128[256];

    v1 = (struct s_143101090_33 *)sub_144e929d0(a2->f0x4_32);
    if (v1 == NULL) {
        *(uint32_u *)a1 = 0;
        return;
    }
    if ((~v1->f0x3da_8 & 0x60) == 0) {
        *(uint32_u *)a1 = 0;
        return;
    }
    v2 = *(ptr_u *)&g_14a922f30;
    if (v2 == NULL) {
        *(uint32_u *)a1 = 0;
        return;
    }
    v3 = v1->f0x60_64;
    if (v3 == 0) {
        *(uint32_u *)a1 = 0;
        return;
    }
    if (v2->f0x20_8 != 1 || v2->f0x21_8 == 1) {
        v4 = v2->f0x14_32;
        if (v4 == 0) {
            *(uint32_u *)a1 = 0;
            return;
        }
        v5 = (void *)v2->f0x18_64;
        v6 = *(ptr_u *)&g_14ab83ec0;
        v7 = 0;
        for (;;) {
            v8 = *(uint32_u *)(v5 + v7);
            v9 = v6 + v8;
            if (*(uint64_u *)((v8 != 0 ? (uint64_t)v9 : (uint64_t)v8) + 32) == v3) break;
            v7 = v7 + 4;
            if ((uint64_t)v4 << 2 == v7) {
                *(uint32_u *)a1 = 0;
                return;
            }
        }
    } else {
        v10 = v2->f0x14_32 - 1;
        if (v10 < 0) {
            *(uint32_u *)a1 = 0;
            return;
        }
        v11 = (void *)v2->f0x18_64;
        v12 = *(ptr_u *)&g_14ab83ec0;
        v13 = 0;
        v14 = (uint32_t)v10;
        for (;;) {
            v15 = (uint32_t)(v13 + v14) >> 1;
            v16 = *(uint32_u *)(v11 + ((uint64_t)v15 << 2));
            v9 = v12 + v16;
            rbx = *(uint64_u *)((v16 != 0 ? (uint64_t)v9 : (uint64_t)v16) + 32);
            if (rbx == v3) break;
            if (rbx > v3) {
                v14 = v15 - 1;
            } else {
                v13 = v15 + 1;
            }
            if ((int32_t)v13 > (int32_t)v14) {
                *(uint32_u *)a1 = 0;
                return;
            }
        }
    }
    if (v9 == NULL || v9->f0x19_8 == 0) {
        *(uint32_u *)a1 = 0;
        return;
    }
    v17 = a2->f0x64_32;
    if (v17 != 0) {
        v18 = (struct s_143101090_36 *)sub_144f1f810(v17);
        if (v18 != NULL) goto L_b23;
    }
    if (a2->f0x6d_8 != 1) {
        *(uint32_u *)a1 = 0;
        return;
    }
    if (a2->f0x6e_8 == 1) {
        v19 = *(ptr_u *)&g_14a9e88c0;
        local_158 = *(uint128_t *)((void *)a2 + 32);
        v20 = (uint8_t)sub_142036c10(v19, &local_158);
        goto L_b28;
    }
    local_148 = *(uint128_t *)((void *)a2 + 32);
    v18 = (struct s_143101090_36 *)sub_141702a90(&local_148, 0);
    if (v18 == NULL) {
        *(uint32_u *)a1 = 0;
        return;
    }
L_b23:
    v21 = (struct s_143101090_37 *)sub_144f93d60(v18->f0x24_32, v18->f0x28_64, 145);
    if (v21 == NULL) {
        *(uint32_u *)a1 = 0;
        return;
    }
    v20 = v21->f0xc_32 == 0xc843bb20;
L_b28:
    v22 = (struct s_143101090_38 *)v9->f0x10_64;
    v23 = sub_1402f4220(v22->f0x54_32, v22->f0x58_64, 0x92891d6e);
    v24 = sub_141db89c0(v20, v1->f0x1dc_32 - 7 < 2, (uint8_t)v23);
    *(ptr_u *)&local_138[8] = local_128;
    *(uint64_u *)local_138 = 64;
    if (*(int32_u *)&g_147f56e4c > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147f56e4c);
        if (*(uint32_u *)&g_147f56e4c == -1) {
            *(uint32_u *)&g_147f56e48 = 0x6ea102dd;
            sub_1455db934(&g_147f56e4c);
        }
    }
    v25 = (uint32_t)v24 << 4;
    sub_1432ec530(*(uint64_u *)(g_147f4a0b8 + v25), *(uint32_u *)(g_147f4a0b4 + v25), &g_147f56e48, 1, 0, 0, local_138);
    v26 = *(uint32_u *)&local_138[4];
    if (v26 == 0) {
        v27 = *(ptr_u *)&local_138[8];
        v28 = 0;
    } else {
        sub_144e523e0(&local_160, a2->f0x18_32);
        v29 = local_160;
        v30 = (uint64_t)(uint32_t)v29 * 0x5cdcfaa7 + (v29 >> 32);
        local_160 = v30;
        v31 = (uint32_t)v30 & 0x7fffffff;
        v32 = v31 / v26;
        if ((int32_t)v32 != v32) __trap("de");
        v27 = *(ptr_u *)&local_138[8];
        v28 = *(uint32_u *)(v27 + ((uint64_t)(uint32_t)(v31 % v26) << 2));
    }
    *(uint32_u *)a1 = v28;
    *(uint32_u *)&local_138[4] = 0;
    if (((v27 == NULL) | ((void *)local_128 == v27)) != 0) {
        return;
    }
    sub_144d9c130(v27);
    return;
}

void sub_143101380(struct s_143101380_0 *a1, struct s_143101380_1 *a2, struct s_143101380_2 *a3, void *a4)
{
    uint32_t v1, v2, v3, v5, v9, v12, v16;
    uint16_t v4;
    uint64_t v6, v7, v8, v10, v14;
    void *v11, *v13, *v15, *v17;
    uint128_t local_70;
    uint32_t local_5c;

    v1 = a2->f0x48_32;
    if ((a2->f0x0_32 | v1) != 0) {
        v2 = v1;
    } else {
        v3 = a3->f0x24_32;
        if (v3 == 0) {
            if (a3->f0x54_32 == 0) {
                v4 = a3->f0x38_16;
                if (v4 == 0) {
                    v5 = a3->f0x7c_32;
                    if (v5 != 0) {
                        sub_142d02550(v5, &local_5c, a1->f0x18_16);
                        v6 = (uint64_t)&local_5c;
                        a2->f0x0_32 = *(uint32_u *)v6;
                    }
                } else {
                    sub_142d024f0(a3->f0x30_64, v4, &local_5c, a1->f0x18_16);
                    v7 = (uint64_t)&local_5c;
                    a2->f0x0_32 = *(uint32_u *)v7;
                }
                v2 = a2->f0x48_32;
            } else {
                local_70 = 0;
                sub_140b60f10(&local_5c, a1, a2, 0, 0, 0, a3, __unset(stack_40), __unset(stack_48));
                v8 = (uint64_t)&local_5c;
                a2->f0x0_32 = *(uint32_u *)v8;
                v2 = a2->f0x48_32;
            }
        } else {
            sub_142d02490(v3, a3->f0x28_64, &local_5c, a1->f0x18_16);
            v9 = local_5c;
            a2->f0x48_32 = v9;
            v2 = v9;
        }
    }
    if (v2 != 0) {
        return;
    }
    if (a4 == NULL) {
        v10 = 0;
        do {
            v11 = (void *)a2 + (v10 << 3);
            if (*(uint32_u *)v11 != 0) goto continue_b30;
            if ((uint8_t)sub_1455b7120(a3->f0x60_32, a3->f0x68_64, (uint32_t)v10) == 0) {
                v12 = a3->f0x40_32;
                v13 = (void *)a3->f0x48_64;
                if ((uint8_t)sub_1455b7120(v12, v13, (uint32_t)v10) == 0) goto continue_b30;
                sub_142d025e0(v12, v13, &local_5c, (uint32_t)v10, a1->f0x18_16);
            } else {
                local_70 = 0;
                sub_140b60f10(&local_5c, a1, a2, 0, 0, (uint32_t)v10, a3, __unset(stack_40), __unset(stack_48));
            }
            *(uint32_u *)v11 = local_5c;
        continue_b30:
            v10 = v10 + 1;
        } while (v10 != 9);
    } else {
        v14 = 0;
        do {
            v15 = (void *)a2 + (v14 << 3);
            if (*(uint32_u *)v15 != 0) goto continue_b16;
            if ((uint8_t)sub_1455b7120(a3->f0x60_32, a3->f0x68_64, (uint32_t)v14) == 0) {
                v16 = a3->f0x40_32;
                v17 = (void *)a3->f0x48_64;
                if ((uint8_t)sub_1455b7120(v16, v17, (uint32_t)v14) != 0) {
                    sub_142d025e0(v16, v17, &local_5c, (uint32_t)v14, a1->f0x18_16);
                    *(uint32_u *)v15 = local_5c;
                }
            } else {
                local_70 = 0;
                sub_140b60f10(&local_5c, a1, a2, 0, 0, (uint32_t)v14, a3, __unset(stack_40), __unset(stack_48));
                *(uint32_u *)v15 = local_5c;
                if (v14 == 7) {
                    *(uint64_u *)a4 = sub_142d02710(a3->f0x60_32, a3->f0x68_64);
                }
            }
        continue_b16:
            v14 = v14 + 1;
        } while (v14 != 9);
    }
    return;
}

uint64_t sub_1431015d0(struct s_1431015d0_0 *a1, struct s_1431015d0_1 *a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v2, v8, v9, v10, v13, v14;
    uint32_t v3, v4, v5, v6, v11;
    struct s_1431015d0_32 *v7;
    int64_t v12;
    uint64_t local_48;

    sub_144e523e0(&local_48, a1->f0x18_32);
    v1 = local_48;
    v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    local_48 = v2;
    v3 = a2->f0x4_32;
    if (v3 == 0) {
        return v2;
    }
    v4 = (uint32_t)v2 & 0x7fffffff;
    v5 = v4 - (uint32_t)(((uint64_t)v4 * 0x288df0cb) >> 36) * 101;
    v6 = 0;
    v7 = (struct s_1431015d0_32 *)a2->f0x8_64;
    v8 = 0;
    v9 = 48;
    v10 = 0xffffffffffffffd0;
    for (;;) {
        v11 = v7->f0x20_8 + v6;
        if (v5 <= (uint8_t)v11) break;
        v8 = v8 + 1;
        if (v3 == v8) {
            return v5;
        }
        v6 = v11;
        v7 = (void *)v7 + 48;
        v9 = v9 - 48;
        v10 = v10 - 48;
    }
    v2 = sub_14547cb70(a1, v7, a3, a4, a5, a6);
    if ((uint8_t)v2 != 0) {
        return v2;
    }
    v12 = v8 + 1;
    v13 = -v9;
    for (;;) {
        if (v12 < 2) {
            v14 = -v10;
            break;
        }
        v2 = sub_14547cb70(a1, v13 + a2->f0x8_64, a3, a4, a5, a6);
        if ((uint8_t)v2 != 0) {
            return v2;
        }
        v12 = v12 - 1;
        v13 = v13 - 48;
    }
    for (;;) {
        v2 = a2->f0x4_32;
        v8 = v8 + 1;
        if (v8 >= v2) break;
        v2 = sub_14547cb70(a1, v14 + a2->f0x8_64, a3, a4, a5, a6);
        if ((uint8_t)v2 != 0) {
            return v2;
        }
        v14 = v14 + 48;
    }
    if (a7 != 0) {
        v2 = a7;
        *(uint8_t *)v2 = 1;
    }
    return v2;
}
