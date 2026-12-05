#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142960bd0.h"
#include "unsorted/140c09eb0.h"
#include "unsorted/145ebef00.h"

void sub_142960bd0(struct s_142960bd0_0 *a1)
{
    void *v1, *v3, *v11, *v14, *v17;
    uint32_t v2, v4, v5, v6, v16, v18;
    uint64_t v7, v8, v9, v12;
    uint8_t v10;
    int32_t v13;
    float v15;

    a1->f0x0_8 = a1->f0x0_8 | 1;
    v1 = (void *)a1 + 24;
    sub_142960d90((void *)a1 + 120, v1);
    v2 = a1->f0x50_32;
    v3 = (void *)a1->f0x58_64;
    v4 = v2 << 4;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v5 >> 4) * 1936 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = (uint64_t)(v2 & 0xfffffff) * 1936;
    v8 = (uint64_t)(v5 >> 4) * 1936 + (v5 & 0xf) * 120;
    if (v8 == v7) {
        return;
    }
    v9 = v8 + 16;
    v10 = 0;
    do {
        v11 = v3 + v9;
        if (*(uint32_u *)v11 <= 181) {
            v12 = sub_140c0a210();
            v13 = *(uint32_u *)(v11 + 104);
            if ((int32_t)v12 < v13) {
                sub_145ebef00((uint32_t)v13);
            }
            v14 = v11 + 88;
            if (0.0f >= *(float_u *)v14) {
                a1->f0xd0_32 = 0xbf800000;
                sub_142960d90(v11 + 32, v1);
                v10 = 1;
            } else {
                sub_142960d90(v11 + 32, v1);
                if ((v10 & 1) != 0) {
                    v10 = 1;
                } else {
                    v15 = *(float_u *)v14;
                    if (v15 > a1->f0xd0_f32) {
                        a1->f0xd0_f32 = v15;
                    }
                    v10 = 0;
                }
            }
            if (!(*(float_u *)(v11 + 8) > 0.0f)) {
                if (!(*(float_u *)(v11 + 40) > 0.0f)) {
                    v16 = *(uint32_u *)v11;
                    v17 = (void *)a1 + ((uint64_t)(v16 >> 5) << 2);
                    *(uint32_u *)v17 = *(uint32_u *)v17 | ((uint32_t)1 << ((uint8_t)v16 & 0x1f));
                }
            }
        }
        if (v5 == v4) {
            v18 = v4;
            goto continue_b28;
        }
        v18 = v5 + 1;
        for (;;) {
            if (v18 >= v4) {
                if (v18 == v4) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v18 >> 4) * 1936 + (v18 & 0xf)))) goto continue_b28;
            v18 = v18 + 1;
        }
        v18 = v4;
    continue_b28:
        v9 = (uint64_t)(v18 >> 4) * 1936 + (v18 & 0xf) * 120 + 16;
        v5 = v18;
    } while (v9 != v7 + 16);
    return;
}

float sub_142960d90(struct s_142960d90_0 *a1, struct s_142960d90_1 *a2)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;
    uint32_t v13, v14;

    v1 = a1->f0x0_f32;
    if (v1 == 180.0f) {
        a1->f0x0_32 = a2->f0x0_32;
    }
    v2 = a1->f0x4_f32;
    if (v2 == 1.0f) {
        a1->f0x4_32 = a2->f0x4_32;
    }
    v3 = a1->f0x8_f32;
    if (v3 == 180.0f) {
        a1->f0x8_32 = a2->f0x8_32;
    }
    v4 = a1->f0xc_f32;
    if (v4 == 180.0f) {
        a1->f0xc_32 = a2->f0xc_32;
    }
    v5 = a1->f0x10_f32;
    if (v5 == 90.0f) {
        a1->f0x10_32 = a2->f0x10_32;
    }
    v6 = a1->f0x14_f32;
    if (v6 == 90.0f) {
        a1->f0x14_32 = a2->f0x14_32;
    }
    v7 = a1->f0x18_f32;
    if (v7 == 0.0f) {
        a1->f0x18_32 = a2->f0x18_32;
    }
    v8 = a1->f0x1c_f32;
    if (v8 == 0.0f) {
        a1->f0x1c_32 = a2->f0x1c_32;
    }
    v9 = a1->f0x20_f32;
    if (v9 == 0.0f) {
        a1->f0x20_32 = a2->f0x20_32;
    }
    v10 = a1->f0x24_f32;
    if (v10 == 0.0f) {
        a1->f0x24_32 = a2->f0x24_32;
    }
    v11 = a1->f0x2c_f32;
    if (v11 == 1.0f) {
        a1->f0x2c_32 = a2->f0x2c_32;
    }
    v12 = a1->f0x28_f32;
    if (v12 != 1.0f) {
        v13 = as_u32(v12);
    } else {
        v14 = a2->f0x28_32;
        a1->f0x28_32 = v14;
        v13 = v14;
    }
    if (a1->f0x30_8 == 0) {
        a1->f0x30_8 = a2->f0x30_8;
    }
    if (a1->f0x31_8 == 0) {
        a1->f0x31_8 = a2->f0x31_8;
    }
    return as_f32(v13);
}
