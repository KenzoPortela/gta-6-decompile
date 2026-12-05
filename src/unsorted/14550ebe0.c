#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14550ebe0.h"
#include "unsorted/140003340.h"
#include "unsorted/140f12920.h"
#include "unsorted/14133d5d0.h"

void sub_14550ebe0(struct s_14550ebe0_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1, v2, v3, v4, v8, v9;
    uint64_t v5, v6, v7, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28;
    uint8_t local_1a8[32];
    uint8_t local_188[8];
    uint8_t local_178[256];

    *(uint64_u *)local_188 = 4;
    *(uint64_u *)local_178 = 0x8080808080808080;
    *(uint64_u *)&local_178[8] = 0x8080808080808080;
    *(uint64_u *)&local_178[80] = 0x8080808080808080;
    *(uint64_u *)&local_178[88] = 0x8080808080808080;
    *(uint64_u *)&local_178[160] = 0x8080808080808080;
    *(uint64_u *)&local_178[168] = 0x8080808080808080;
    *(uint64_u *)&local_178[240] = 0x8080808080808080;
    *(uint64_u *)&local_178[248] = 0x8080808080808080;
    sub_140f12920(a2, a3, local_188);
    v1 = *(uint32_u *)local_188;
    v2 = v1 << 4;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v3 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(local_178 + (uint64_t)(v3 >> 4) * 80 + (v3 & 0xf)))) break;
            v4 = v3 + 1;
            if (v2 == v4) {
                v3 = v2;
                break;
            }
            v3 = v4;
        }
    }
    v5 = (uint64_t)v2 * 5;
    v6 = (uint64_t)(v3 >> 4) * 80 + ((uint64_t)(v3 & 0xf) << 2);
    if (v6 != v5) {
        v7 = v6 + 16;
        do {
            sub_14133d5d0(a1->f0x10_32, *(uint32_u *)(local_1a8 + v7 + 48));
            if (v3 == v2) {
                v8 = v2;
                goto continue_b34;
            }
            v8 = v3 + 1;
            for (;;) {
                if (v8 >= v2) {
                    if (v8 == v2) {
                        v8 = v2;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(local_178 + (uint64_t)(v8 >> 4) * 80 + (v8 & 0xf)))) break;
                v8 = v8 + 1;
            }
        continue_b34:
            v7 = (uint64_t)(v8 >> 4) * 80 + ((uint64_t)(v8 & 0xf) << 2) + 16;
            v3 = v8;
        } while (v7 != v5 + 16);
        v9 = *(uint32_u *)local_188;
    } else {
        v9 = v1;
    }
    if (v9 == 0) {
        return;
    }
    v10 = v9;
    v11 = 0;
    do {
        v12 = (uint64_t)local_1a8 + v11;
        v13 = v12 + 48;
        if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
            *(uint8_t *)v13 = 128;
        }
        v14 = v12 + 49;
        if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
            *(uint8_t *)v14 = 128;
        }
        v15 = v12 + 50;
        if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
            *(uint8_t *)v15 = 128;
        }
        v16 = v12 + 51;
        if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
            *(uint8_t *)v16 = 128;
        }
        v17 = v12 + 52;
        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
            *(uint8_t *)v17 = 128;
        }
        v18 = v12 + 53;
        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
            *(uint8_t *)v18 = 128;
        }
        v19 = v12 + 54;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            *(uint8_t *)v19 = 128;
        }
        v20 = v12 + 55;
        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
            *(uint8_t *)v20 = 128;
        }
        v21 = v12 + 56;
        if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
            *(uint8_t *)v21 = 128;
        }
        v22 = v12 + 57;
        if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
            *(uint8_t *)v22 = 128;
        }
        v23 = v12 + 58;
        if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
            *(uint8_t *)v23 = 128;
        }
        v24 = v12 + 59;
        if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
            *(uint8_t *)v24 = 128;
        }
        v25 = v12 + 60;
        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
            *(uint8_t *)v25 = 128;
        }
        v26 = v12 + 61;
        if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
            *(uint8_t *)v26 = 128;
        }
        v27 = v12 + 62;
        if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
            *(uint8_t *)v27 = 128;
        }
        v28 = v12 + 63;
        if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
            *(uint8_t *)v28 = 128;
        }
        v11 = v11 + 80;
    } while ((v10 << 4) + (v10 << 6) != v11);
    return;
}
