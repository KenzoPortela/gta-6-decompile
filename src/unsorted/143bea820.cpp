#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143bea820.h"
#include "unsorted/1400b0ec0.h"
#include "unsorted/14048ec90.h"
#include "unsorted/141fccaf0.h"
#include "unsorted/14519f120.h"

void *class_146340380::vf3(void *a2, struct s_140490ae0_38 *a3)
{
    uint16_t v1;
    struct s_143bea820_32 *v2;
    uint64_t v3, v4, v6, v11, v12, v13, v21, v24, v25;
    uint32_t v5, v18;
    float v7, v14, v16, v22, v26;
    void *v8, *v10, *v17, *v23;
    struct class_146600350 *v9;
    struct s_143bea820_33 *v15;
    uint128_t v19, v20;
    uint8_t local_278[48];

    v1 = this->f0x10_16;
    if (v1 == 0) {
        *(uint32_u *)a2 = 0;
        return a2;
    }
    v2 = (struct s_143bea820_32 *)this->f0x8_64;
    v3 = (uint32_t)v1 << 5;
    v4 = 0;
    for (;;) {
        if (*(uint64_u *)(((char *)((void *)v2)) + v4 + 8) == 0) goto continue_143bea866;
        *(uint32_u *)&local_278[40] = 64;
        v5 = 0;
        v6 = 0;
        v7 = 0.0f;
        do {
            if (v5 != 64) {
                v8 = ((char *)((void *)v2)) + v6;
                v9 = ((struct class_146600350 *)(*(ptr_u *)(((char *)(v8)) + 8)));
                if (v9 != NULL) {
                    if ((uint8_t)sub_14519fae0(v9, ((struct s_1400704c0_1 *)(((char *)((void *)a3)) + 8))) == 0) goto continue_b17;
                }
                *(ptr_u *)(local_278 + ((uint64_t)v5 << 3) + 48) = v8;
                v5 = v5 + 1;
                v7 = v7 + *(float_u *)v8;
            }
        continue_b17:
            v6 = v6 + 32;
        } while (v3 != v6);
        *(uint32_u *)&local_278[44] = v5;
        if (!(v7 > 0.0f)) {
            *(uint32_u *)a2 = 0;
            return a2;
        }
        v10 = (void *)a3->f0x110_64;
        v11 = *(uint64_u *)v10;
        v12 = (uint64_t)(uint32_t)v11 * 0x5cdcfaa7 + (v11 >> 32);
        *(uint64_u *)v10 = v12;
        if (v5 == 0) {
            *(uint32_u *)a2 = 0;
            return a2;
        }
        v13 = 0;
        v14 = v7 * 1.1920929e-7f * (float)(int32_t)((uint32_t)v12 & 0x7fffff);
        for (;;) {
            v15 = ((struct s_143bea820_32 *)(*(ptr_u *)(local_278 + v13 + 48)));
            v16 = v14 - v15->f0x0_f32;
            if (0.0f >= v16) break;
            v13 = v13 + 8;
            if ((uint64_t)v5 << 3 == v13) {
                *(uint32_u *)a2 = 0;
                return a2;
            }
            v14 = v16;
        }
        v17 = (void *)v15->f0x10_64;
        if (v17 == NULL) {
            v18 = v15->f0x18_32;
            break;
        }
        v19 = 0;
        VCALL(v17, 3)(v17, v19);
        return a2;
    continue_143bea866:
        v4 = v4 + 32;
        if (v3 == v4) {
            v20 = 0;
            v21 = 0;
            for (;;) {
                v22 = as_f32((uint32_t)v20) + *(float_u *)(((char *)((void *)v2)) + v21);
                v21 = v21 + 32;
                if (v3 != v21) {
                    v20 = insert128(v20, as_u32(v22), 0, 32);
                } else {
                    break;
                }
            }
            if (!(v22 > 0.0f)) {
                *(uint32_u *)a2 = 0;
                return a2;
            }
            v23 = (void *)a3->f0x110_64;
            v24 = *(uint64_u *)v23;
            v25 = (uint64_t)(uint32_t)v24 * 0x5cdcfaa7 + (v24 >> 32);
            *(uint64_u *)v23 = v25;
            v19 = insert128(v20, as_u32(v22 * 1.1920929e-7f * (float)(int32_t)((uint32_t)v25 & 0x7fffff)), 0, 32);
            for (;;) {
                v26 = as_f32((uint32_t)v19) - v2->f0x0_f32;
                v19 = insert128(v19, as_u32(v26), 0, 32);
                if (0.0f >= v26) break;
                if (v3 == 32) {
                    *(uint32_u *)a2 = 0;
                    return a2;
                }
                v2 = ((struct s_143bea820_32 *)(((char *)((void *)v2)) + 32));
                v3 = v3 - 32;
            }
            v17 = (void *)v2->f0x10_64;
            if (v17 != NULL) {
                VCALL(v17, 3)(v17, v19);
                return a2;
            }
            v18 = v2->f0x18_32;
            break;
        }
    }
    *(uint32_u *)a2 = v18;
    return a2;
}
