#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141733500.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400fbb70.h"
#include "unsorted/140994f10.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144dc06e0.h"

int32_t sub_141733500(struct s_141733500_0 *a1, struct s_1417338a0_1 *a2)
{
    uint32_t v1, v2, v5, v6, v7, v9, v10, v15, v18, v20, v22, v24, v25, v26, v28, v29, v30;
    uint64_t v3, v4, v8, v11, v13, v16, v17, v19, v21, v23, v27, v31;
    bool v12;
    uint8_t v14;
    uint64_t local_58;
    uint128_t local_48;
    uint8_t local_38[16];

    local_48 = *(uint128_t *)((a1->f0x8_64 & 0xfffffffffffffff0) + 112);
    sub_144dc3790(&local_48, local_38);
    sub_1417338a0(&local_58, a2, local_38);
    sub_140004b40(&g_147c340b0);
    v1 = a1->f0x128_32;
    v2 = v1 & 0x3fffff;
    if (v2 <= 127) {
        v3 = (uint64_t)v2 * 24;
        v4 = v3 + (uint64_t)g_147c3336c;
        v5 = *(uint32_u *)v4;
        if (v5 != 0) {
            if (v5 == -1 || v5 > *(uint32_u *)&g_14abbef40) {
                if (*(uint32_u *)(g_147c33368 + v3) == v1) {
                    sub_144d9dab0(&g_147c340b0);
                    v6 = a1->f0x128_32;
                    v7 = v6 & 0x3fffff;
                    if (v7 <= 127) {
                        v8 = (uint64_t)v7 * 24;
                        if (*(uint32_u *)(g_147c33368 + v8) == v6) {
                            sub_140004b40(&g_147c340b0);
                            *(uint128_u *)(g_147c33360 + v8) = 0;
                            sub_144d9dab0(&g_147c340b0);
                        }
                    }
                    a1->f0x128_32 = 0;
                    goto L_b6;
                }
            } else {
                *(uint32_u *)v4 = 0;
                *(uint64_u *)(g_147c33360 + v3) = 0;
            }
        }
    }
    a1->f0x128_32 = 0;
    sub_144d9dab0(&g_147c340b0);
L_b6:
    sub_140004b40(&g_147c340b0);
    v9 = *(uint32_u *)&g_14abbef40;
    v10 = *(uint32_u *)g_147c3336c;
    if (v9 == 0) {
        v11 = local_58;
        v12 = v10 != 0;
        v13 = 36;
        v14 = v10 == 0;
        v15 = 1;
        v16 = v12;
        v17 = (*(uint64_u *)g_147c33360 == v11) & v12;
        v18 = 0;
        do {
            v19 = v13 + (uint64_t)g_147c33360;
            v20 = *(uint32_u *)v19;
            if (v20 != 0) {
                if (v20 == -1 || v20 > v9) {
                    v16 = (uint32_t)v16 + 1;
                    v17 = (uint32_t)v17 + (*(uint64_u *)(g_147c33354 + v13) == v11);
                    goto continue_b31;
                }
                *(uint32_u *)v19 = 0;
                *(uint64_u *)(g_147c33354 + v13) = 0;
            }
            if ((v14 & 1) == 0) {
                v14 = 1;
                v18 = v15;
            }
        continue_b31:
            v13 = v13 + 24;
            v15 = v15 + 1;
        } while (v13 != 3084);
    } else {
        v14 = 1;
        if (v10 != 0) {
            if (v10 == -1 || v10 > v9) {
                v14 = 0;
                v16 = 1;
                v17 = *(uint64_u *)g_147c33360 == local_58;
            } else {
                *(uint32_u *)g_147c3336c = 0;
                *(uint64_u *)g_147c33360 = 0;
                v16 = 0;
                v17 = 0;
            }
        } else {
            v16 = v10;
            v17 = v10;
        }
        v11 = local_58;
        v21 = 36;
        v22 = 1;
        v18 = 0;
        do {
            v23 = v21 + (uint64_t)g_147c33360;
            v24 = *(uint32_u *)v23;
            if (v24 != 0) {
                if (v24 == -1 || v24 > v9) {
                    v16 = (uint32_t)v16 + 1;
                    v17 = (uint32_t)v17 + (*(uint64_u *)(g_147c33354 + v21) == v11);
                    goto continue_b12;
                }
                *(uint32_u *)v23 = 0;
                *(uint64_u *)(g_147c33354 + v21) = 0;
            }
            if ((v14 & 1) == 0) {
                v14 = 1;
                v18 = v22;
            }
        continue_b12:
            v21 = v21 + 24;
            v22 = v22 + 1;
        } while (v21 != 3084);
    }
    if ((v14 & 1) != 0) {
        if ((uint8_t)sub_141733870(&local_58, v17, v16) != 0) {
            v25 = *(uint32_u *)&g_147c33f60;
            v26 = v25 + 1 + (v25 == -1);
            *(uint32_u *)&g_147c33f60 = v26;
            v27 = (uint64_t)v18 * 24;
            *(uint32_u *)(g_147c3336c + v27) = 0xffffffff;
            *(uint64_u *)(g_147c33360 + v27) = v11;
            v28 = (v26 << 22) | v18;
            *(uint32_u *)(g_147c33368 + v27) = v28;
            sub_144d9dab0(&g_147c340b0);
            a1->f0x128_32 = v28;
            if (v28 == 0) {
                return 0;
            }
            v29 = v18 & 0x3fffff;
            v30 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
            if (v29 > 127) {
                return v30;
            }
            v31 = (uint64_t)v29 * 24;
            if (*(uint32_u *)(g_147c33368 + v31) != v28) {
                return v30;
            }
            sub_140004b40(&g_147c340b0);
            *(uint32_u *)(g_147c3336c + v31) = *(uint32_u *)&g_14abbef40 + 250;
            sub_144d9dab0(&g_147c340b0);
            return v30;
        }
    }
    sub_144d9dab0(&g_147c340b0);
    a1->f0x128_32 = 0;
    return 0;
}

int8_t sub_141733870(struct s_141733870_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v2;

    v1 = a1->f0x8_32;
    v2 = a1->f0xc_32;
    return (v1 > a3) & (((a1->f0x6_8 & 2) != 0 ? v2 : v1 - v2) > a2);
}

struct s_1417338a0_0 *sub_1417338a0(struct s_1417338a0_0 *a1, struct s_1417338a0_1 *a2, void *a3)
{
    uint128_t v1, v2, v3;
    uint128_t local_28;

    a1->f0x8_64 = 0x800000020;
    a1->f0x0_64 = ((uint64_t)a2->f0x10_32 << 17) | (a2->f0x90_32 & 0x1ffff);
    VCALL(a2, 72)(a2, &local_28);
    v1 = v_fsub32x4(local_28, *(uint128_u *)a3);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))) > 900.0f) {
        a1->f0x6_8 = a1->f0x6_8 | 2;
    }
    return a1;
}
