#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142033700.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140055660.h"
#include "unsorted/1403365c0.h"
#include "unsorted/14061bce0.h"
#include "unsorted/14061bec0.h"
#include "unsorted/1407b9bd0.h"
#include "unsorted/141024b70.h"
#include "unsorted/14109e7b0.h"
#include "unsorted/141116f00.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/145162130.h"
#include "unsorted/1453c0060.h"
#include "unsorted/145647140.h"

void sub_142033700(struct s_142033700_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1, v3, v4, v10, v13, v14, v46, v47, v49, v54;
    struct s_142033700_32 *v2;
    uint64_t v5, v9, v16, v22, v23, v25, v28, v29, v30, v36, v37, v38, v39, v41, v43, v44, v51;
    struct s_142033700_33 *v6;
    struct s_142033700_34 *v7;
    struct s_142033700_35 *v8;
    void *v11, *v12, *v15, *v20, *v21, *v24, *v32, *v33, *v34, *v45, *v48, *v50;
    uint8_t v17, v40, v42, v52;
    struct s_142033700_36 *v18;
    uint16_t v19, v26, v27, v31;
    struct s_142033700_39 *v35;
    struct s_142033700_38 *v53;
    uint8_t local_68[40];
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
    v1 = a1->f0x9c_32;
    v2 = (struct s_142033700_32 *)sub_145162130(v1);
    v3 = v2->f0x2c_32;
    if (v3 == 0) {
        if (v2->f0x3c_32 != 1) {
            return;
        }
        v4 = *(uint32_u *)(*(uint64_u *)v2->f0x40_64 + 244);
        if (v4 == 0) {
            return;
        }
        v5 = v4;
    } else {
        v5 = v3;
    }
    v6 = (struct s_142033700_33 *)sub_1453c0100(v1);
    if (v6 == NULL) {
        return;
    }
    v7 = (struct s_142033700_34 *)v6->f0x18_64;
    if (v7 == NULL) {
        return;
    }
    v8 = (struct s_142033700_35 *)v7->f0x220_64;
    if (v8 == NULL) {
        return;
    }
    *(uint32_u *)&local_68[36] = v3;
    __chkstk();
    v9 = (uint64_t)local_68 - ((((uint64_t)(uint32_t)v5 << 3) + 15) & 0xfffffffffffffff0);
    v10 = *(uint32_u *)&g_148982234;
    if (v10 != 0) {
        v11 = (void *)v8->f0x20_64;
        v12 = *(ptr_u *)&g_148982238;
        *(ptr_u *)local_68 = (void *)v2 + 16;
        *(ptr_u *)&local_68[8] = (void *)v2 + 24;
        v13 = *(uint32_u *)v11;
        v14 = v5 - 1;
        v15 = v12;
        v16 = 0;
        v17 = 0;
        do {
            v18 = *(ptr_u *)(v15 + 32);
            v19 = v18->f0x108_16;
            if (v19 == 0) goto continue_b7;
            v20 = (void *)v18->f0x100_64;
            v21 = v20;
            v22 = (uint32_t)v19 << 2;
            while (*(uint32_u *)v21 != v13) {
                if (v22 == 4) goto continue_b7;
                v21 = v21 + 4;
                v22 = v22 - 4;
            }
            v23 = (uint64_t)v21 - (uint64_t)v20;
            if ((uint32_t)(~v23 >> 2) == 0) goto continue_b7;
            v24 = (void *)v18->f0x120_64;
            *(ptr_u *)&local_68[16] = a1;
            *(uint64_u *)&local_68[24] = v5;
            v25 = ((v23 >> 2) & 0xffffffff) << 1;
            v26 = *(uint16_u *)(v24 + v25);
            if (v26 != 0) {
                if ((uint32_t)v16 != (uint32_t)v5) {
                    v27 = *(uint16_u *)(v18->f0x110_64 + v25);
                    v28 = (uint32_t)v16;
                    v29 = ((uint32_t)v27 << 1) + *(uint64_u *)(*(uint64_u *)(v15 + 40) + 8);
                    v30 = (uint64_t)v27 + 1;
                    for (;;) {
                        v16 = (uint32_t)(v28 + 1);
                        *(uint64_u *)(v9 + ((uint64_t)(uint32_t)v28 << 3)) = v29;
                        if (v30 >= v26 + (uint64_t)v27) break;
                        if (v14 != (uint32_t)v28) {
                            v28 = v16;
                            v29 = v29 + 2;
                            v30 = v30 + 1;
                        } else {
                            break;
                        }
                    }
                }
            }
            v31 = v18->f0x130_16;
            a1 = *(ptr_u *)&local_68[16];
            if (v31 != 0) {
                if (v31 != 1) {
                    if (v31 != 2) {
                        v5 = *(uint64_u *)&local_68[24];
                        v17 = v17 | ((uint32_t)v16 == 1);
                        goto continue_b7;
                    }
                    v32 = (void *)v2 + 32;
                    v5 = *(uint64_u *)&local_68[24];
                    *(uint64_u *)v32 = *(uint64_u *)(v15 + 40);
                } else {
                    v33 = *(ptr_u *)&local_68[8];
                    v5 = *(uint64_u *)&local_68[24];
                    *(uint64_u *)v33 = *(uint64_u *)(v15 + 40);
                }
            } else {
                v34 = *(ptr_u *)local_68;
                v5 = *(uint64_u *)&local_68[24];
                *(uint64_u *)v34 = *(uint64_u *)(v15 + 40);
            }
            v17 = v17 | ((uint32_t)v16 == 1);
        continue_b7:
            v15 = v15 + 64;
        } while ((uint64_t)v15 != ((uint64_t)v10 << 6) + (uint64_t)v12);
        if ((uint32_t)v16 != 0) {
            if (*(uint32_u *)&local_68[36] == 0) {
                v35 = *(ptr_u *)v2->f0x40_64;
                if (v35->f0xf4_32 == 0) {
                    return;
                }
                v36 = 1;
                v37 = 68;
                for (;;) {
                    v38 = *(uint64_u *)(v9 + (v36 << 3) - 8) + 1;
                    v39 = v35->f0xf8_64 + v37;
                    v40 = (*(uint8_t *)v39 & 0xfd) | (*(uint8_t *)v38 & 2);
                    *(uint8_t *)v39 = v40;
                    *(uint8_t *)v39 = (v40 & 0xfe) | (*(uint8_t *)v38 & 1);
                    if (v36 >= v35->f0xf4_32) {
                        return;
                    }
                    if (v36 < (uint32_t)v16) {
                        v36 = v36 + 1;
                        v37 = v37 + 80;
                    } else {
                        break;
                    }
                }
                return;
            }
            v41 = (uint32_t)v16;
            if (((~v17 | ((uint32_t)v5 < 2)) & 1) == 0) {
                sub_14061bce0(*(uint64_u *)(v2->f0x30_64 + ((uint64_t)v14 << 3)), *(uint64_u *)v9);
                memmove(v9, v9 + 8, (v41 << 3) - 8);
                v42 = v2->f0x2c_32 != 0;
                v41 = (uint32_t)(v16 - 1);
            } else {
                v42 = 1;
            }
            if (v42 != 0) {
                if ((uint32_t)v41 != 0) {
                    v43 = 1;
                    for (;;) {
                        v44 = v43 << 3;
                        sub_14061bce0(*(uint64_u *)(v2->f0x30_64 + v44 - 8), *(uint64_u *)(v9 + v44 - 8));
                        if (v43 >= v2->f0x2c_32) break;
                        if (v43 < (uint32_t)v41) {
                            v43 = v43 + 1;
                        } else {
                            break;
                        }
                    }
                }
            }
            if ((uint32_t)v16 != (uint32_t)v5) {
                sub_140004b40(&g_148d3b758);
                v45 = (void *)sub_142033fd0();
                goto L_b28;
            }
            return;
        }
    }
    sub_140004b40(&g_148d3b758);
    v46 = *(uint32_u *)&g_148d3b77c;
    if (v46 == *(uint32_u *)&g_148d3b778) {
        v47 = (v46 > 1 ? v46 >> 1 : 1) + v46;
        v48 = (void *)sub_144d9c140(4, (uint64_t)v47 << 2);
        v49 = *(uint32_u *)&g_148d3b77c;
        v50 = *(ptr_u *)&g_148d3b780;
        if (v49 != 0) {
            memcpy(v48, v50, (uint64_t)v49 << 2);
        }
        if (v50 != NULL) {
            sub_144d9c130(v50);
            v51 = *(uint32_u *)&g_148d3b77c;
        } else {
            v51 = v49;
        }
        *(ptr_u *)&g_148d3b780 = v48;
        *(uint32_u *)&g_148d3b778 = v47;
    } else {
        v51 = v46;
        v48 = *(ptr_u *)&g_148d3b780;
    }
    *(uint32_u *)&g_148d3b77c = v51 + 1;
    v45 = v48 + ((uint64_t)(uint32_t)v51 << 2);
    if (v48 != NULL) {
        *(uint32_u *)v45 = 0x1ffff;
    }
L_b28:
    v52 = a1->f0x30_8;
    v53 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v52 << 3));
    v54 = (uint32_t)(((uint64_t)a1 - v53->f0x0_64) / v53->f0x8_32) & 0x1ffff;
    *(uint32_u *)v45 = (((uint32_t)v52 & 0x1f) << 17) | v54 | ((*(uint32_u *)(v53->f0x28_64 + ((uint64_t)v54 << 2)) << 5) & 0xffc00000);
    sub_144d9dab0(&g_148d3b758); return;
}

void sub_142033bc0(struct s_142033bc0_0 *a1)
{
    uint32_t v1, v9, v25, v29, v30, v36, v46, v47;
    uint64_t v2, v3, v5, v6, v26, v27, v28, v31, v33, v43, v44, v49, v50;
    uint8_t v4;
    void *v7, *v10, *v11, *v32, *v34, *v45, *v48;
    uint128_t v8, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v35, v37, v38, v39, v40, v41,
        v42;
    struct s_142033bc0_32 *v12;
    struct s_142033bc0_33 *v13;

    v1 = *(uint32_u *)&g_148d3be6c;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        if (*(uint64_u *)(g_148d3be90 + v2) != (uint64_t)a1) goto continue_142033c44;
        v3 = v2 + (uint64_t)g_148d3be9d;
        v4 = *(uint8_t *)v3;
        if ((v4 & 1) != 0) goto continue_142033c44;
        *(uint8_t *)v3 = v4 | 2;
        v5 = v2 + (uint64_t)g_148d3be74;
        *(uint32_u *)v5 = 0;
        v6 = v2 + (uint64_t)g_148d3be84;
        *(uint32_u *)v6 = 0;
        v7 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
        if ((uint8_t)sub_144e8f2f0(v7, &g_148d41cf0) != 0) {
            v8 = 0x40000000;
        } else if ((uint8_t)sub_144e8f2f0(v7, &g_148d41d10) != 0) {
            v8 = 0x3f000000;
        } else {
            v8 = 0x3f800000;
        }
        v9 = a1->f0x2c_32;
        if (v9 == 0) {
            return;
        }
        v10 = (void *)a1->f0x30_64;
        v11 = v10;
        for (;;) {
            v12 = *(ptr_u *)v11;
            v13 = (struct s_142033bc0_33 *)v12->f0xe0_64;
            if (v13->f0x11d_8 != 2) goto continue_b32;
            v14 = *(uint128_t *)((void *)v12 + 112);
            v15 = *(uint128_t *)((void *)v13 + 32);
            v16 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v17 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            if (as_f32((uint32_t)v19) > 1.0f) {
                v20 = rsqrtps(v19);
                v15 = v_fcmp_olt32x4(0, v19) & v_fmul32x4(v15, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20));
            }
            v21 = insert128(v8, as_u32(as_f32((uint32_t)v8) * v13->f0xc_f32), 0, 32);
            v22 = *(uint128_t *)((void *)v12 + 64);
            v23 = *(uint128_t *)((void *)v12 + 80);
            v24 = *(uint128_t *)((void *)v12 + 96);
            v25 = *(uint32_u *)v5;
            v26 = v2 + (uint64_t)g_148d3be70;
            if (v25 != *(uint32_u *)v26) {
                v27 = v25;
                v28 = *(uint64_u *)(g_148d3be78 + v2);
            } else {
                v29 = (v25 < 2 ? 1 : v25 >> 1) + v25;
                v28 = sub_144d9c140(16, (uint64_t)v29 << 4);
                v30 = *(uint32_u *)v5;
                v31 = v2 + (uint64_t)g_148d3be78;
                v32 = *(ptr_u *)v31;
                if (v30 != 0) {
                    v33 = 0;
                    do {
                        v34 = (void *)(v28 + v33);
                        if (v34 != NULL) {
                            *(uint128_t *)v34 = *(uint128_t *)(v32 + v33);
                        }
                        v33 = v33 + 16;
                    } while ((uint64_t)v30 << 4 != v33);
                    v32 = *(ptr_u *)v31;
                }
                if (v32 != NULL) {
                    sub_144d9c130(v32);
                }
                *(uint64_u *)v31 = v28;
                *(uint32_u *)v26 = v29;
                v27 = *(uint32_u *)v5;
            }
            *(uint32_u *)v5 = v27 + 1;
            if (v28 != 0) {
                *(uint128_t *)(v28 + ((uint64_t)(uint32_t)v27 << 4)) = v_shuffle32x4(v_fmuladd32x4(v_shuffle64x2(v16, v16, 1, 3), 0x4200000042000000, v14), v21, 0, 1, 2, 4);
            }
            v35 = (uint32_t)v15;
            v36 = *(uint32_u *)v6;
            v37 = v_fmuladd32x4(v_shuffle32x4(v15, v15, 2, 2, 6, 6), v24, v_fmuladd32x4(v_shuffle32x4(v15, v15, 1, 1, 5, 5), v23, v_fmul32x4(v22, v_shuffle32x4(v35, v35, 0, 0, 0, 0))));
            v38 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
            v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
            v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
            v41 = rsqrtps(v40);
            v42 = v_shuffle32x4(v_fcmp_olt32x4(0, v40) & v_fmul32x4(v37, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41)), (uint128_t)*(uint32_u *)v13->f0x50_64, 0, 1, 2, 4);
            v43 = v2 + (uint64_t)g_148d3be80;
            if (v36 != *(uint32_u *)v43) {
                v44 = v36;
                v45 = *(ptr_u *)(g_148d3be88 + v2);
            } else {
                v46 = (v36 < 2 ? 1 : v36 >> 1) + v36;
                v45 = (void *)sub_144d9c140(16, (uint64_t)v46 << 4);
                v47 = *(uint32_u *)v6;
                if (v47 != 0) {
                    v48 = *(ptr_u *)(g_148d3be88 + v2);
                    if (v47 == 1) {
                        *(uint128_t *)v45 = *(uint128_t *)v48;
                    } else if (v47 != 2) {
                        memcpy(v45, v48, (uint64_t)v47 << 4);
                    } else {
                        *(v256_u *)v45 = *(v256_u *)v48;
                    }
                }
                v49 = v2 + (uint64_t)g_148d3be88;
                v50 = *(uint64_u *)v49;
                if (v50 != 0) {
                    sub_144d9c130(v50);
                }
                *(ptr_u *)v49 = v45;
                *(uint32_u *)v43 = v46;
                v44 = *(uint32_u *)v6;
            }
            *(uint32_u *)v6 = v44 + 1;
            *(uint128_t *)(v45 + ((uint64_t)(uint32_t)v44 << 4)) = v42;
        continue_b32:
            v11 = v11 + 8;
            if ((uint64_t)v11 == (uint64_t)v10 + ((uint64_t)v9 << 3)) {
                return;
            }
        }
    continue_142033c44:
        v2 = v2 + 48;
    } while (((uint64_t)v1 << 4) + ((uint64_t)v1 << 5) != v2);
    return;
}

void *sub_142033fd0(void)
{
    uint32_t v1, v2, v4;
    void *v3, *v5, *v7;
    uint64_t v6;

    v1 = *(uint32_u *)&g_148d3b77c;
    if (v1 == *(uint32_u *)&g_148d3b778) {
        v2 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (void *)sub_144d9c140(4, (uint64_t)v2 << 2);
        v4 = *(uint32_u *)&g_148d3b77c;
        v5 = *(ptr_u *)&g_148d3b780;
        if (v4 != 0) {
            memcpy(v3, v5, (uint64_t)v4 << 2);
        }
        if (v5 != NULL) {
            sub_144d9c130(v5);
            v6 = *(uint32_u *)&g_148d3b77c;
        } else {
            v6 = v4;
        }
        *(ptr_u *)&g_148d3b780 = v3;
        *(uint32_u *)&g_148d3b778 = v2;
    } else {
        v6 = v1;
        v3 = *(ptr_u *)&g_148d3b780;
    }
    *(uint32_u *)&g_148d3b77c = v6 + 1;
    v7 = v3 + ((uint64_t)(uint32_t)v6 << 2);
    if (v3 != NULL) {
        *(uint32_u *)v7 = 0x1ffff;
    }
    return v7;
}
