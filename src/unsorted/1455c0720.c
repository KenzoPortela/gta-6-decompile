#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455c0720.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1401dc4a0.h"

void *sub_1455c0720(uint64_t a1)
{
    uint32_t v1, v3, v4, v5, v11, v14, v17;
    void *v2, *v8, *v10, *v15;
    uint64_t v6, v7, v9, v16;
    struct s_1455c0720_32 *v12, *v13;

    v1 = *(uint32_u *)&g_14a1e78d0;
    v2 = *(ptr_u *)&g_14a1e78d8;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 1552 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 1552;
    v7 = (uint64_t)(v4 >> 4) * 1552 + (v4 & 0xf) * 96;
    if (v7 == v6) {
        v8 = NULL;
    } else {
        v9 = v7 + 16;
        do {
            v10 = v2 + v9;
            v11 = *(uint32_u *)(v10 + 52);
            if (v11 != 0) {
                v12 = *(ptr_u *)(v10 + 56);
                v13 = v12;
                do {
                    v14 = v13->f0xc_32;
                    if (v14 == 0) goto continue_1455c082d;
                    v15 = (void *)v13->f0x10_64;
                    v16 = 0;
                    do {
                        if (*(uint64_u *)(v15 + v16) == a1) {
                            return v10 + 8;
                        }
                        v16 = v16 + 16;
                    } while ((uint64_t)v14 << 4 != v16);
                continue_1455c082d:
                    v13 = (void *)v13 + 24;
                } while ((uint64_t)v13 != (uint64_t)v12 + (uint64_t)v11 * 24);
            }
            if (v4 == v3) {
                v17 = v3;
                goto continue_b21;
            }
            v17 = v4 + 1;
            for (;;) {
                if (v17 >= v3) {
                    if (v17 == v3) {
                        v17 = v3;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v17 >> 4) * 1552 + (v17 & 0xf)))) break;
                v17 = v17 + 1;
            }
        continue_b21:
            v9 = (uint64_t)(v17 >> 4) * 1552 + (v17 & 0xf) * 96 + 16;
            v4 = v17;
        } while (v9 != v6 + 16);
        v8 = NULL;
    }
    return v8;
}
