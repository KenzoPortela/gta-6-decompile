#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1431b3780.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400be1d0.h"
#include "unsorted/140269d30.h"
#include "unsorted/14049e200.h"
#include "unsorted/144360a00.h"
#include "unsorted/1443633a0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144f97130.h"
#include "unsorted/145bde4f0.h"

float sub_1431b3780(uint32_t a1)
{
    struct class_1466d09d0 *v1;
    struct class_14633d7c0 *v2;
    struct s_1431b3780_32 *v3;
    uint32_t v4, v5, v9, v10, v15;
    struct class_1466d09d0 *v6;
    struct class_14633d7c0 *v7;
    struct s_1431b3780_33 *v8;
    float v11, v12, v13, v33;
    void *v14, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31,
        *v32;
    uint64_t v16;
    uint8_t local_90[24];
    uint32_t local_78;

    if (*(uint8_t *)&g_14abcdc80 == 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdc88)));
        if (*(uint8_t *)&g_14abcdc80 == 0) {
            v1 = (struct class_1466d09d0 *)sub_144f97130(80);
            if (v1 != NULL) {
                ((struct class_1466d09d0 *)(v1))->ctor();
                v2 = (struct class_14633d7c0 *)sub_144f97130(24);
                if (v2 != NULL) {
                    v2->f0x8_64 = 0x100000001;
                    v2->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                    v2->f0x10_64 = (uint64_t)v1;
                }
            } else {
                v2 = NULL;
            }
            v3 = ((struct s_140003fc0_36 *)(*(ptr_u *)&g_14abcdcb0));
            if (v3 != NULL) {
                v4 = v3->f0x8_32;
                v3->f0x8_32 = v4 - 1;
                if (v4 == 1) {
                    VCALL(v3, 1)(v3);
                    v5 = v3->f0xc_32;
                    v3->f0xc_32 = v5 - 1;
                    if (v5 == 1) {
                        VCALL(v3, 2)(v3);
                    }
                }
            }
            *(ptr_u *)&g_14abcdca8 = v1;
            *(ptr_u *)&g_14abcdcb0 = v2;
            *(uint8_t *)&g_14abcdc80 = 1;
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdc88)));
    }
    sub_1443633a0(((void *)(*(uint64_u *)&g_14abcdca8)), local_90, a1);
    if (*(uint8_t *)&g_14abcdc80 == 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdc88)));
        if (*(uint8_t *)&g_14abcdc80 == 0) {
            v6 = (struct class_1466d09d0 *)sub_144f97130(80);
            if (v6 != NULL) {
                ((struct class_1466d09d0 *)(v6))->ctor();
                v7 = (struct class_14633d7c0 *)sub_144f97130(24);
                if (v7 != NULL) {
                    v7->f0x8_64 = 0x100000001;
                    v7->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                    v7->f0x10_64 = (uint64_t)v6;
                }
            } else {
                v7 = NULL;
            }
            v8 = ((struct s_140003fc0_36 *)(*(ptr_u *)&g_14abcdcb0));
            if (v8 != NULL) {
                v9 = v8->f0x8_32;
                v8->f0x8_32 = v9 - 1;
                if (v9 == 1) {
                    VCALL(v8, 1)(v8);
                    v10 = v8->f0xc_32;
                    v8->f0xc_32 = v10 - 1;
                    if (v10 == 1) {
                        VCALL(v8, 2)(v8);
                    }
                }
            }
            *(ptr_u *)&g_14abcdca8 = v6;
            *(ptr_u *)&g_14abcdcb0 = v7;
            *(uint8_t *)&g_14abcdc80 = 1;
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdc88)));
    }
    sub_144361450(((struct s_144361450_0 *)(*(uint64_u *)&g_14abcdca8)), ((uint64_t)(&local_78)), *(uint32_u *)local_90);
    v11 = *(float_u *)&g_14abce284;
    v12 = as_f32(local_78);
    v13 = *(float_u *)&local_90[4];
    v14 = *(ptr_u *)&local_90[16];
    v15 = *(uint32_u *)&local_90[8];
    if (v15 != 0) {
        v16 = 0;
        do {
            v17 = ((char *)(v14)) + v16;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v17)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v17)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v17)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v17)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = ((char *)(v17)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = ((char *)(v17)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = ((char *)(v17)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = ((char *)(v17)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = ((char *)(v17)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = ((char *)(v17)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = ((char *)(v17)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = ((char *)(v17)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = ((char *)(v17)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = ((char *)(v17)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = ((char *)(v17)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v16 = v16 + 80;
        } while (((uint64_t)v15 << 4) + ((uint64_t)v15 << 6) != v16);
    }
    if (v14 != NULL) {
        sub_144d9c130(((uint64_t)(v14)));
    }
    v33 = f32_fma(v11 - v12, 0.0002770083f, 0.99722993f);
    return v13 + 0.25f + as_f32((uint32_t)v_select32x4(insert128(0x39913b6d, (uint32_t)-(int32_t)(v33 < 0.0f), 0, 32), u128(0xc0200000c0200000, 0xc0200000c0200000), insert128(0x40400000, as_u32(f32_fma(f32_min_x86(1.0f, v33), 3.0f, -2.5f)), 0, 32)));
}
