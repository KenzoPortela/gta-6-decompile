#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ed1440.h"
#include "unsorted/140001000.h"
#include "unsorted/140005a50.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1400546e0.h"
#include "unsorted/140070be0.h"
#include "unsorted/140070d00.h"
#include "unsorted/140070e00.h"
#include "unsorted/140070f20.h"
#include "unsorted/14008deb0.h"
#include "unsorted/14017ec10.h"
#include "unsorted/140358c00.h"
#include "unsorted/140397460.h"
#include "unsorted/1406feaa0.h"
#include "unsorted/14081cd30.h"
#include "unsorted/140a6e8b0.h"
#include "unsorted/140a78230.h"
#include "unsorted/140dfeae0.h"
#include "unsorted/1410e4230.h"
#include "unsorted/142015990.h"
#include "unsorted/1420159c0.h"
#include "unsorted/144acf8d0.h"
#include "unsorted/144da42e0.h"
#include "unsorted/144e74ba0.h"
#include "unsorted/144eebc90.h"
#include "unsorted/1455db8cc.h"

void sub_144ed1440(void *a1, struct s_140070d00_0 *a2)
{
    uint64_t v1;

    v1 = *(uint64_u *)a1;
    if (v1 == (uint64_t)sub_140070d00) {
        sub_140070d00(a2); return;
    }
    if (v1 == (uint64_t)sub_144ed1490) {
        sub_144ed1490(a2); return;
    }
    if (v1 != (uint64_t)sub_144ed16a0) {
        ((fn_t)v1)(a2, a2); return;
    }
    sub_144ed16a0(a2); return;
}

void sub_144ed1490(struct s_144ed1490_0 *a1)
{
    uint16_t v1;
    uint64_t v2;
    struct s_144ed1490_33 *v3;
    uint8_t v4;

    if (a1 == NULL) {
        return;
    }
    a1->f0xc56_8 = a1->f0xc56_8 & 0x1f;
    v1 = *(uint16_u *)(a1->f0x0_64 + 64);
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = (struct s_144ed1490_33 *)sub_144ed1510(*(uint32_u *)((void *)a1 + v2 + 8));
        if (v3 == NULL) goto continue_b7;
        v4 = v3->f0x270_8;
        if ((v4 & 8) != 0) {
            a1->f0xc56_8 = a1->f0xc56_8 | 0x20;
        }
        if ((v4 & 0x10) != 0) {
            a1->f0xc56_8 = a1->f0xc56_8 | 0x40;
        }
        if ((v4 & 0x20) != 0) {
            a1->f0xc56_8 = a1->f0xc56_8 | 0x80;
        }
    continue_b7:
        v2 = v2 + 12;
    } while ((uint64_t)((uint32_t)v1 << 2) * 3 != v2);
    return;
}

void *sub_144ed1510(uint32_t a1)
{
    uint32_t v1, v2;
    uint16_t v3, v5, v9, v11;
    void *v4, *v6, *v10, *v12;
    bool v7, v13;
    uint8_t v8, v14;
    uint16_t local_8;
    uint16_t local_6;
    uint32_t local_4;

    local_6 = 0;
    local_8 = 0;
    sub_144ed1670(a1, &local_6, &local_8, &local_4);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824);
    v2 = local_4;
    if (v2 != 0) {
        if (v2 != 1) {
            return NULL;
        }
        v3 = local_8;
        if (v3 == 0) {
            return NULL;
        }
        v4 = *(ptr_u *)&g_14a92ea30;
        v5 = local_6;
        if (*(uint16_u *)(v4 + ((uint64_t)v5 << 1)) != v3) {
            return NULL;
        }
        v6 = v4 + ((uint64_t)((uint32_t)v5 >> 6) << 3);
        v7 = (((uint64_t)1 << ((uint8_t)v5 & 0x3f)) & *(uint64_u *)(v6 + 1152)) == 0;
        if ((*(uint64_u *)(v6 + 1088) >> ((uint64_t)v5 & 0x3f)) & 1) {
            v8 = (((uint8_t)v1 & 6) != 0) | v7;
        } else {
            v8 = 0;
        }
        if (v8 != 0) {
            return (void *)((uint64_t)v5 * 0x6100 + *(uint64_u *)&g_14a92ea48);
        }
    } else {
        v9 = local_8;
        if (v9 == 0) {
            return NULL;
        }
        v10 = *(ptr_u *)&g_14a92ea28;
        v11 = local_6;
        if (*(uint16_u *)(v10 + ((uint64_t)v11 << 1)) != v9) {
            return NULL;
        }
        v12 = v10 + ((uint64_t)((uint32_t)v11 >> 6) << 3);
        v13 = (((uint64_t)1 << ((uint8_t)v11 & 0x3f)) & *(uint64_u *)(v12 + 2304)) == 0;
        if ((*(uint64_u *)(v12 + 2176) >> ((uint64_t)v11 & 0x3f)) & 1) {
            v14 = (((uint8_t)v1 & 6) != 0) | v13;
        } else {
            v14 = 0;
        }
        if (v14 != 0) {
            return (void *)((uint64_t)v11 * 1424 + *(uint64_u *)&g_14a92ea40);
        }
    }
    return NULL;
}

int32_t sub_144ed1670(uint32_t a1, void *a2, void *a3, void *a4)
{
    *(uint16_u *)a2 = a1 & 0x7fff;
    *(uint16_u *)a3 = (uint16_t)(a1 >> 16);
    *(uint32_u *)a4 = (a1 >> 15) & 1;
    return a1 >> 16;
}

void sub_144ed16a0(struct s_144ed16a0_0 *a1)
{
    uint64_t r14;
    uint64_t v1, v4, v9, v11, v14;
    uint32_t v2, v6, v13;
    struct s_144ed1b50_1 *v3;
    uint8_t v5, v12, v15, v16, v17, v18, v19, v20, v21, v22;
    void *v7;
    uint16_t v8;
    struct s_144ed1b50_1 *v10;

    v1 = sub_144ed1b50(a1, &g_149dd8090, 1);
    if ((uint8_t)v1 != 0) {
        v2 = *(uint32_u *)&g_14856e4bc;
        if (v2 != 0) {
            v3 = *(ptr_u *)&g_14856e4c0;
            v4 = (uint64_t)v2 * 1840;
            for (;;) {
                v5 = (uint8_t)sub_144ed1b50(a1, v3, 0);
                v6 = (uint8_t)v1 < v5 ? (uint32_t)(uint8_t)v1 : (uint32_t)v5;
                if (v4 == 1840) {
                    r14 = (uint32_t)v1;
                    break;
                }
                v3 = (void *)v3 + 1840;
                v1 = v6;
                v4 = v4 - 1840;
            }
        } else {
            v6 = v1;
        }
    } else {
        v6 = 0;
    }
    a1->f0x2c0_8 = v6;
    v7 = (void *)a1->f0x0_64;
    if (*(uint8_t *)(v7 + 87) == 0) {
        v8 = *(uint16_u *)&g_149dd87c8;
        v9 = v6;
        if (v8 != 0) {
            v10 = *(ptr_u *)&g_149dd87c0;
            v11 = (uint64_t)v8 * 1840;
            do {
                v12 = (uint8_t)sub_144ed1b50(a1, v10, 0);
                v9 = (uint8_t)v9 < v12 ? (uint32_t)(uint8_t)v9 : (uint32_t)v12;
                v10 = (void *)v10 + 1840;
                v11 = v11 - 1840;
            } while (v11 != 0);
        }
    } else {
        v9 = (r14 & 0xffffffffffffff00) | 3;
    }
    sub_144ed19a0(a1);
    if ((uint8_t)v6 != 0) {
        v13 = *(uint32_u *)*(uint64_u *)&g_14a02d000;
        v14 = sub_144eec1e0(v13);
        v15 = v9 - 1;
        if (v15 > 1 || (uint8_t)v6 > 2 || (uint8_t)v14 != 0) {
            v16 = (uint8_t)v6 == 3;
            if ((uint8_t)v6 == 3 && (uint8_t)v9 == 3) {
                v17 = *(uint8_t *)(v7 + 142) ^ 1;
                v18 = *(uint8_t *)(v7 + 143) ^ 1;
                goto L_b37;
            }
        } else {
            if (*(uint8_t *)(v7 + 136) == 1) {
                ((uint64_t (*)(FD_ANYARGS))sub_140397460)(a1,   &v14);
            }
            v16 = 0;
        }
        if ((uint8_t)v6 > 2 || v15 >= 2) {
            if (v16 == 0) {
                v17 = 0;
                v18 = 0;
                goto L_b25;
            }
            v17 = 0;
            v18 = 0;
        } else {
            v18 = *(uint8_t *)(v7 + 139) ^ 1;
            v17 = *(uint8_t *)(v7 + 138) ^ 1;
            if (v16 == 0) goto L_b26;
        }
    L_b37:
        if (*(uint8_t *)(v7 + 141) == 0) {
            v19 = a1->f0x2c3_8 != 1 ? 0 : (uint32_t)v17;
            v20 = a1->f0xc56_8 | 4;
            v21 = 1;
            goto L_b6;
        }
    L_b25:
        if ((uint8_t)v6 > 2) {
            v19 = a1->f0x2c3_8 != 1 ? 0 : (uint32_t)v17;
            v20 = a1->f0xc56_8 & 0xfb;
            v21 = 0;
            goto L_b6;
        }
    L_b26:
        v19 = a1->f0x2c3_8 != 1 ? 0 : (uint32_t)v17;
        if (*(uint8_t *)(v7 + 137) != 0) {
            v20 = a1->f0xc56_8 & 0xfb;
            v21 = 0;
        } else {
            v20 = a1->f0xc56_8 | 4;
            v21 = 1;
        }
    } else {
        v18 = 0;
        v19 = 0;
        v20 = a1->f0xc56_8 & 0xfb;
        v21 = 0;
    }
L_b6:
    if ((uint8_t)v9 != 3) {
        if ((uint8_t)((uint8_t)v9 - 1) < 2) {
            if (*(uint8_t *)(v7 + 137) == 0) {
                a1->f0xc56_8 = v20 | 8;
                v22 = 1;
            } else {
                a1->f0xc56_8 = v20 & 0xf7;
                v22 = 0;
            }
        } else {
            a1->f0xc56_8 = v20 & 0xf7;
            v22 = 0;
        }
    } else if (*(uint8_t *)(v7 + 141) != 0) {
        a1->f0xc56_8 = v20 & 0xf7;
        v22 = 0;
    } else {
        a1->f0xc56_8 = v20 | 8;
        v22 = 1;
    }
    a1->f0x2c1_8 = v18;
    a1->f0x2c2_8 = v19;
    a1->f0xc57_8 = v22 & v21;
    if ((uint8_t)sub_144ed1960(a1->f0x0_64, a1->f0x42a_8) == 0) {
        return;
    }
    sub_144ed1a30(a1); return;
}

int32_t sub_144ed1960(void *a1, uint8_t a2)
{
    uint64_t rbx;
    uint32_t v1;

    v1 = (rbx & 0xffffffffffffff00) | 1;
    if ((a2 & 1) == 0) {
        if ((uint8_t)sub_144da4370(((uint64_t)a1 & 0xffffffffffffff00) | *(uint8_t *)(a1 + 529)) != 0) {
            v1 = (rbx & 0xffffffffffffff00) | (uint8_t)(*(uint8_t *)(a1 + 530) != 1);
        }
    }
    return v1;
}

void sub_144ed19a0(struct s_144ed19a0_0 *a1)
{
    struct s_144ed19a0_32 *v1;
    float v2, v3, v4, v5, v6, v7;

    if (a1->f0x38a_8 == 1) {
        v1 = (struct s_144ed19a0_32 *)a1->f0x0_64;
        if (v1->f0x8c_8 != 0) {
            v2 = v1->f0xa8_f32;
            if (v2 > 0.0f) {
                v3 = a1->f0x368_f32;
                v4 = a1->f0xc44_f32;
                v5 = v3 * v2;
                v6 = v3 * v1->f0xa4_f32;
                v7 = v6 - v4;
                a1->f0x36c_32 = ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= v4 - v5) & v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v7), u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)as_u32(v7 / (v5 - v6) + 1.0f));
            }
        }
    }
    return;
}

void sub_144ed1a30(struct s_144ed1a30_0 *a1)
{
    struct s_144ed1a30_32 *v1;
    struct s_144ed1a30_34 *v2;
    struct s_144ed1a30_33 *v3, *v4;
    uint32_t local_3c;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_144ed1a30_32 *)sub_144ed1b20(a1);
    if (v1 != NULL) {
        v2 = (struct s_144ed1a30_34 *)v1->f0x2c0_64;
        if (v2 == NULL) {
            sub_140070f20(v1, a1, *(uint8_t *)&g_149e8c690); return;
        }
        if (v2->f0x30_8 != 0) {
            local_28 = *(uint128_t *)((void *)a1 + 576);
            if ((uint8_t)sub_14035b3d0(&local_28, 0xffffffff) != 0) {
                sub_14081cd30(a1);
                v3 = (struct s_144ed1a30_33 *)a1->f0x0_64;
                if (v3 != NULL) {
                    v3->f0x5b_8 = v3->f0x5b_8 | 4;
                    return;
                }
            }
        }
        sub_140070f20(v1, a1, *(uint8_t *)&g_149e8c690); return;
    }
    v4 = (struct s_144ed1a30_33 *)a1->f0x0_64;
    if (v4 != NULL) {
        if ((~v4->f0x5b_8 & 5) == 0) {
            local_38 = *(uint128_t *)((void *)a1 + 576);
            if ((uint8_t)sub_14035b3d0(&local_38, 0xffffffff) == 0) {
                sub_140a6ecb0(&local_3c, *(uint32_u *)(a1->f0x0_64 + 560));
                sub_140a6ed90(a1, &local_3c, sub_140a6ecc0(local_3c));
                v4->f0x5b_8 = v4->f0x5b_8 & 0xfb;
            }
        }
    }
    return;
}

void *sub_144ed1b20(struct s_144ed1b20_0 *a1)
{
    uint8_t v1;

    if (a1 != NULL) {
        v1 = a1->f0x428_8;
        if (v1 != 255) {
            return (void *)((uint64_t)v1 * 752 + 0x149e74e90);
        }
    }
    return NULL;
}

uint64_t sub_144ed1b50(struct s_144ed1b50_0 *a1, struct s_144ed1b50_1 *a2, uint8_t a3)
{
    struct s_144ed1b50_32 *v1;
    uint8_t v2, v4, v10, v16, v30, v32;
    float v3, v5, v11, v12, v17, v22;
    uint128_t v6, v7, v8, v9, v13, v18, v20, v23, v24, v25, v26, v27;
    uint64_t v14, v19, v28, v31;
    uint32_t v15;
    bool v21, v29;
    uint8_t local_c8[32];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[32];

    if (a2 == NULL) {
        return 0;
    }
    if (a1->f0x38a_8 != 1) {
        return 0;
    }
    v1 = (struct s_144ed1b50_32 *)a1->f0x0_64;
    v2 = v1->f0x88_8;
    if (v2 != 0) {
        v3 = v1->f0xa0_f32;
        if (v3 != 0.0f) {
            v4 = v1->f0x8c_8 == 0;
            goto L_b6;
        }
    }
    if (v1->f0x8c_8 == 0) {
        return 0;
    }
    v5 = v1->f0xa8_f32;
    if (v5 == 0.0f) {
        return 0;
    }
    v4 = 0;
L_b6:
    v6 = a1->f0x2b4_32;
    v7 = v_fmul32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)((void *)v1 + 144));
    v8 = (uint32_t)v7;
    v9 = v_fmuladd32x4(v_shuffle32x4(v7, v7, 2, 2, 6, 6), *(uint128_u *)((void *)a1 + 560), v_fmuladd32x4(v_shuffle32x4(v7, v7, 1, 1, 5, 5), *(uint128_u *)((void *)a1 + 544), v_fmuladd32x4(*(uint128_t *)((void *)a1 + 528), v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 576))));
    if (v4 != 0) {
        v10 = v2;
    } else {
        v11 = v1->f0xa8_f32;
        if (!(v11 > 0.0f)) {
            v10 = v2;
        } else {
            v12 = v11 * a1->f0x368_f32;
            v13 = sub_140070e00();
            *(v256_u *)local_c8 = *(v256_u *)&g_14a942f00;
            v14 = *(uint64_u *)local_c8;
            v15 = (__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)(*(uint64_u *)&local_c8[16] != 0);
            if (v14 == 0) {
                v16 = v15;
            } else {
                v16 = 1;
            }
            if (v16 == 0) {
                v17 = as_f32((uint32_t)v13);
            } else {
                v18 = a2->f0x6d8_32;
                v19 = *(uint64_u *)&local_c8[24];
                if (v19 != (uint64_t)sub_1420159c0) {
                    v17 = as_f32((uint32_t)((fn_t)v19)(local_c8));
                } else if (v14 != (uint64_t)sub_142015990) {
                    v17 = as_f32((uint32_t)((fn_t)v14)(sub_142015990, v19));
                } else {
                    local_78 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
                    sub_144e76110(local_68, &local_78);
                    v17 = *(float_u *)local_68;
                }
            }
            local_88 = *(uint128_t *)((void *)a2 + 240);
            v20 = sub_144ed1e80(a1, &local_88, 0);
            v21 = a1->f0x2c3_8 == 1;
            if (as_f32((uint32_t)v20) * v17 > v12) {
                return (uint64_t)v21 * 3;
            }
            v1 = (struct s_144ed1b50_32 *)a1->f0x0_64;
            v10 = v1->f0x88_8;
        }
    }
    if (v10 == 0) {
        return 0;
    }
    v22 = v1->f0xa0_f32;
    if (!(v22 > 0.0f)) {
        return 0;
    }
    v23 = (uint128_t)as_u32(v22 * a1->f0x2b4_f32);
    v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
    v25 = v_shuffle32x4(v9, v24, 0, 1, 2, 7);
    v26 = v_fsub32x4(v25, v24);
    v27 = v_fadd32x4(v24, v25);
    *(uint128_t *)local_c8 = v26;
    *(uint128_t *)&local_c8[16] = v27;
    if (v1->f0x59_8 == 1) {
        v26 = v_fmin_x86_32x4(*(uint128_t *)((void *)a1 + 2768), v26);
        *(uint128_t *)local_c8 = v26;
        v27 = v_fmax_x86_32x4(*(uint128_t *)((void *)a1 + 2784), v27);
        *(uint128_t *)&local_c8[16] = v27;
    }
    local_a8 = v27;
    local_98 = v26;
    v28 = sub_144ed1f40(&local_98, &local_a8, (void *)a2 + 1472);
    v29 = (uint32_t)v28 == 0;
    if (((a3 ^ 1) | v29) == 0) {
        v30 = a1->f0x389_8;
        if (v30 == 0) {
            if ((*(uint64_u *)&g_14a942cf0 | *(uint64_u *)&g_14a942ce0) == 0) {
                return 0;
            }
            *(v256_u *)local_68 = *(v256_u *)&g_14a942ce0;
            v31 = ((fn_t)*(uint64_u *)&local_68[24])(local_68, local_c8, a1);
            if ((uint8_t)v31 != 0) {
                return (v31 & 0xffffffffffffff00) | 2;
            }
            v32 = 10;
        } else {
            v32 = v30 - 1;
        }
        a1->f0x389_8 = v32;
    } else if (v29) {
        return (v28 & 0xffffffffffffff00) | 1;
    }
    return 0;
}

float sub_144ed1e80(struct s_144ed1e80_0 *a1, void *a2, uint8_t a3)
{
    uint128_t v1, v2, v3, v4, v5, v6;
    float v7, v8;

    v1 = *(uint128_t *)a2;
    if (a3 != 0) {
        v2 = *(uint128_t *)((void *)a1 + 2768);
        v3 = *(uint128_t *)((void *)a1 + 2784);
        v4 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v2, v3), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v3, v2), v1) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    } else {
        v4 = v_fsub32x4(v1, *(uint128_u *)((void *)a1 + 576));
    }
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
    v8 = as_f32(rsqrtss(as_u32(v7)));
    return f32_max_x86(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v7), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7), 0, 32))) + a1->f0x3f8_f32 + *(float_u *)(a1->f0x0_64 + 188), 0.0f);
}

int32_t sub_144ed1f40(struct s_144ed1f40_0 *a1, struct s_144ed1f40_1 *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;

    v1 = *(uint128_t *)a3;
    v2 = a1->f0x0_32;
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = a2->f0x0_32;
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = *(uint128_t *)(a3 + 16);
    v7 = a1->f0x4_32;
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    v9 = a2->f0x4_32;
    v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
    v11 = *(uint128_t *)(a3 + 32);
    v12 = a1->f0x8_32;
    v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
    v14 = a2->f0x8_32;
    v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
    v16 = v_fcmp_olt32x4(v1, 0);
    v17 = v_fcmp_olt32x4(v6, 0);
    v18 = v_fcmp_olt32x4(v11, 0);
    v19 = *(uint128_t *)(a3 + 48);
    return ((v_fcmp_olt32x4(v_fmuladd32x4(v1, v_select32x4(v16, v5, v3), v_fmuladd32x4(v6, v_select32x4(v17, v10, v8), v_fmuladd32x4(v11, v_select32x4(v18, v15, v13), v19))), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) + (uint32_t)((v_fcmp_olt32x4(v_fmuladd32x4(v1, v_select32x4(v16, v3, v5), v_fmuladd32x4(v6, v_select32x4(v17, v8, v10), v_fmuladd32x4(v11, v_select32x4(v18, v13, v15), v19))), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0);
}
