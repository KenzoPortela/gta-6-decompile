#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142514900.h"
#include "unsorted/141623450.h"

int32_t sub_142514900(struct s_142514900_0 *a1)
{
    int32_t v1;
    uint32_t v2, v15;
    uint16_t v3, v11, v17;
    uint64_t v4, v6, v8, v10, v16;
    void *v5;
    float v7, v9, v13, v14, v19, v20;
    struct s_142514900_34 *v12;
    struct s_142514900_33 *v18;

    v1 = a1->f0x34_32;
    if (v1 > 0) {
        v2 = v1;
    } else {
        a1->f0x34_32 = 0;
        v2 = 0;
    }
    v3 = a1->f0x40_16;
    if (v3 == 0) {
        a1->f0x30_f32 = f32_max_x86(a1->f0x30_f32, 0.1f);
        v4 = (uint32_t)v1;
    } else {
        v5 = (void *)a1->f0x38_64;
        v6 = 0;
        v7 = -1.0f;
        do {
            v8 = v6 + 8;
            v7 = f32_max_x86(*(float_u *)(*(uint64_u *)(v5 + v6) + 16), v7);
            v6 = v8;
        } while ((uint32_t)v3 << 3 != v6);
        v9 = f32_max_x86(v7, f32_max_x86(a1->f0x30_f32, 0.1f));
        a1->f0x30_f32 = v9;
        if (v1 < 1) {
            v10 = 0;
            v11 = v3;
            do {
                v12 = *(ptr_u *)(a1->f0x38_64 + (v10 << 3));
                if (v12 == NULL) goto continue_b25;
                v13 = v12->f0x10_f32;
                if (v13 == v9 || (0.0f > v13 && v12->f0x14_8 == 0)) {
                    if ((uint8_t)VCALL(v12, 4)(v12)   != 0) {
                        v14 = 1e-6f;
                    } else {
                        v14 = -1e-6f;
                    }
                    v9 = a1->f0x30_f32;
                    v12->f0x10_f32 = v9 + v14;
                    v2 = a1->f0x34_32;
                    v11 = a1->f0x40_16;
                }
                v15 = v2 + (uint32_t)sub_142514aa0(v12);
                a1->f0x34_32 = v15;
                v2 = v15;
            continue_b25:
                v10 = v10 + 1;
                v4 = v11;
            } while (v10 < v4);
        } else {
            v16 = 0;
            v17 = v3;
            do {
                v18 = *(ptr_u *)(a1->f0x38_64 + (v16 << 3));
                if (v18 == NULL) goto continue_b14;
                v19 = v18->f0x10_f32;
                if (v19 != v9 && (!(0.0f > v19) || v18->f0x14_8 != 0)) goto continue_b14;
                if ((uint8_t)VCALL(v18, 4)(v18)   != 0) {
                    v20 = 1e-6f;
                } else {
                    v20 = -1e-6f;
                }
                v9 = a1->f0x30_f32;
                v18->f0x10_f32 = v9 + v20;
                v17 = a1->f0x40_16;
            continue_b14:
                v16 = v16 + 1;
                v4 = v17;
            } while (v16 < v4);
        }
    }
    return v4;
}

int32_t sub_142514aa0(struct s_142514aa0_0 *a1)
{
    uint8_t v1;
    uint32_t v2;

    if (a1->f0x8_32 != 0) {
        return 0;
    }
    v1 = a1->f0x14_8;
    if (v1 == 0) {
        v2 = f32_to_i32_trunc(f32_round_ceil((a1->f0x10_f32 - a1->f0xc_f32) * 8.333334f));
    } else {
        v2 = v1;
    }
    return v2;
}
