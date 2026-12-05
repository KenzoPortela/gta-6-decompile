#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144e99940.h"
#include "unsorted/14002eb40.h"
#include "unsorted/14003afa0.h"
#include "unsorted/140052c00.h"
#include "unsorted/14005b720.h"
#include "unsorted/1409a4d50.h"
#include "unsorted/145068250.h"

int32_t sub_144e99940(struct s_144e99940_0 *a1, struct s_144e99940_1 *a2, struct s_145068250_0 *a3, struct s_14005b720_0 *a4, uint64_t a5)
{
    struct s_144e99940_40 *v1;
    uint32_t v2, v3;
    void *v4, *v9, *v15, *v19, *v23, *v27;
    struct s_144e99940_33 *v5;
    struct s_144e99940_34 *v6;
    struct s_144e99940_35 *v7;
    uint8_t v8;
    uint64_t v10;
    struct s_144e99940_36 *v11;
    struct s_144e99940_37 *v12;
    bool v13;
    struct s_144e99940_38 *v14;
    uint128_t v16, v17, v20, v21, v24, v25;
    int32_t v18, v22, v26;

    v1 = (struct s_144e99940_40 *)a5;
    v2 = a1->f0x30_32;
    v3 = a2->f0x30_32;
    v4 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
    v5 = *(ptr_u *)(v4 + ((uint32_t)(uint16_t)v2 << 4));
    v6 = *(ptr_u *)(v4 + ((uint32_t)(uint16_t)v3 << 4));
    v7 = (struct s_144e99940_35 *)v5->f0x38_64;
    if (v7 == NULL) {
        v8 = 1;
        v9 = NULL;
    } else {
        v10 = v7->f0x88_64;
        v11 = (struct s_144e99940_36 *)v7->f0xa8_64;
        if (v10 == 0) {
            v9 = (void *)v11->f0x30_64;
            if ((v11->f0x52_8 & 0x20) != 0) goto L_b15;
        } else {
            if ((v11->f0x52_8 & 0x20) != 0) {
                v9 = NULL;
                goto L_b15;
            }
            v9 = NULL;
        }
        v12 = (struct s_144e99940_37 *)v5->f0x20_64;
        if (v12 != NULL) {
            if ((v12->f0x26e_8 & 2) != 0) {
                if ((uint8_t)sub_144e99bf0(v12->f0x524_32, v12->f0x528_64) != 0) goto L_b15;
            }
        }
        if (v10 != 0) {
            return sub_14005b720(a4, a3, (uint16_t)v2, v3);
        }
        v8 = 1;
        goto L_b7;
    L_b15:
        if (v10 != 0) {
            return sub_14005b720(a4, a3, (uint16_t)v2, v3);
        }
        v8 = 0;
    }
L_b7:
    v13 = (uint16_t)(v3 ^ v2) == 0;
    if ((v13 & v8) != 0) {
        return sub_14005b720(a4, a3, (uint16_t)v2, v3);
    }
    v14 = (struct s_144e99940_38 *)v6->f0x38_64;
    if (v14 != NULL) {
        if (v14->f0x88_64 != 0) {
            return sub_14005b720(a4, a3, (uint16_t)v2, v3);
        }
        v15 = *(ptr_u *)(v14->f0xa8_64 + 48);
        if (v9 == NULL) goto L_b27;
        if (v15 != NULL) {
            v16 = v_fcmp_ole32x4(*(uint128_t *)v9, *(uint128_u *)(v15 + 16)) & v_fcmp_ole32x4(*(uint128_t *)v15, *(uint128_u *)(v9 + 16));
            v17 = (uint32_t)v16;
            if ((v_shuffle32x4(v17, v17, 0, 0, 0, 0) & v_shuffle32x4(v16, v16, 1, 1, 5, 5) & v_shuffle32x4(v16, v16, 2, 2, 6, 6)) != 0) {
                v18 = v1->f0x4010_32;
                if (v18 <= 1023) {
                    v1->f0x4010_32 = v18 + 1;
                    v19 = (void *)v1 + ((int64_t)v18 << 4);
                    *(ptr_u *)(v19 + 16) = v9;
                    *(ptr_u *)(v19 + 24) = v15;
                }
            }
        }
    } else {
        if (v9 == NULL) {
            return sub_14005b720(a4, a3, (uint16_t)v2, v3);
        }
        v15 = NULL;
    }
    v20 = v_fcmp_ole32x4(*(uint128_t *)v9, *(uint128_u *)((void *)a2 + 16)) & v_fcmp_ole32x4(*(uint128_t *)a2, *(uint128_u *)(v9 + 16));
    v21 = (uint32_t)v20;
    if ((v_shuffle32x4(v21, v21, 0, 0, 0, 0) & v_shuffle32x4(v20, v20, 1, 1, 5, 5) & v_shuffle32x4(v20, v20, 2, 2, 6, 6)) != 0) {
        v22 = v1->f0x4010_32;
        if (v22 <= 1023) {
            v1->f0x4010_32 = v22 + 1;
            v23 = (void *)v1 + ((int64_t)v22 << 4);
            *(ptr_u *)(v23 + 16) = v9;
            *(ptr_u *)(v23 + 24) = a2;
        }
    }
L_b27:
    if (v13 || v15 == NULL) {
        return sub_14005b720(a4, a3, (uint16_t)v2, v3);
    }
    v24 = v_fcmp_ole32x4(*(uint128_t *)a1, *(uint128_u *)(v15 + 16)) & v_fcmp_ole32x4(*(uint128_t *)v15, *(uint128_u *)((void *)a1 + 16));
    v25 = (uint32_t)v24;
    if ((v_shuffle32x4(v25, v25, 0, 0, 0, 0) & v_shuffle32x4(v24, v24, 1, 1, 5, 5) & v_shuffle32x4(v24, v24, 2, 2, 6, 6)) == 0) {
        return sub_14005b720(a4, a3, (uint16_t)v2, v3);
    }
    v26 = v1->f0x4010_32;
    if (v26 > 1023) {
        return sub_14005b720(a4, a3, (uint16_t)v2, v3);
    }
    v1->f0x4010_32 = v26 + 1;
    v27 = (void *)v1 + ((int64_t)v26 << 4);
    *(ptr_u *)(v27 + 16) = a1;
    *(ptr_u *)(v27 + 24) = v15;
    return sub_14005b720(a4, a3, (uint16_t)v2, v3);
}

int8_t sub_144e99bf0(uint32_t a1, void *a2)
{
    uint64_t v1;
    void *v2;

    if (a1 == 0) {
        return 0;
    }
    v1 = 0;
    for (;;) {
        v2 = a2 + v1;
        if ((*(uint8_t *)(*(uint64_u *)v2 + 28) & 1) == 0 && *(uint32_u *)(v2 + 16) != 0) break;
        v1 = v1 + 32;
        if ((uint64_t)a1 << 5 == v1) {
            return 0;
        }
    }
    return 1;
}
