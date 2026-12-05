#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451db0e0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000a040.h"
#include "unsorted/140066af0.h"
#include "unsorted/1403205a0.h"
#include "unsorted/140320c60.h"
#include "unsorted/140320ca0.h"
#include "unsorted/140320dd0.h"
#include "unsorted/144db7a60.h"
#include "unsorted/145ecd1c0.h"

int32_t sub_1451db0e0(struct s_1451db0e0_0 *a1)
{
    struct s_1451db0e0_32 *v1;
    struct s_140320dd0_1 *v2;
    struct s_1451db0e0_33 *v3;
    uint32_t v4, v8, v11, v12, v16;
    void *v5, *v13, *v14, *v17;
    uint64_t v6, v9, v18, v20;
    struct s_1451db0e0_34 *v7;
    struct s_1451db0e0_35 *v10;
    bool v15;
    struct s_1451db0e0_36 *v19;

    v1 = (struct s_1451db0e0_32 *)a1->f0x10_64;
    v2 = (struct s_140320dd0_1 *)sub_144db7a60(v1);
    if (v2 == NULL || v1 == NULL) {
        return 0;
    }
    v3 = (struct s_1451db0e0_33 *)v1->f0x20_64;
    do {
        v4 = v3->f0xc_32;
        if (v4 == 0) goto continue_b23;
        v5 = (void *)v3->f0x10_64;
        v6 = 0;
        do {
            v7 = *(ptr_u *)(v5 + v6);
            if (v7 == NULL) goto continue_b22;
            if ((uint8_t)VCALL(v7, 0)(v7, 0x1da56761)   == 0) goto continue_b22;
            v8 = v7->f0x48_32;
            v9 = (uint64_t)v8 & 0x1ffff;
            if (v9 == 0x1ffff) {
                return 0;
            }
            v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3));
            if (v10 == NULL) {
                return 0;
            }
            v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
            if (((v11 >> 17) & 0x3ff) != v8 >> 22) {
                return 0;
            }
            v12 = v10->f0x30_32;
            if ((v11 & v12) != v12) {
                return 0;
            }
            v13 = (void *)v10->f0x0_64;
            if (v13 == NULL) {
                return 0;
            }
            v14 = v13 + (uint32_t)v9 * v10->f0x8_32;
            v15 = *(uint8_t *)(v14 + 48) != 2;
            if (v15) {
                return 0;
            }
            v16 = a1->f0x34_32;
            if (v16 == 0) {
                return 1;
            }
            v17 = (void *)a1->f0x38_64;
            v18 = 0;
            do {
                v19 = *(ptr_u *)(v17 + v18);
                if (v19 == NULL) goto continue_b18;
                VCALL(v19, 4)(v19, v2, v15 ? 0 : (uint64_t)v14);
                sub_1451db2a0(v19->f0xc_32, v19->f0x10_64, v2);
                v20 = *(uint64_u *)(v19->f0x0_64 + 40);
                if (v20 != (uint64_t)sub_1451db2e0) {
                    if (v20 != (uint64_t)class_1465c7490__vf5) {
                        ((fn_t)v20)(v19, v2);
                    } else {
                        class_1465c7490__vf5((struct class_1465c7490 *)v19, v2);
                    }
                } else {
                    sub_1451db2e0(v19, v2);
                }
            continue_b18:
                v18 = v18 + 8;
            } while ((uint64_t)v16 << 3 != v18);
            return 1;
        continue_b22:
            v6 = v6 + 8;
        } while ((uint64_t)v4 << 3 != v6);
    continue_b23:
        v3 = (struct s_1451db0e0_33 *)v3->f0x28_64;
    } while (v3 != NULL);
    return 0;
}

void sub_1451db2a0(uint32_t a1, void *a2, void *a3)
{
    struct s_1451db340_0 *v1;
    uint64_t v2;

    if (a1 != 0) {
        v1 = a2 + 8;
        v2 = (uint64_t)a1 * 56;
        do {
            sub_1451db340(v1, a3);
            v1 = (void *)v1 + 56;
            v2 = v2 - 56;
        } while (v2 != 0);
    }
    return;
}

void sub_1451db2e0(struct s_1451db2e0_0 *a1, struct s_1451db2e0_1 *a2)
{
    uint32_t v1;
    void *v2, *v4, *v5;
    uint64_t v3;

    v1 = a1->f0xc_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x10_64;
    v3 = 0;
    do {
        v4 = v2 + v3;
        if (*(uint64_u *)(*(uint64_u *)(v4 + 48) + 24) == 0) {
            v5 = v4 + 8;
        } else {
            v5 = v4 + 20;
        }
        sub_140320c60(a2->f0x9c_32, *(uint32_u *)v4, *(uint32_u *)v5);
        v3 = v3 + 56;
    } while ((uint64_t)v1 * 56 != v3);
    return;
}

void sub_1451db340(struct s_1451db340_0 *a1, uint64_t a2)
{
    struct class_14638b050 *v1;
    float v2, v3, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    uint32_t v4;
    uint64_t v5;
    uint32_t local_50;
    uint32_t local_4c;

    v1 = *(ptr_u *)(a1->f0x28_64 + 24);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0xc_f32;
    local_4c = as_u32(v2);
    v3 = v1->f0x8_f32;
    local_50 = as_u32(v3);
    v4 = a1->f0x0_32;
    v5 = (uint64_t)v1->vt->vf1;
    if (v5 != (uint64_t)class_14638afc0__vf1) {
        if (v5 != (uint64_t)class_14638b050__vf1) {
            ((fn_t)v5)(v1, &local_4c, &local_50, (void *)a1 + 12, v4, a2);
        } else {
            class_14638b050__vf1(v1, &local_4c, &local_50, __noarg, __noarg, a2);
        }
        v2 = as_f32(local_4c);
        v3 = as_f32(local_50);
        v6 = as_f32(a1->f0x0_32);
    } else {
        v6 = as_f32(v4);
    }
    a1->f0x14_f32 = v2;
    v7 = f32_max_x86(0.0f, v3);
    a1->f0x18_f32 = v7;
    a1->f0x1c_f32 = v6;
    v8 = a1->f0xc_f32;
    v9 = *(float_u *)&g_14abbef4c;
    v10 = v8 - v6;
    if (f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32(as_u32(v8) ^ 0x80000000), v8)), f32_max_x86(as_f32(as_u32(v6) ^ 0x80000000), v6)) * 1e-6f >= f32_max_x86(as_f32(as_u32(v10) ^ 0x80000000), v10) && (v11 = a1->f0x10_f32, 1e-6f > f32_max_x86(as_f32(as_u32(v11) ^ 0x80000000), v11))) {
        a1->f0xc_f32 = v6;
    } else if (1e-6f > v2) {
        a1->f0xc_f32 = v6;
        a1->f0x10_32 = 0;
    } else {
        v12 = v9 * v2;
        v13 = a1->f0x10_f32;
        v14 = v2 * v2 * v9;
        v15 = f32_fma(v12 + v12, v7, 1.0f);
        v16 = v9 * v14;
        v17 = 1.0f / (v15 + v16);
        a1->f0xc_f32 = f32_fma(v13, v9, f32_fma(v8, v15, v16 * v6)) * v17;
        a1->f0x10_f32 = f32_fma(v14, v6 - v8, v13) * v17;
    }
    return;
}
