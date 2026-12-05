#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a74d40.h"
#include "unsorted/14003eee0.h"
#include "unsorted/140049600.h"
#include "unsorted/140066af0.h"
#include "unsorted/140070440.h"
#include "unsorted/1400b0ec0.h"
#include "unsorted/1402169a0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/14519f120.h"

void class_1465d0b40::vf4()
{
    struct s_141a74d40_32 *v1, *v7;
    struct s_141a74d40_33 *v2, *v8;
    uint32_t v3, v9;
    void *v4, *v10;
    uint64_t v5, v11;
    struct s_141a74d40_34 *v6;
    struct s_141a74d40_35 *v12;
    struct s_141a74d40_36 *v13;
    struct s_141a74d40_37 *v14;

    v1 = (struct s_141a74d40_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_141a74d40_33 *)v1->f0x20_64;
    for (;;) {
        v3 = v2->f0xc_32;
        if (v3 == 0) goto continue_b22;
        v4 = (void *)v2->f0x10_64;
        v5 = 0;
        for (;;) {
            v6 = ((struct s_1402d7080_32 *)(*(ptr_u *)(((char *)(v4)) + v5)));
            if (v6 != NULL) {
                if ((uint8_t)VCALL(v6, 0)(v6, 0xb29ebe07)   != 0) break;
            }
            v5 = v5 + 8;
            if ((uint64_t)v3 << 3 == v5) goto continue_b22;
        }
    L_b6:
        v7 = (struct s_141a74d40_32 *)this->f0x10_64;
        if (v7 == NULL) {
            return;
        }
        v8 = (struct s_141a74d40_33 *)v7->f0x20_64;
        do {
            v9 = v8->f0xc_32;
            if (v9 == 0) goto continue_b19;
            v10 = (void *)v8->f0x10_64;
            v11 = 0;
            do {
                v12 = ((struct s_1402169a0_33 *)(*(ptr_u *)(((char *)(v10)) + v11)));
                if (v12 == NULL) goto continue_b18;
                if ((uint8_t)VCALL(v12, 0)(v12, 0x24e7293a)   == 0) goto continue_b18;
                if (v6 == NULL) {
                    return;
                }
                v13 = (struct s_141a74d40_36 *)this->f0x8_64;
                v14 = (struct s_141a74d40_37 *)sub_141a74e70(v13->f0x14_32, ((void *)(v13->f0x18_64)), ((struct s_1400704c0_1 *)(v12->f0x20_64)));
                if (v14 == NULL || (v14->f0x10_8 == 0 && v14->f0x0_32 == v6->f0x48_32)) {
                    return;
                }
                sub_141a74ec0(((struct s_141a74ec0_0 *)(v6)), v14->f0x14_32, ((char *)((void *)v14)) + 24);
                v6->f0x48_32 = v14->f0x0_32;
                return;
            continue_b18:
                v11 = v11 + 8;
            } while ((uint64_t)v9 << 3 != v11);
        continue_b19:
            v8 = (struct s_141a74d40_33 *)v8->f0x28_64;
        } while (v8 != NULL);
        return;
    continue_b22:
        v2 = (struct s_141a74d40_33 *)v2->f0x28_64;
        if (v2 == NULL) {
            v6 = NULL;
            goto L_b6;
        }
    }
}

void *sub_141a74e70(uint32_t a1, void *a2, struct s_144e6e530_1 *a3)
{
    void *v1;
    uint64_t v2;
    struct class_146600350 *v3;

    if (a1 == 0) {
        v1 = NULL;
    } else {
        v2 = (uint64_t)a1 << 4;
        for (;;) {
            v3 = ((struct class_146600350 *)(*(ptr_u *)a2));
            if (v3 == NULL) break;
            if ((uint8_t)sub_14519fae0(v3, a3) != 0) break;
            if (v2 == 16) {
                return NULL;
            }
            a2 = ((char *)(a2)) + 16;
            v2 = v2 - 16;
        }
        v1 = *(ptr_u *)(((char *)(a2)) + 8);
    }
    return v1;
}

void sub_141a74ec0(struct s_141a74ec0_0 *a1, float a2, void *a3)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)&g_146df5b88;
    v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_146df5b88 = v2;
    a1->f0x24_f32 = f32_fma(-(float)(int32_t)((uint32_t)v2 & 0x7fff), f32_fma(a2, 3.051851e-5f, -3.051851e-5f), a2);
    a1->f0x28_32 = *(uint32_u *)a3;
    return;
}
