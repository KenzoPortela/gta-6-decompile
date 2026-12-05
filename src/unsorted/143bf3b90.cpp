#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143bf3b90.h"
#include "unsorted/1400b0ec0.h"
#include "unsorted/14048ec90.h"
#include "unsorted/142beae00.h"
#include "unsorted/14519f120.h"

uint64_t class_146340560::vf1(struct s_140490ae0_38 *a2)
{
    uint32_t v1, v13;
    void *v2, *v8, *v16, *v18;
    uint64_t v3, v4, v6, v9, v10, v14, v19, v20, v21;
    float v5, v7, v11, v12, v15, v22, v23;
    struct class_146600350 *v17;
    uint8_t local_278[560];

    v1 = this->f0xc_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)this->f0x10_64;
    v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 5);
    v4 = 0;
    for (;;) {
        if (*(uint64_u *)(((char *)(v2)) + v4 + 32) != 0) break;
        v4 = v4 + 40;
        if (v3 == v4) {
            v5 = 0.0f;
            v6 = 0;
            for (;;) {
                v7 = v5 + *(float_u *)(((char *)(v2)) + v6 + 24);
                v6 = v6 + 40;
                if (v3 != v6) {
                    v5 = v7;
                } else {
                    break;
                }
            }
            if (!(v7 > 0.0f)) {
                return 0;
            }
            v8 = (void *)a2->f0x110_64;
            v9 = *(uint64_u *)v8;
            v10 = (uint64_t)(uint32_t)v9 * 0x5cdcfaa7 + (v9 >> 32);
            *(uint64_u *)v8 = v10;
            v11 = v7 * 1.1920929e-7f * (float)(int32_t)((uint32_t)v10 & 0x7fffff);
            do {
                v12 = v11 - *(float_u *)(((char *)(v2)) + 24);
                if (0.0f >= v12) {
                    return (uint64_t)v2;
                }
                v11 = v12;
                v2 = ((char *)(v2)) + 40;
                v3 = v3 - 40;
            } while (v3 != 0);
            return 0;
        }
    }
    v13 = 0;
    v14 = 0;
    v15 = 0.0f;
    do {
        if (v13 != 64) {
            v16 = ((char *)(v2)) + v14;
            v17 = ((struct class_146600350 *)(*(ptr_u *)(((char *)(v16)) + 32)));
            if (v17 != NULL) {
                if ((uint8_t)sub_14519fae0(v17, ((struct s_1400704c0_1 *)(((char *)((void *)a2)) + 8))) == 0) goto continue_b17;
            }
            *(ptr_u *)(local_278 + ((uint64_t)v13 << 3) + 48) = v16;
            v13 = v13 + 1;
            v15 = v15 + *(float_u *)(((char *)(v16)) + 24);
        }
    continue_b17:
        v14 = v14 + 40;
    } while (v3 != v14);
    if (!(v15 > 0.0f)) {
        return 0;
    }
    v18 = (void *)a2->f0x110_64;
    v19 = *(uint64_u *)v18;
    v20 = (uint64_t)(uint32_t)v19 * 0x5cdcfaa7 + (v19 >> 32);
    *(uint64_u *)v18 = v20;
    if (v13 != 0) {
        v21 = 0;
        v22 = v15 * 1.1920929e-7f * (float)(int32_t)((uint32_t)v20 & 0x7fffff);
        do {
            v2 = *(ptr_u *)(local_278 + v21 + 48);
            v23 = v22 - *(float_u *)(((char *)(v2)) + 24);
            if (0.0f >= v23) {
                return (uint64_t)v2;
            }
            v21 = v21 + 8;
            v22 = v23;
        } while ((uint64_t)v13 << 3 != v21);
    }
    return 0;
}
