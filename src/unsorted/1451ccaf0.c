#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451ccaf0.h"
#include "unsorted/140001000.h"
#include "unsorted/140ba1e50.h"
#include "unsorted/140c18350.h"

void *sub_1451ccaf0(void *a1)
{
    struct s_1451ccaf0_32 *v1;
    uint32_t v2, v4, v5, v6, v12, v13, v14, v16;
    void *v3, *v9;
    uint64_t v7, v8, v11, v15;
    struct s_1451ccaf0_33 *v10;

    v1 = *(ptr_u *)&g_14a94b7a8;
    v2 = v1->f0x148_32;
    v3 = (void *)v1->f0x150_64;
    v4 = v2 << 4;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v5 >> 4) * 5904 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = (uint64_t)(v2 & 0xfffffff) * 5904;
    v8 = (uint64_t)(v5 >> 4) * 5904 + (v5 & 0xf) * 368;
    if (v8 == v7) {
        v9 = NULL;
    } else {
        v10 = *(ptr_u *)&g_14abb6918;
        v11 = v8 + 16;
        do {
            v9 = v3 + v11 + 8;
            v12 = *(uint32_u *)v9;
            if (v12 != 0x1ffff) {
                v13 = v12 & 0x1ffff;
                v14 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v13 << 2));
                if ((~v14 & v10->f0x30_32) == 0 && (v14 & 0x7fe0000) == (v12 & 0xfffe0000)) {
                    v15 = v10->f0x0_64;
                    if (v15 != 0 && v15 + v13 * v10->f0x8_32 == (uint64_t)a1) {
                        return v9;
                    }
                }
            }
            if (v5 == v4) {
                v16 = v4;
                goto continue_b15;
            }
            v16 = v5 + 1;
            for (;;) {
                if (v16 >= v4) {
                    if (v16 == v4) {
                        v16 = v4;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v16 >> 4) * 5904 + (v16 & 0xf)))) break;
                v16 = v16 + 1;
            }
        continue_b15:
            v11 = (uint64_t)(v16 >> 4) * 5904 + (v16 & 0xf) * 368 + 16;
            v5 = v16;
        } while (v11 != v7 + 16);
        v9 = NULL;
    }
    return v9;
}
