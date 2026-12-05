#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14311dd80.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/1400065c0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14003ef50.h"
#include "unsorted/140040120.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140057810.h"
#include "unsorted/14014ca70.h"
#include "unsorted/14038d060.h"
#include "unsorted/1405780c0.h"
#include "unsorted/140cf2420.h"
#include "unsorted/140cf2580.h"
#include "unsorted/140dc6740.h"
#include "unsorted/14116d0f0.h"
#include "unsorted/14116eaf0.h"
#include "unsorted/1416b0e20.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd0bd0.h"
#include "unsorted/145229b60.h"

int32_t sub_14311dd80(uint32_t a1, void *a2, void *a3)
{
    uint128_t v1, v6, v7;
    void *v2;
    float v3, v8;
    uint32_t v4, v9;
    uint64_t v5;

    if (a1 == 0) {
        return 0;
    }
    v1 = *(uint128_t *)a3;
    v2 = a2 + 16;
    v3 = 3.4028235e38f;
    v4 = 0;
    v5 = 0;
    do {
        v6 = v_fsub32x4(v1, *(uint128_u *)v2);
        v7 = v_fmul32x4(v6, v6);
        v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
        v9 = v3 > v8 ? (uint32_t)v5 : v4;
        v5 = v5 + 1;
        v2 = v2 + 48;
        v3 = f32_min_x86(v8, v3);
        v4 = v9;
    } while (a1 != v5);
    return v9;
}

int32_t sub_14311ddd0(struct s_14311ddd0_0 *a1)
{
    a1->f0x128_16 = 0;
    a1->f0x12a_8 = 0;
    a1->f0x4_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x1c_32 = 0;
    a1->f0x2c_32 = 0;
    return 0;
}

void sub_14311de00(void)
{
    uint16_t v1;
    uint64_t v2, v4, v5;
    struct s_14311de00_32 *v3;
    void *v6;
    uint32_t v7;

    v1 = *(uint16_u *)&g_14a922bc8;
    if (v1 == 0) {
        return;
    }
    v2 = (uint64_t)v1 - 1;
    for (;;) {
        v3 = *(ptr_u *)(*(uint64_u *)&g_14a922bc0 + (v2 << 3));
        if (v3->f0x12b_8 != 1) {
            sub_14311df10(v3);
        } else {
            v3->f0x50_64 = (uint64_t)&g_1466c3510;
            v3->f0xcc_64 = 16;
            sub_140dc6fb0((void *)v3 + 144);
            v3->f0x50_64 = (uint64_t)&g_146302d80;
            if (v3->f0x5d_8 == 1) {
                sub_140cf2580((void *)v3 + 80);
            }
            v3->f0x2c_32 = 0;
            v4 = v3->f0x30_64;
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
            v3->f0x28_32 = 0;
            v3->f0x30_64 = 0;
            v3->f0x1c_32 = 0;
            v5 = v3->f0x20_64;
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
            sub_144d9c130(v3);
            v6 = *(ptr_u *)&g_14a922bc0;
            v7 = *(uint32_u *)&g_14a922bc8 - 1;
            *(uint16_u *)&g_14a922bc8 = v7;
            *(uint64_u *)(v6 + ((uint64_t)((uint32_t)v2 & 0xffff) << 3)) = *(uint64_u *)(v6 + ((uint64_t)(v7 & 0xffff) << 3));
        }
        if (v2 + 1 > 1) {
            v2 = v2 - 1;
        } else {
            break;
        }
    }
    return;
}

void sub_14311df10(struct s_14311df10_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x0_32;
    if (v1 == 4) {
        sub_14311e4b0(a1);
    } else if (v1 == 3) {
        sub_14311e350(a1);
    } else if (v1 == 1) {
        sub_14311df90(a1);
    }
    if (a1->f0x129_8 != 0) {
        return;
    }
    if (a1->f0x12a_8 == 1 && (a1->f0x38_8 & 3) != 0) {
        sub_14311e510(a1);
        if (a1->f0x129_8 == 1) {
            a1->f0x128_8 = 1;
            a1->f0x4_32 = *(uint32_u *)&g_14abbef44;
        }
    }
    return;
}

void sub_14311df90(struct s_14311df90_0 *a1)
{
    struct s_14311df90_32 *v1;
    uint16_t v2;
    uint128_t v3, v12, v13, v14, v15, v26, v27, v28, v29, v30, v31;
    void *v4, *v21, *v35;
    uint32_t v5, v19, v22, v23, v33, v36, v37;
    uint64_t v6, v7, v8, v9, v20, v24, v25, v34, v38, v39;
    float v10, v11, v16, v17, v18, v32;

    v1 = (struct s_14311df90_32 *)a1->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    if (a1->f0x12a_8 != 0) {
        return;
    }
    v2 = v1->f0x8_16;
    v3 = *(uint128_t *)v1->f0x0_64;
    a1->f0x1c_32 = 0;
    if (a1->f0x18_32 == 0) {
        v4 = (void *)sub_144d9c140(16, 48);
        v5 = a1->f0x1c_32;
        if (v5 != 0) {
            memcpy(v4, a1->f0x20_64, ((uint64_t)v5 << 4) + ((uint64_t)v5 << 5));
        }
        v6 = a1->f0x20_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        a1->f0x20_64 = (uint64_t)v4;
        a1->f0x18_32 = 1;
        v7 = a1->f0x1c_32;
    } else {
        v7 = 0;
        v4 = (void *)a1->f0x20_64;
    }
    a1->f0x1c_32 = v7 + 1;
    v8 = (uint64_t)(uint32_t)v7 * 48 + (uint64_t)v4;
    if (v4 != NULL) {
        *(uint32_u *)v8 = 0xffffffff;
        *(uint8_t *)(v8 + 36) = 0;
        *(uint32_u *)(v8 + 32) = 0;
    }
    *(uint32_u *)(v8 + 4) = 0;
    *(uint128_t *)(v8 + 16) = v3;
    if (v2 < 2) {
        a1->f0x12a_8 = 1;
        return;
    }
    v9 = 1;
    v10 = 0.0f;
    do {
        v11 = 7.5f - v10;
        v12 = *(uint128_t *)(v1->f0x0_64 + v9 * 80);
        v13 = v_fsub32x4(v12, v3);
        v14 = v_fmul32x4(v13, v13);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = as_f32(rsqrtss((uint32_t)v15));
        v17 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v15)), 0, 32) & insert128(v15, as_u32(f32_fma(f32_fma(v16 * v16 * as_f32((uint32_t)v15), -0.5f, 0.5f), v16, v16) * as_f32((uint32_t)v15)), 0, 32)));
        if (!(v17 > v11)) {
            v18 = v17;
            goto continue_b35;
        }
        v19 = a1->f0x1c_32;
        if (v19 != a1->f0x18_32) {
            v20 = v19;
            v21 = (void *)a1->f0x20_64;
        } else {
            v22 = (v19 < 2 ? 1 : v19 >> 1) + v19;
            v21 = (void *)sub_144d9c140(16, ((uint64_t)v22 << 4) + ((uint64_t)v22 << 5));
            v23 = a1->f0x1c_32;
            if (v23 != 0) {
                memcpy(v21, a1->f0x20_64, ((uint64_t)v23 << 4) + ((uint64_t)v23 << 5));
            }
            v24 = a1->f0x20_64;
            if (v24 != 0) {
                sub_144d9c130(v24);
            }
            a1->f0x20_64 = (uint64_t)v21;
            a1->f0x18_32 = v22;
            v20 = a1->f0x1c_32;
        }
        a1->f0x1c_32 = v20 + 1;
        v25 = (uint64_t)(uint32_t)v20 * 48 + (uint64_t)v21;
        if (v21 != NULL) {
            *(uint32_u *)v25 = 0xffffffff;
            *(uint8_t *)(v25 + 36) = 0;
        }
        v26 = v_shuffle32x4(v14, 0, 0, 1, 2, 7);
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = rsqrtps(v28);
        v30 = v_fmul32x4(v13, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29));
        v31 = v_fmuladd32x4(v30, v_shuffle32x4((uint128_t)as_u32(v11), (uint128_t)as_u32(v11), 0, 0, 0, 0), v3);
        *(uint128_t *)(v25 + 16) = v31;
        *(uint32_u *)(v25 + 32) = 0x40f00000;
        *(uint32_u *)(v25 + 4) = v9;
        v32 = v17 - v11;
        for (;;) {
            if (!(v32 > 7.5f)) {
                v18 = v32;
                v10 = 0.0f;
                break;
            }
            v33 = a1->f0x1c_32;
            if (v33 != a1->f0x18_32) {
                v34 = v33;
                v35 = (void *)a1->f0x20_64;
            } else {
                v36 = (v33 < 2 ? 1 : v33 >> 1) + v33;
                v35 = (void *)sub_144d9c140(16, ((uint64_t)v36 << 4) + ((uint64_t)v36 << 5));
                v37 = a1->f0x1c_32;
                if (v37 != 0) {
                    memcpy(v35, a1->f0x20_64, ((uint64_t)v37 << 4) + ((uint64_t)v37 << 5));
                }
                v38 = a1->f0x20_64;
                if (v38 != 0) {
                    sub_144d9c130(v38);
                }
                a1->f0x20_64 = (uint64_t)v35;
                a1->f0x18_32 = v36;
                v34 = a1->f0x1c_32;
            }
            a1->f0x1c_32 = v34 + 1;
            v39 = (uint64_t)(uint32_t)v34 * 48 + (uint64_t)v35;
            if (v35 != NULL) {
                *(uint32_u *)v39 = 0xffffffff;
                *(uint8_t *)(v39 + 36) = 0;
            }
            v31 = v_fmuladd32x4(v30, u128(0x40f0000040f00000, 0x40f0000040f00000), v31);
            *(uint128_t *)(v39 + 16) = v31;
            *(uint32_u *)(v39 + 32) = 0x40f00000;
            *(uint32_u *)(v39 + 4) = v9;
            v32 = v32 + -7.5f;
        }
    continue_b35:
        v9 = v9 + 1;
        v3 = v12;
        v10 = v18 + v10;
    } while (v9 != v2);
    a1->f0x12a_8 = 1;
    return;
}

uint64_t sub_14311e350(struct s_14311e350_0 *a1)
{
    uint64_t v1, v7, v10;
    uint32_t v2, v3, v4;
    uint8_t v5, v6, v15, v16;
    uint128_t v8, v11, v12;
    void *v9;
    float v13, v14;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint64_u *)&g_14a9e88c0;
    v2 = a1->f0x8_32;
    v3 = *(uint32_u *)&g_14abbef40;
    v4 = a1->f0x1c_32;
    v5 = (v3 - v2 > 5000) | (*(uint32_u *)(v1 + 0x131f20) > v2);
    v6 = v3 - a1->f0xc_32 < 5001;
    if (((v4 == 0) | v6) != 0) {
        v7 = (v1 & 0xffffffffffffff00) | v6;
    } else {
        v7 = sub_144dd0bd0(a1->f0x120_32);
        if (v7 != 0) {
            local_58 = *(uint128_t *)(v7 + 112);
            sub_144dc3790(&local_58, &local_48);
            v8 = local_48;
            v9 = (void *)a1->f0x20_64;
            local_68 = v8;
            v10 = (uint64_t)(uint32_t)sub_14311dd80(v4, v9, &local_68) * 48;
            v11 = v_fsub32x4(*(uint128_t *)(v9 + v10 + 16), v8);
            v12 = v_fmul32x4(v11, v11);
            v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
            v14 = as_f32(rsqrtss(as_u32(v13)));
            v15 = (as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v13), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v14 * v14 * v13, -0.5f, 0.5f), v14, v14) * v13), 0, 32))) > 15.0f) | v5;
            if (v15 != 0) {
                v7 = sub_14311ddd0(a1);
                goto L_b6;
            }
            v7 = (v10 & 0xffffffffffffff00) | v15;
            goto L_b6;
        }
    }
    if (v5 != 0) {
        v7 = sub_14311ddd0(a1);
    }
L_b6:
    if (a1->f0x12a_8 == 0) {
        sub_14311e940(a1);
        v7 = sub_1416b1080((void *)a1 + 80, 0);
        if (v7 != 0) {
            v16 = *(uint8_t *)(v7 + 8);
            a1->f0x12a_8 = v16;
            v7 = (v7 & 0xffffffffffffff00) | v16;
        }
    }
    return v7;
}

uint64_t sub_14311e4b0(struct s_14311e4b0_0 *a1)
{
    uint32_t v1;
    struct s_14311e4b0_32 *v2;
    uint8_t v3;

    v1 = *(uint32_u *)(*(uint64_u *)&g_14a9e88c0 + 0x131f20);
    if (v1 <= a1->f0x8_32) {
        v2 = (struct s_14311e4b0_32 *)(uint64_t)v1;
    } else {
        v2 = (struct s_14311e4b0_32 *)sub_14311ddd0(a1);
    }
    if (a1->f0x12a_8 == 0) {
        sub_14311e940(a1);
        v2 = (struct s_14311e4b0_32 *)sub_1416b1080((void *)a1 + 80, 0);
        if (v2 != NULL) {
            v3 = v2->f0x8_8;
            a1->f0x12a_8 = v3;
            v2 = (struct s_14311e4b0_32 *)(((uint64_t)v2 & 0xffffffffffffff00) | v3);
        }
    }
    return (uint64_t)v2;
}

void sub_14311e510(struct s_14311e510_0 *a1)
{
    uint32_t v1, v8, v11, v13, v14, v19, v33, v45, v48, v49;
    uint64_t v2, v4, v12, v15, v24, v25, v26, v32, v46, v50;
    uint8_t v3, v20, v23;
    uint128_t v5, v37, v38, v39, v40, v41, v42, v43;
    struct s_14311e510_32 *v6;
    bool v7;
    struct s_14311e510_33 *v9;
    float v10, v29, v30;
    void *v16, *v21, *v22, *v28, *v34, *v35, *v47;
    struct s_14311e510_34 *v17;
    uint16_t v18;
    struct s_14311e510_35 *v27;
    struct s_14311e510_36 *v31, *v36;
    struct s_14311e510_37 *v44;
    uint64_t local_d0;
    uint8_t local_c8[48];
    uint8_t local_98[40];

    v1 = a1->f0x10_32 + 1;
    if (v1 >= a1->f0x1c_32) {
        a1->f0x129_8 = 1;
        return;
    }
    v2 = v1;
    v3 = 0;
    do {
        v4 = a1->f0x20_64 + v2 * 48;
        v5 = *(uint128_t *)(v4 + 16);
        if ((uint8_t)sub_14522b360(*(uint64_u *)&g_14a9e88c0, v5, *(uint32_u *)(v4 + 20)) == 0) {
            return;
        }
        *(uint64_u *)local_c8 = 0;
        *(uint32_u *)&local_c8[8] = 0x7f7fffff;
        *(uint128_t *)&local_c8[16] = v5;
        sub_14014cfb0(local_98);
        *(uint128_t *)&local_98[16] = v5;
        *(uint32_u *)&local_98[8] = 0x41700000;
        *(ptr_u *)local_98 = (void *)sub_14311e900;
        *(ptr_u *)&local_98[32] = local_c8;
        if ((uint8_t)sub_14038d060(local_98) == 0) goto continue_b41;
        v6 = *(ptr_u *)local_c8;
        v7 = v6 == NULL;
        if (!v7) {
            v8 = a1->f0x2c_32;
            if (v8 == 0) goto L_b29;
            v9 = (struct s_14311e510_33 *)(a1->f0x30_64 + (uint64_t)(v8 - 1) * 48);
            if (*(uint32_u *)((void *)v9 + 24) == v6->f0x14_32) {
                v10 = *(float_u *)&local_c8[8];
                if (as_f32(v9->f0x10_32) > v10) {
                    v11 = as_u32(v10);
                    goto L_b39;
                }
                goto continue_b41;
            }
        }
        if ((v3 & 1) != 0) {
            v12 = a1->f0x30_64 + (uint64_t)(a1->f0x2c_32 - 1) * 48;
            v13 = *(uint32_u *)(v12 + 20);
            if (v13 != 0 && v13 != a1->f0x1c_32 - 1) {
                v14 = *(uint32_u *)(v12 + 24);
                v15 = (uint64_t)v14 & 0xffff;
                if (v15 != 0xffff && (uint32_t)v15 <= 4799) {
                    v16 = *(ptr_u *)&g_14a9e88c0;
                    v17 = *(ptr_u *)(v16 + (v15 << 3) + 3120);
                    if (v17 != NULL) {
                        v18 = v17->f0x8_16;
                        v19 = v14 >> 16;
                        v20 = v17->f0x48_16 != 0;
                        if (v19 < v18 && ((v18 != 0) | v20) != 0) {
                            v21 = (void *)v17->f0x0_64;
                            if (v21 != NULL) {
                                v22 = v21 + (uint64_t)v19 * 52;
                                v23 = *(uint8_t *)(v22 + 44);
                                if (v23 != 0) {
                                    v24 = *(uint16_u *)(v22 + 20);
                                    v25 = a1->f0x20_64;
                                    v26 = *(int16_u *)(v22 + 38);
                                    local_d0 = 0;
                                    v27 = *(ptr_u *)(v16 + (v24 << 3) + 3120);
                                    *(uint64_u *)&local_c8[32] = v25 + (uint64_t)(v13 + 1) * 48 + 16;
                                    *(uint64_u *)&local_c8[40] = v25 + (uint64_t)(v13 - 1) * 48 + 16;
                                    v28 = (void *)v27->f0x10_64;
                                    v29 = 3.4028235e38f;
                                    v30 = 3.4028235e38f;
                                    v31 = NULL;
                                    v32 = v23;
                                    do {
                                        v33 = *(uint32_u *)(v28 + ((uint64_t)(uint32_t)v26 << 5) + 4);
                                        v34 = *(ptr_u *)(v16 + ((uint64_t)(uint16_t)v33 << 3) + 3120);
                                        if (v34 == NULL) goto continue_b23;
                                        v35 = *(ptr_u *)v34;
                                        if (v35 != NULL) {
                                            v36 = v35 + (uint64_t)(v33 >> 16) * 52;
                                            v37 = *(uint128_u *)v36;
                                            v38 = v_fsub32x4(v37, *(uint128_u *)*(uint64_u *)&local_c8[40]);
                                            v39 = v_fsub32x4(v37, *(uint128_u *)*(uint64_u *)&local_c8[32]);
                                            v40 = v_fmul32x4(v38, v38);
                                            v41 = v_fmul32x4(v39, v39);
                                            v42 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                                            v43 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                                            local_d0 = v29 > as_f32((uint32_t)v42) ? (uint64_t)v36 : local_d0;
                                            v29 = f32_min_x86(as_f32((uint32_t)v42), v29);
                                            v31 = v30 > as_f32((uint32_t)v43) ? v36 : v31;
                                            v30 = f32_min_x86(as_f32((uint32_t)v43), v30);
                                        }
                                    continue_b23:
                                        v26 = v26 + 1;
                                        v32 = v32 - 1;
                                    } while (v32 != 0);
                                    v44 = (struct s_14311e510_37 *)local_d0;
                                    if (v44 != NULL) {
                                        *(uint32_u *)(v12 + 28) = v44->f0x14_32;
                                    }
                                    if (v31 != NULL) {
                                        *(uint32_u *)(v12 + 32) = v31->f0x14_32;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        if (v7) {
            v3 = 0;
            goto continue_b41;
        }
    L_b29:
        v45 = a1->f0x2c_32;
        if (v45 != a1->f0x28_32) {
            v46 = v45;
            v47 = (void *)a1->f0x30_64;
        } else {
            v48 = (v45 < 2 ? 1 : v45 >> 1) + v45;
            v47 = (void *)sub_144d9c140(16, ((uint64_t)v48 << 4) + ((uint64_t)v48 << 5));
            v49 = a1->f0x2c_32;
            if (v49 != 0) {
                memcpy(v47, a1->f0x30_64, ((uint64_t)v49 << 4) + ((uint64_t)v49 << 5));
            }
            v50 = a1->f0x30_64;
            if (v50 != 0) {
                sub_144d9c130(v50);
            }
            a1->f0x30_64 = (uint64_t)v47;
            a1->f0x28_32 = v48;
            v46 = a1->f0x2c_32;
        }
        a1->f0x2c_32 = v46 + 1;
        v9 = v47 + (uint64_t)(uint32_t)v46 * 48;
        if (v47 != NULL) {
            *(uint64_u *)((void *)v9 + 24) = 0xffffffffffffffff;
            *(uint32_u *)((void *)v9 + 32) = 0xffffffff;
        }
        *(uint32_u *)((void *)v9 + 24) = *(uint32_u *)(*(uint64_u *)local_c8 + 20);
        v11 = *(uint32_u *)&local_c8[8];
        v3 = 1;
    L_b39:
        v9->f0x10_32 = v11;
        v9->f0x14_32 = v2;
    continue_b41:
        a1->f0x10_32 = a1->f0x10_32 + 1;
        v2 = v2 + 1;
    } while (v2 < a1->f0x1c_32);
    a1->f0x129_8 = 1;
    return;
}

int8_t sub_14311e900(struct s_14311e900_0 *a1, struct s_14311e900_1 *a2)
{
    uint128_t v1, v2;
    float v3;

    if (a1->f0x2c_8 >= 3) {
        if ((a1->f0xc_32 & 0x80000010) == 16) {
            v1 = v_fsub32x4(*(uint128_u *)a1, *(uint128_u *)((void *)a2 + 16));
            v2 = v_fmul32x4(v1, v1);
            v3 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7)));
            if (a2->f0x8_f32 > v3) {
                a2->f0x8_f32 = v3;
                a2->f0x0_64 = (uint64_t)a1;
            }
        }
    }
    return 1;
}

void sub_14311e940(struct s_14311e940_0 *a1)
{
    void *v1;
    uint64_t v2;
    uint128_t v3, v4, v6, v7, v8, v9, v10;
    uint32_t v5, v11;
    struct s_14311e940_32 *v12;
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[44];
    uint8_t local_128[90];
    uint8_t local_b8[100];

    v1 = (void *)a1 + 80;
    if ((uint8_t)sub_14116e0b0(a1->f0x58_32, a1->f0x5c_8) == 0) {
        v2 = sub_144dd0bd0(a1->f0x120_32);
        if (v2 == 0) {
            return;
        }
        if (a1->f0x0_32 != 4) {
            local_168 = *(uint128_t *)(v2 + 112);
            sub_144dc3790(&local_168, &local_178);
        } else {
            local_178 = *(uint128_t *)((void *)a1 + 256);
        }
        v3 = *(uint128_t *)((void *)a1 + 272);
        sub_140cf25b0(local_158);
        v4 = local_178;
        *(uint32_u *)&local_158[40] = 1024;
        v5 = *(uint32_u *)&g_14a15e2c0;
        *(uint128_t *)local_158 = v4;
        *(uint128_t *)&local_158[16] = v3;
        *(uint32_u *)&local_128[40] = 0x1ffffff;
        *(uint32_u *)&local_128[28] = (*(uint32_u *)&local_128[28] & 0xffffffbe) + 1;
        *(uint8_t *)&local_128[36] = *(uint8_t *)&local_128[36] | 4;
        *(uint32_u *)&local_128[24] = 1;
        *(uint32_u *)&local_128[44] = v5;
        *(uint16_u *)&local_128[88] = 257;
        if (a1->f0x0_32 == 3) {
            sub_14116eb70(local_b8);
            *(uint128_t *)local_b8 = local_178;
            v6 = *(uint128_t *)(v2 + 80);
            v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v10 = rsqrtps(v9);
            *(uint128_t *)&local_b8[16] = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v6);
            if ((uint8_t)sub_14116eaf0(local_b8) != 0) {
                v11 = *(uint32_u *)&local_b8[92];
                sub_14058af70(v11, *(uint32_u *)&local_b8[96], local_158);
                *(uint32_u *)&local_158[32] = v11;
            }
        }
        sub_1416b11f0(v1, local_158, 2);
        a1->f0x8_32 = *(uint32_u *)&g_14abbef40;
        *(uint64_u *)&local_128[60] = 16;
        sub_140dc6fb0(local_128);
    } else {
        v12 = (struct s_14311e940_32 *)sub_1416b1080(v1, 0);
        if (v12 != NULL && v12->f0x8_8 == 1) {
            sub_14311eb30(a1, v12); return;
        }
    }
    return;
}

void sub_14311eb30(struct s_14311eb30_0 *a1, struct s_14311eb30_1 *a2)
{
    uint32_t v1, v4, v12, v16, v27, v30, v31, v41, v44, v45;
    uint128_t v2, v20, v21, v22, v23, v34, v35, v36, v37, v38, v39;
    void *v3, *v18, *v29, *v43;
    uint64_t v5, v6, v7, v9, v11, v13, v28, v32, v33, v42, v46, v47;
    int32_t v8;
    float v10, v19, v24, v25, v26, v40;
    struct s_14311eb30_32 *v14;
    uint16_t v15;
    uint8_t v17;

    v1 = *(uint32_u *)a2->f0x0_64;
    v2 = *(uint128_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)&g_14a9e88c0 + ((uint64_t)(uint16_t)v1 << 3) + 3120) + (uint64_t)(v1 >> 16) * 52);
    a1->f0x1c_32 = 0;
    if (a1->f0x18_32 == 0) {
        v3 = (void *)sub_144d9c140(16, 48);
        v4 = a1->f0x1c_32;
        if (v4 != 0) {
            memcpy(v3, a1->f0x20_64, ((uint64_t)v4 << 4) + ((uint64_t)v4 << 5));
        }
        v5 = a1->f0x20_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        a1->f0x20_64 = (uint64_t)v3;
        a1->f0x18_32 = 1;
        v6 = a1->f0x1c_32;
    } else {
        v6 = 0;
        v3 = (void *)a1->f0x20_64;
    }
    a1->f0x1c_32 = v6 + 1;
    v7 = (uint64_t)(uint32_t)v6 * 48 + (uint64_t)v3;
    if (v3 != NULL) {
        *(uint64_u *)v7 = 0xffffffff;
        *(uint8_t *)(v7 + 36) = 0;
        *(uint32_u *)(v7 + 32) = 0;
    }
    *(uint128_t *)(v7 + 16) = v2;
    *(uint32_u *)v7 = *(uint32_u *)a2->f0x0_64;
    v8 = a2->f0xc_32;
    if (v8 < 2) {
        a1->f0x12a_8 = 1;
        return;
    }
    v9 = 1;
    v10 = 0.0f;
    do {
        v11 = v9 << 2;
        v12 = *(uint32_u *)(a2->f0x0_64 + v11);
        v13 = (uint64_t)v12 & 0xffff;
        if (v13 == 0xffff || (uint32_t)v13 > 4799) {
            return;
        }
        v14 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v13 << 3) + 3120);
        if (v14 == NULL) {
            return;
        }
        v15 = v14->f0x8_16;
        v16 = v12 >> 16;
        v17 = v14->f0x48_16 != 0;
        if (v16 >= v15) {
            return;
        }
        if (((v15 != 0) | v17) == 0) {
            return;
        }
        v18 = (void *)v14->f0x0_64;
        if (v18 == NULL) {
            return;
        }
        v19 = 7.5f - v10;
        v20 = *(uint128_u *)(v18 + (uint64_t)v16 * 52);
        v21 = v_fsub32x4(v20, v2);
        v22 = v_fmul32x4(v21, v21);
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = as_f32(rsqrtss((uint32_t)v23));
        v25 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v23)), 0, 32) & insert128(v23, as_u32(f32_fma(f32_fma(v24 * v24 * as_f32((uint32_t)v23), -0.5f, 0.5f), v24, v24) * as_f32((uint32_t)v23)), 0, 32)));
        if (!(v25 > v19)) {
            v26 = v25;
            goto continue_b39;
        }
        v27 = a1->f0x1c_32;
        if (v27 != a1->f0x18_32) {
            v28 = v27;
            v29 = (void *)a1->f0x20_64;
        } else {
            v30 = (v27 < 2 ? 1 : v27 >> 1) + v27;
            v29 = (void *)sub_144d9c140(16, ((uint64_t)v30 << 4) + ((uint64_t)v30 << 5));
            v31 = a1->f0x1c_32;
            if (v31 != 0) {
                memcpy(v29, a1->f0x20_64, ((uint64_t)v31 << 4) + ((uint64_t)v31 << 5));
            }
            v32 = a1->f0x20_64;
            if (v32 != 0) {
                sub_144d9c130(v32);
            }
            a1->f0x20_64 = (uint64_t)v29;
            a1->f0x18_32 = v30;
            v28 = a1->f0x1c_32;
        }
        a1->f0x1c_32 = v28 + 1;
        v33 = (uint64_t)(uint32_t)v28 * 48 + (uint64_t)v29;
        if (v29 != NULL) {
            *(uint64_u *)v33 = 0xffffffff;
            *(uint8_t *)(v33 + 36) = 0;
        }
        v34 = v_shuffle32x4(v22, 0, 0, 1, 2, 7);
        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
        v37 = rsqrtps(v36);
        v38 = v_fmul32x4(v21, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37));
        v39 = v_fmuladd32x4(v38, v_shuffle32x4((uint128_t)as_u32(v19), (uint128_t)as_u32(v19), 0, 0, 0, 0), v2);
        *(uint128_t *)(v33 + 16) = v39;
        *(uint32_u *)(v33 + 32) = 0x40f00000;
        *(uint32_u *)v33 = *(uint32_u *)(a2->f0x0_64 + v11);
        v40 = v25 - v19;
        for (;;) {
            if (!(v40 > 7.5f)) {
                v26 = v40;
                v10 = 0.0f;
                break;
            }
            v41 = a1->f0x1c_32;
            if (v41 != a1->f0x18_32) {
                v42 = v41;
                v43 = (void *)a1->f0x20_64;
            } else {
                v44 = (v41 < 2 ? 1 : v41 >> 1) + v41;
                v43 = (void *)sub_144d9c140(16, ((uint64_t)v44 << 4) + ((uint64_t)v44 << 5));
                v45 = a1->f0x1c_32;
                if (v45 != 0) {
                    memcpy(v43, a1->f0x20_64, ((uint64_t)v45 << 4) + ((uint64_t)v45 << 5));
                }
                v46 = a1->f0x20_64;
                if (v46 != 0) {
                    sub_144d9c130(v46);
                }
                a1->f0x20_64 = (uint64_t)v43;
                a1->f0x18_32 = v44;
                v42 = a1->f0x1c_32;
            }
            a1->f0x1c_32 = v42 + 1;
            v47 = (uint64_t)(uint32_t)v42 * 48 + (uint64_t)v43;
            if (v43 != NULL) {
                *(uint64_u *)v47 = 0xffffffff;
                *(uint8_t *)(v47 + 36) = 0;
            }
            v39 = v_fmuladd32x4(v38, u128(0x40f0000040f00000, 0x40f0000040f00000), v39);
            *(uint128_t *)(v47 + 16) = v39;
            *(uint32_u *)(v47 + 32) = 0x40f00000;
            *(uint32_u *)v47 = *(uint32_u *)(a2->f0x0_64 + v11);
            v40 = v40 + -7.5f;
        }
    continue_b39:
        v9 = v9 + 1;
        v2 = v20;
        v10 = v26 + v10;
    } while (v9 != (uint64_t)v8);
    a1->f0x12a_8 = 1;
    return;
}
