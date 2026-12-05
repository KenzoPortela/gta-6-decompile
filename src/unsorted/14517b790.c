#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14517b790.h"
#include "unsorted/1402ab7d0.h"
#include "unsorted/1402abaa0.h"
#include "unsorted/140bc7ad0.h"
#include "unsorted/14517b920.h"

uint64_t sub_14517b790(struct s_14517b790_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v12, v14, v15, v16, v17, v19, v20, v21;
    uint8_t v2, v13;
    uint64_t v11, v18, v22;
    struct s_14517b790_32 *v23;

    v1 = a1->f0x14_32;
    if (v1 == 255) {
        return v1;
    }
    v2 = (uint8_t)a3 & 0x1f;
    v3 = lshr32(v1, v2);
    if (v3 == 0) {
        return v1;
    }
    v4 = lshr32(a1->f0xc_32, v2);
    v5 = lshr32(a1->f0x10_32, v2);
    v6 = a3 & 0xff;
    if (a4 == -1) {
        v7 = v5 << 8;
        v8 = 0;
        for (;;) {
            v9 = (v7 & 0xfff00) + ((v4 << 20) | v6);
            v10 = v3;
            do {
                v11 = sub_14517b920(v9);
                if (v11 != 0) {
                    v11 = sub_1402ab7d0(v9);
                }
                v9 = v9 + 0x100000;
                v10 = v10 - 1;
            } while (v10 != 0);
            v12 = v8 + 1;
            if (v12 == v3) {
                return v11;
            }
            v7 = v7 + 256;
            v8 = v12;
        }
    }
    v13 = (uint8_t)a4 & 0x1f;
    v14 = lshr32((uint32_t)a2, v13);
    v15 = lshr32((uint32_t)(a2 >> 32), v13);
    v16 = v15 << 8;
    v17 = v5 << 8;
    v18 = 0;
    do {
        v19 = (v17 & 0xfff00) + ((v4 << 20) | v6);
        v20 = (v16 & 0xfff00) + ((v14 << 20) | (a4 & 0xff));
        v21 = v14;
        v22 = v3;
        do {
            v23 = (struct s_14517b790_32 *)sub_14517b920(v19);
            if (v23 == NULL) goto continue_b12;
            sub_1402ab7d0(v19);
            if (sub_14517b920(v20) == 0) {
                v23->f0x8_64 = ((uint64_t)(v15 + (uint32_t)v18) << 32) | v21;
                v23->f0x10_32 = a4;
                v23->f0x24_32 = 0;
                sub_1402abaa0(v20, v23);
            }
        continue_b12:
            v19 = v19 + 0x100000;
            v20 = v20 + 0x100000;
            v21 = v21 + 1;
            v22 = v22 - 1;
        } while (v22 != 0);
        v18 = v18 + 1;
        v16 = v16 + 256;
        v17 = v17 + 256;
    } while (v18 != v3);
    return 256;
}
