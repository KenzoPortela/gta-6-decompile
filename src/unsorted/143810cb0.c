#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143810cb0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140049600.h"
#include "unsorted/1400bf270.h"
#include "unsorted/1403303f0.h"
#include "unsorted/14036b6c0.h"
#include "unsorted/1404a1f50.h"
#include "unsorted/140950df0.h"
#include "unsorted/141b8fa10.h"
#include "unsorted/1432ec0f0.h"
#include "unsorted/1432ec220.h"
#include "unsorted/1432ec270.h"
#include "unsorted/1437706a0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145285440.h"
#include "unsorted/1455bddd0.h"

int32_t sub_143810cb0(struct s_143810cb0_0 *a1, uint64_t a2, struct s_143810cb0_2 *a3)
{
    uint64_t v1, v8, v14, v15, v20, v21, v27, v29, v31, v54;
    struct s_143810cb0_32 *v2;
    struct s_143810cb0_33 *v3;
    uint32_t v4, v5, v9, v16, v17, v18, v19, v22, v24, v32, v33, v38;
    void *v6, *v7, *v12, *v13, *v23, *v25, *v28;
    struct s_143810cb0_34 *v10;
    int32_t v11, v34, v35, v36, v48, v49, v50, v51, v52, v53;
    uint8_t v26, v37;
    uint16_t v30;
    float v39, v40, v41, v42, v43, v44, v45, v46;
    uint128_t v47;
    uint32_t local_bc;
    uint8_t local_b8[8];
    uint32_t local_ac;
    uint8_t local_a8[32];
    uint32_t local_84;
    uint8_t local_80[24];

    local_84 = 0x3fffff;
    v1 = sub_1400bf810(a2, &local_84, 0);
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_143810cb0_32 *)sub_143770d20(v1);
    if (v2->f0x4_32 == 0) {
        return 0;
    }
    v3 = *(ptr_u *)&g_14a922f28;
    if (v3 == NULL) {
        return 0;
    }
    v4 = a3->f0x0_32;
    if (v4 == 0) {
        return 0;
    }
    if (v3->f0x20_8 != 1 || v3->f0x21_8 == 1) {
        v5 = v3->f0x14_32;
        if (v5 == 0) {
            return 0;
        }
        v6 = (void *)v3->f0x18_64;
        v7 = *(ptr_u *)&g_14ab83ec0;
        v8 = 0;
        for (;;) {
            v9 = *(uint32_u *)(v6 + v8);
            v10 = v7 + v9;
            if (*(uint32_u *)((v9 != 0 ? (uint64_t)v10 : (uint64_t)v9) + 32) == v4) break;
            v8 = v8 + 4;
            if ((uint64_t)v5 << 2 == v8) {
                return 0;
            }
        }
    } else {
        v11 = v3->f0x14_32 - 1;
        if (v11 < 0) {
            return 0;
        }
        v12 = (void *)v3->f0x18_64;
        v13 = *(ptr_u *)&g_14ab83ec0;
        v14 = 0;
        v15 = (uint32_t)v11;
        for (;;) {
            v16 = (uint32_t)(v14 + v15) >> 1;
            v17 = *(uint32_u *)(v12 + ((uint64_t)v16 << 2));
            v10 = v13 + v17;
            v18 = *(uint32_u *)((v17 != 0 ? (uint64_t)v10 : (uint64_t)v17) + 32);
            if (v18 == v4) break;
            if (v18 > v4) {
                v15 = v16 - 1;
            } else {
                v14 = v16 + 1;
            }
            if ((int32_t)v14 > (int32_t)v15) {
                return 0;
            }
        }
    }
    if (v10 == NULL || v10->f0x19_8 != 1) {
        return 0;
    }
    sub_1452891d0(v10, a3);
    v19 = a3->f0x4_32;
    local_ac = v19 % (uint32_t)sub_1455bddd0(*(uint16_u *)(v10->f0x10_64 + 234));
    *(uint128_t *)local_a8 = 0;
    ((void (*)(FD_ANYARGS))sub_1438111b0)(local_a8, a3,   &v20);
    if (v2->f0x4_32 == 0) {
        *(uint64_u *)local_b8 = 0;
        local_bc = (v20 & 0xffffffffffff0000) | 0x7c1f;
        v21 = v19;
    } else {
        v22 = *(uint32_u *)&local_a8[4];
        v23 = *(ptr_u *)&local_a8[8];
        *(uint64_u *)local_b8 = 0;
        local_bc = (v20 & 0xffffffffffff0000) | 0x7c1f;
        v21 = (uint64_t)v22 << 2;
        v24 = 0;
        for (;;) {
            sub_1438113a0(v2->f0x8_64, local_80, v24);
            if (*(uint64_u *)local_80 != a2) {
                v25 = *(ptr_u *)&local_80[16];
                v26 = 4;
            } else {
                v25 = *(ptr_u *)&local_80[16];
                if (*(uint32_u *)&local_80[12] != v22) {
                    v26 = 0;
                } else {
                    if (v22 != 0) {
                        v27 = 0;
                        do {
                            if (*(uint32_u *)(v25 + v27) != *(uint32_u *)(v23 + v27)) {
                                v26 = 0;
                                goto L_b30;
                            }
                            v27 = v27 + 4;
                        } while (v21 != v27);
                    }
                    v28 = (void *)v2->f0x28_64;
                    *(ptr_u *)&local_a8[24] = v25;
                    v29 = sub_143811420(v28, v24);
                    v30 = (int32_t)local_ac % (uint16_t)v29;
                    v31 = sub_143811430(v2->f0x18_64, v28, v24, v30);
                    v25 = *(ptr_u *)&local_a8[24];
                    local_bc = v31;
                    *(uint64_u *)local_b8 = (v31 & 0xffffffffffffff00) | 1;
                    v26 = 2;
                }
            }
        L_b30:
            if (v25 != NULL) {
                sub_144d9c130(v25);
            }
            if ((v26 & 3) != 0) break;
            v32 = v24 + 1;
            if (v32 >= v2->f0x4_32) break;
            v24 = v32;
        }
    }
    v33 = local_bc;
    v34 = f32_to_i32_trunc((float)(int32_t)(v33 & 0x1f) * 8.225806f);
    v35 = f32_to_i32_trunc((float)(int32_t)((v33 >> 5) & 0x1f) * 8.225806f);
    v36 = f32_to_i32_trunc((float)(int32_t)((v33 >> 10) & 0x1f) * 8.225806f);
    v37 = (((((uint32_t)v36 & 0xff) << 16) | (((uint32_t)v35 & 0xff) << 8) | ((uint32_t)v34 & 0xff)) != 0xff00ff) & *(uint8_t *)local_b8;
    v38 = (v21 & 0xffffffffffffff00) | v37;
    if (v37 == 1) {
        v39 = (float)(int32_t)(uint32_t)(uint8_t)v36;
        v40 = v39 * 0.003921569f;
        a1->f0x4_8 = (uint8_t)((uint32_t)(uint16_t)v33 >> 15);
        if (0.0f >= v40) {
            v41 = 0.0f;
        } else if (0.04045f >= v40) {
            v41 = v39 * 0.000303527f;
        } else if (!(1.0f >= v40)) {
            v41 = 1.0f;
        } else {
            v41 = as_f32((uint32_t)as_u128(powf(f32_fma(v39, 0.003717127f, 0.052132703f), 2.4f)));
        }
        v42 = (float)(int32_t)(uint32_t)(uint8_t)v35;
        v43 = v42 * 0.003921569f;
        if (0.0f >= v43) {
            v44 = 0.0f;
        } else if (0.04045f >= v43) {
            v44 = v42 * 0.000303527f;
        } else if (!(1.0f >= v43)) {
            v44 = 1.0f;
        } else {
            v44 = as_f32((uint32_t)as_u128(powf(f32_fma(v42, 0.003717127f, 0.052132703f), 2.4f)));
        }
        v45 = (float)(int32_t)(uint32_t)(uint8_t)v34;
        v46 = v45 * 0.003921569f;
        if (0.0f >= v46) {
            v47 = 0;
        } else if (0.04045f >= v46) {
            v47 = insert128(__clobbered_xmm3, as_u32(v45 * 0.000303527f), 0, 32);
        } else if (!(1.0f >= v46)) {
            v47 = 0x3f800000;
        } else {
            v47 = powf(f32_fma(v45, 0.003717127f, 0.052132703f), 2.4f);
        }
        v48 = f32_to_i32_trunc(f32_fma(255.0f, v41, 0.5f));
        v49 = f32_to_i32_trunc(f32_fma(255.0f, v44, 0.5f));
        v50 = f32_to_i32_trunc(f32_fma(255.0f, as_f32((uint32_t)v47), 0.5f));
        v51 = v48 > 254 ? 255 : v48;
        v52 = v49 > 254 ? 255 : v49;
        v53 = v50 < 255 ? v50 : 255;
        a1->f0x0_32 = (uint32_t)(((~(v51 >> 31) & v51) << 16) | (((~(v52 >> 31) & v52) << 8) | (~(v53 >> 31) & v53))) | 0xff000000;
    }
    v54 = *(uint64_u *)&local_a8[8];
    if (v54 == 0) {
        return v38;
    }
    sub_144d9c130(v54);
    return v38;
}

void sub_1438111b0(struct s_1438111b0_0 *a1, void *a2)
{
    uint64_t v1, v8, v14, v15, v23, v27;
    void *v2, *v6, *v7, *v12, *v13, *v21, *v24;
    uint32_t v3, v5, v9, v16, v17, v18, v20, v22, v25, v26;
    struct s_1438111b0_32 *v4;
    struct s_1438111b0_33 *v10;
    int32_t v11;
    struct s_1438111b0_34 *v19;

    v1 = 0;
    do {
        v2 = a2 + (v1 << 3);
        v3 = *(uint32_u *)v2;
        if (v3 == 0) goto continue_b4;
        if ((uint32_t)v1 <= 8 && ((uint32_t)322 >> ((uint32_t)v1 & 0x1f)) & 1) goto continue_b4;
        if ((uint8_t)sub_1438114e0(v3) != 0) goto continue_b4;
        v4 = *(ptr_u *)&g_14a922f28;
        if (v4 == NULL) goto continue_b4;
        if (v4->f0x20_8 != 1 || v4->f0x21_8 == 1) {
            v5 = v4->f0x14_32;
            if (v5 == 0) goto continue_b4;
            v6 = (void *)v4->f0x18_64;
            v7 = *(ptr_u *)&g_14ab83ec0;
            v8 = 0;
            for (;;) {
                v9 = *(uint32_u *)(v6 + v8);
                v10 = v7 + v9;
                if (*(uint32_u *)((v9 != 0 ? (uint64_t)v10 : (uint64_t)v9) + 32) == v3) break;
                v8 = v8 + 4;
                if ((uint64_t)v5 << 2 == v8) goto continue_b4;
            }
        } else {
            v11 = v4->f0x14_32 - 1;
            if (v11 < 0) goto continue_b4;
            v12 = (void *)v4->f0x18_64;
            v13 = *(ptr_u *)&g_14ab83ec0;
            v14 = 0;
            v15 = (uint32_t)v11;
            for (;;) {
                v16 = (uint32_t)(v14 + v15) >> 1;
                v17 = *(uint32_u *)(v12 + ((uint64_t)v16 << 2));
                v10 = v13 + v17;
                v18 = *(uint32_u *)((v17 != 0 ? (uint64_t)v10 : (uint64_t)v17) + 32);
                if (v18 == v3) break;
                if (v18 > v3) {
                    v15 = v16 - 1;
                } else {
                    v14 = v16 + 1;
                }
                if ((int32_t)v14 > (int32_t)v15) goto continue_b4;
            }
        }
        if (v10 == NULL || v10->f0x19_8 != 1) goto continue_b4;
        v19 = (struct s_1438111b0_34 *)sub_14036b6c0(v10->f0x10_64);
        if (v1 == 0) {
            v20 = v19->f0x4_32;
            v21 = (void *)v19->f0x8_64;
            if ((uint8_t)sub_1432ec0f0(v20, v21) != 0) {
                if ((uint8_t)sub_1432ec270(v20, v21) == 0) goto continue_b4;
            }
        }
        if ((uint8_t)sub_1432ec220(v19->f0x4_32, v19->f0x8_64) != 0) goto continue_b4;
        v22 = a1->f0x4_32;
        if (v22 != a1->f0x0_32) {
            v23 = v22;
            v24 = (void *)a1->f0x8_64;
        } else {
            v25 = (v22 < 2 ? 1 : v22 >> 1) + v22;
            v24 = (void *)sub_144d9c140(4, (uint64_t)v25 << 2);
            v26 = a1->f0x4_32;
            if (v26 != 0) {
                memcpy(v24, a1->f0x8_64, (uint64_t)v26 << 2);
            }
            v27 = a1->f0x8_64;
            if (v27 != 0) {
                sub_144d9c130(v27);
            }
            a1->f0x8_64 = (uint64_t)v24;
            a1->f0x0_32 = v25;
            v23 = a1->f0x4_32;
        }
        a1->f0x4_32 = v23 + 1;
        *(uint32_u *)(v24 + ((uint64_t)(uint32_t)v23 << 2)) = *(uint32_u *)v2;
    continue_b4:
        v1 = v1 + 1;
    } while (v1 != 9);
    return;
}

uint64_t sub_1438113a0(void *a1, struct s_1438113a0_1 *a2, uint32_t a3)
{
    uint64_t v1, v6;
    void *v2, *v4, *v5, *v7;
    uint32_t v3;

    v1 = a3;
    v2 = a1 + v1 * 24;
    a2->f0x0_64 = *(uint64_u *)v2;
    *(uint128_u *)&a2->f0x8_32 = 0;
    v3 = *(uint32_u *)(v2 + 12);
    if (v3 == 0) {
        v4 = (void *)(v1 * 3);
    } else {
        v5 = *(ptr_u *)(v2 + 16);
        v6 = (uint64_t)v3 << 2;
        v7 = (void *)sub_144d9c140(4, v6);
        a2->f0x10_64 = (uint64_t)v7;
        if (v7 == NULL) {
            __trap("bp");
        }
        a2->f0x8_32 = v3;
        v4 = (void *)memcpy(v7, v5, v6);
        a2->f0xc_32 = v3;
    }
    return (uint64_t)v4;
}

int16_t sub_143811420(void *a1, uint32_t a2)
{
    return *(uint16_u *)(a1 + (uint64_t)a2 * 40);
}

int16_t sub_143811430(void *a1, void *a2, uint32_t a3, uint16_t a4)
{
    return sub_143811450(a2 + (uint64_t)a3 * 40, a1, a4);
}

int16_t sub_143811450(struct s_143811450_0 *a1, void *a2, uint16_t a3)
{
    uint16_t v1;
    void *v2;
    uint32_t v3, v4, v5, v6, v7, v8, v10, v12;
    uint8_t v9;
    uint64_t v11;

    v1 = a1->f0x2_16;
    v2 = (void *)a1->f0x10_64;
    v3 = a3 * (uint32_t)v1;
    v4 = v3 >> 4;
    v5 = v3 & 0xf;
    v6 = (uint32_t)(v3 + (uint64_t)v1 - 1) >> 4;
    v7 = 16 - v5;
    v8 = lshr32((uint32_t)*(uint16_u *)(v2 + ((uint64_t)v4 << 1)), (uint8_t)v5);
    v9 = v1 < (uint16_t)v7 ? (uint32_t)v1 : v7;
    v10 = v9 > 31 ? v8 : v8 & (shl32(1, v9) - 1);
    if (v4 == v6) {
        v11 = v10;
    } else {
        v11 = v10 | ((*(uint16_u *)(v2 + ((uint64_t)v6 << 1)) & (((uint32_t)1 << ((uint8_t)(v3 + v1) & 0xf)) - 1)) << (v9 & 0x1f));
    }
    v12 = a1->f0x1c_32;
    return *(uint16_u *)((uint32_t)v11 < v12 ? (uint32_t)(v11 << 1) + a1->f0x20_64 : (uint64_t)a2 + ((uint64_t)((uint32_t)v11 - v12) << 1));
}

int8_t sub_1438114e0(int32_t a1)
{
    if (a1 > 2105901996) {
        if (a1 == 2105901997 || a1 == 2141365417) {
            return 1;
        }
    } else if (a1 == -455981899 || a1 == 671955570) {
        return 1;
    }
    return 0;
}
