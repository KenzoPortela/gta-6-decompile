#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142433fd0.h"
#include "unsorted/140196350.h"
#include "unsorted/141f70110.h"
#include "unsorted/14242a590.h"

struct s_142433fd0_0 *sub_142433fd0(struct s_142433fd0_0 *a1, struct s_142433fd0_1 *a2)
{
    uint32_t v1, v20, v21, v30;
    uint64_t v2, v22, v23, v24, v25, v26, v27, v28, v29, v31;
    void *v3, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19;

    if ((void *)a2 == a1) {
        return a1;
    }
    v1 = a1->f0x0_32;
    if (v1 != 0) {
        v2 = 0;
        do {
            v3 = (void *)a1 + v2;
            v4 = v3 + 16;
            if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
                *(uint8_t *)v4 = 128;
                sub_141f70110(v3 + 48);
            }
            v5 = v3 + 17;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
                sub_141f70110(v3 + 1232);
            }
            v6 = v3 + 18;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
                sub_141f70110(v3 + 2416);
            }
            v7 = v3 + 19;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
                sub_141f70110(v3 + 3600);
            }
            v8 = v3 + 20;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
                sub_141f70110(v3 + 4784);
            }
            v9 = v3 + 21;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                sub_141f70110(v3 + 5968);
            }
            v10 = v3 + 22;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
                sub_141f70110(v3 + 7152);
            }
            v11 = v3 + 23;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                sub_141f70110(v3 + 8336);
            }
            v12 = v3 + 24;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
                sub_141f70110(v3 + 9520);
            }
            v13 = v3 + 25;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                sub_141f70110(v3 + 0x29d0);
            }
            v14 = v3 + 26;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                sub_141f70110(v3 + 0x2e70);
            }
            v15 = v3 + 27;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                sub_141f70110(v3 + 0x3310);
            }
            v16 = v3 + 28;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                sub_141f70110(v3 + 0x37b0);
            }
            v17 = v3 + 29;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                sub_141f70110(v3 + 0x3c50);
            }
            v18 = v3 + 30;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                sub_141f70110(v3 + 0x40f0);
            }
            v19 = v3 + 31;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                sub_141f70110(v3 + 0x4590);
            }
            v2 = v2 + 0x4a10;
        } while ((uint64_t)v1 * 0x4a10 != v2);
    }
    a1->f0x0_64 = 2;
    v20 = a2->f0x0_32;
    v21 = a2->f0x4_32;
    if ((((v20 & 0xfffffff) == 2) & (v21 != 0)) != 1) {
        a1->f0x0_32 = v20;
        a1->f0x4_32 = v21;
        a2->f0x0_64 = 2;
        *(uint64_u *)((void *)a2 + 16) = 0x8080808080808080;
        *(uint64_u *)((void *)a2 + 24) = 0x8080808080808080;
        *(uint64_u *)((void *)a2 + 0x4a20) = 0x8080808080808080;
        *(uint64_u *)((void *)a2 + 0x4a28) = 0x8080808080808080;
    } else {
        if (v21 < 14) {
            v22 = 0x9420;
        } else {
            v23 = mulhi_u64((uint64_t)v21 * 100 + 86, 0x2f149902f149903) - 1;
            v24 = (v23 >> 1) | v23;
            v25 = (v24 >> 2) | v24;
            v26 = (v25 >> 4) | v25;
            v27 = (v26 >> 8) | v26;
            v28 = (v27 >> 16) | v27;
            v29 = (v28 >> 32) | v28;
            if (v29 < 47) {
                v22 = 0x9420;
            } else {
                v30 = (uint32_t)((v29 + 1) >> 4);
                a1->f0x0_32 = v30;
                v22 = (uint64_t)v30 * 0x4a10;
            }
        }
        v31 = 0;
        do {
            *(uint64_u *)((void *)a1 + v31 + 16) = 0x8080808080808080;
            *(uint64_u *)((void *)a1 + v31 + 24) = 0x8080808080808080;
            v31 = v31 + 0x4a10;
        } while (v22 != v31);
        sub_14242bc60(a1, a2);
    }
    return a1;
}
