#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ae1160.h"
#include "unsorted/140001000.h"
#include "unsorted/140049600.h"
#include "unsorted/140090e10.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/14072fa90.h"
#include "unsorted/140759c40.h"
#include "unsorted/140f4a1b0.h"
#include "unsorted/140faa810.h"
#include "unsorted/14213e6b0.h"
#include "unsorted/143c6c790.h"
#include "unsorted/143c78d80.h"
#include "unsorted/143c78dd0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e23700.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144f200a0.h"

float sub_144ae1160(struct s_144ae1160_0 *a1, uint8_t a2)
{
    struct s_144ae1160_32 *v1;
    uint32_t v2;
    uint64_t v3, v12, v13;
    struct s_144ae1160_33 *v4;
    uint8_t v5;
    struct s_144ae1160_34 *v6;
    struct s_144ae1160_35 *v7;
    uint128_t v8, v10;
    float v9, v11;

    v1 = (struct s_144ae1160_32 *)sub_144f200a0(a1->f0x68_32);
    if (v1 != NULL) {
        v2 = v1->f0x9c_32;
        v3 = sub_14075afb0(v2, 0, 0);
        if ((int32_t)v3 < 1) {
            v4 = NULL;
        } else {
            v4 = (struct s_144ae1160_33 *)sub_140f4bce0((uint32_t)v3);
        }
        if ((uint8_t)sub_144e238f0(v2) != 0) {
            v5 = 1;
        } else {
            v6 = (struct s_144ae1160_34 *)sub_144dd7510(v2);
            if (v6 == NULL) {
                v5 = 0;
            } else {
                v7 = (struct s_144ae1160_35 *)sub_144eb3780(v6->f0x9c_32);
                if (v7 == NULL) {
                    v5 = 0;
                } else {
                    v5 = v7->f0x41_8 != 0;
                }
            }
        }
        if (a2 == 0) {
            if (v4 == NULL) {
                if (v5 == 0) {
                    v8 = *(uint32_u *)&g_14a943c9c;
                    v9 = *(float_u *)&g_14a943c98;
                    goto L_b8;
                }
                if ((uint8_t)sub_143c78dd0() == 0) {
                    v8 = *(uint32_u *)&g_14a943c8c;
                    v9 = *(float_u *)&g_14a943c88;
                    goto L_b8;
                }
            } else if ((uint8_t)sub_143c78dd0() == 0) {
                v8 = v4->f0x290_32;
                v9 = v4->f0x28c_f32;
                goto L_b8;
            }
        } else if (v4 == NULL) {
            if (v5 == 0) {
                v8 = *(uint32_u *)&g_14a943c9c;
                v9 = *(float_u *)&g_14a943c98;
                goto L_b8;
            }
            if ((uint8_t)sub_143c78dd0() == 0) {
                v10 = *(uint32_u *)&g_14a943c88;
                v11 = as_f32((uint32_t)v10) * 1000.0f;
                a1->f0x28_32 = (uint32_t)f32_to_i64_trunc(v11) + *(uint32_u *)&g_14abbef40;
                return v11;
            }
        } else if ((uint8_t)sub_143c78dd0() == 0) {
            v8 = v4->f0x2a0_32;
            v9 = v4->f0x29c_f32;
            goto L_b8;
        }
        v10 = sub_143c78d80();
        v11 = as_f32((uint32_t)v10) * 1000.0f;
        a1->f0x28_32 = (uint32_t)f32_to_i64_trunc(v11) + *(uint32_u *)&g_14abbef40;
        return v11;
    }
    v8 = *(uint32_u *)&g_14a943c9c;
    v9 = *(float_u *)&g_14a943c98;
L_b8:
    v12 = *(uint64_u *)&g_146df5b88;
    v13 = (uint64_t)(uint32_t)v12 * 0x5cdcfaa7 + (v12 >> 32);
    *(uint64_u *)&g_146df5b88 = v13;
    v10 = insert128(v8, as_u32(f32_fma((float)(int32_t)((uint32_t)v13 & 0x7fff), (as_f32((uint32_t)v8) - v9) * 3.051851e-5f, v9)), 0, 32);
    v11 = as_f32((uint32_t)v10) * 1000.0f;
    a1->f0x28_32 = (uint32_t)f32_to_i64_trunc(v11) + *(uint32_u *)&g_14abbef40;
    return v11;
}

struct class_1466d26b0 *class_1466d26b0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void sub_144ae1300(struct s_144ae1300_0 *a1, uint64_t a2)
{
    int32_t v1, v4;
    void *v2;
    int64_t v3;
    uint32_t v5, v9, v10;
    uint64_t v6, v7;
    struct s_144ae1300_32 *v8;

    if (a2 == 0) {
        return;
    }
    v1 = a1->f0xc10_32;
    if (v1 < 1) {
        return;
    }
    v2 = ((char *)((void *)a1)) + 120;
    v3 = 0;
    v4 = v1;
    do {
        v5 = *(uint32_u *)v2;
        v6 = (uint64_t)v5 & 0x1ffff;
        if (v6 == 0x1ffff) {
            v7 = 0;
        } else {
            v8 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
            if (v8 == NULL) {
                v7 = 0;
            } else {
                v9 = *(uint32_u *)(v8->f0x28_64 + (v6 << 2));
                v10 = v8->f0x30_32;
                v7 = (((v5 >> 22) ^ ((v9 >> 17) & 0x3ff)) | ((v9 & v10) ^ v10)) != 0 ? 0 : v8->f0x8_32 * (uint32_t)v6 + v8->f0x0_64;
            }
        }
        if (v7 == a2) {
            sub_144ae1160(((struct s_140fab4d0_1 *)(((char *)(v2)) - 104)), 0);
            v4 = a1->f0xc10_32;
        }
        v3 = v3 + 1;
        v2 = ((char *)(v2)) + 192;
    } while (v3 < v4);
    return;
}
