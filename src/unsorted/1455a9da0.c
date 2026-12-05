#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455a9da0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1412db1b0.h"

void *sub_1455a9da0(void *a1)
{
    uint32_t v1, v3, v4, v5, v11, v14;
    void *v2, *v8, *v12;
    uint64_t v6, v7, v9, v13;
    struct s_1455a9da0_32 *v10;

    v1 = *(uint32_u *)&g_147129298;
    v2 = *(ptr_u *)&g_1471292a0;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 272;
    v7 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v7 == v6) {
        v8 = NULL;
    } else {
        v9 = v7 + 16;
        do {
            v10 = *(ptr_u *)(v2 + v9 + 8);
            v11 = v10->f0x4_32;
            if (v11 != 0) {
                v12 = (void *)v10->f0x8_64;
                v13 = v11;
                for (;;) {
                    if (*(uint64_u *)v12 == (uint64_t)a1) {
                        return v12 + 8;
                    }
                    if (v13 == 1) break;
                    v12 = v12 + 64;
                    v13 = v13 - 1;
                }
            }
            if (v4 == v3) {
                v14 = v3;
                goto continue_b11;
            }
            v14 = v4 + 1;
            for (;;) {
                if (v14 >= v3) {
                    if (v14 == v3) {
                        v14 = v3;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v14 >> 4) * 272 + (v14 & 0xf)))) break;
                v14 = v14 + 1;
            }
        continue_b11:
            v9 = (uint64_t)(v14 >> 4) * 272 + (uint8_t)(v14 << 4) + 16;
            v4 = v14;
        } while (v9 != v6 + 16);
        v8 = NULL;
    }
    return v8;
}
