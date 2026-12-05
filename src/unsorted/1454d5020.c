#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454d5020.h"
#include "unsorted/140c13960.h"
#include "unsorted/140f127f0.h"
#include "unsorted/140f12920.h"
#include "unsorted/140f12b50.h"
#include "unsorted/143b57190.h"

void sub_1454d5020(struct s_1454d5020_0 *a1, struct s_1454d5020_1 *a2)
{
    struct s_140f127f0_0 *v1;
    uint32_t v2, v5, v6, v7, v8, v12, v13;
    uint64_t v3, v4, v9, v10, v11, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32;
    uint8_t local_1a8[32];
    uint8_t local_188[8];
    uint8_t local_178[256];

    if (a1->f0x21_8 != 0) {
        return;
    }
    a1->f0x21_8 = 1;
    v1 = (struct s_140f127f0_0 *)a1->f0x18_64;
    v2 = a1->f0x14_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (uint64_t)v2 * 104;
        do {
            sub_140f127f0(v1, a2);
            v1 = (void *)v1 + 104;
            v4 = v4 - 104;
        } while (v4 != 0);
        v1 = (struct s_140f127f0_0 *)a1->f0x18_64;
        v3 = a1->f0x14_32;
    }
    *(uint64_u *)local_188 = 4;
    *(uint64_u *)local_178 = 0x8080808080808080;
    *(uint64_u *)&local_178[8] = 0x8080808080808080;
    *(uint64_u *)&local_178[80] = 0x8080808080808080;
    *(uint64_u *)&local_178[88] = 0x8080808080808080;
    *(uint64_u *)&local_178[160] = 0x8080808080808080;
    *(uint64_u *)&local_178[168] = 0x8080808080808080;
    *(uint64_u *)&local_178[240] = 0x8080808080808080;
    *(uint64_u *)&local_178[248] = 0x8080808080808080;
    sub_140f12920(v3, v1, local_188);
    v5 = *(uint32_u *)local_188;
    v6 = v5 << 4;
    if (v6 == 0) {
        v7 = 0;
    } else {
        v7 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(local_178 + (uint64_t)(v7 >> 4) * 80 + (v7 & 0xf)))) break;
            v8 = v7 + 1;
            if (v6 == v8) {
                v7 = v6;
                break;
            }
            v7 = v8;
        }
    }
    v9 = (uint64_t)v6 * 5;
    v10 = (uint64_t)(v7 >> 4) * 80 + ((uint64_t)(v7 & 0xf) << 2);
    if (v10 != v9) {
        v11 = v10 + 16;
        do {
            sub_140f12b50(a2->f0x10_32, *(uint32_u *)(local_1a8 + v11 + 48));
            if (v7 == v6) {
                v12 = v6;
                goto continue_b39;
            }
            v12 = v7 + 1;
            for (;;) {
                if (v12 >= v6) {
                    if (v12 == v6) {
                        v12 = v6;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(local_178 + (uint64_t)(v12 >> 4) * 80 + (v12 & 0xf)))) break;
                v12 = v12 + 1;
            }
        continue_b39:
            v11 = (uint64_t)(v12 >> 4) * 80 + ((uint64_t)(v12 & 0xf) << 2) + 16;
            v7 = v12;
        } while (v11 != v9 + 16);
        v13 = *(uint32_u *)local_188;
    } else {
        v13 = v5;
    }
    if (v13 == 0) {
        return;
    }
    v14 = v13;
    v15 = 0;
    do {
        v16 = (uint64_t)local_1a8 + v15;
        v17 = v16 + 48;
        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
            *(uint8_t *)v17 = 128;
        }
        v18 = v16 + 49;
        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
            *(uint8_t *)v18 = 128;
        }
        v19 = v16 + 50;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            *(uint8_t *)v19 = 128;
        }
        v20 = v16 + 51;
        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
            *(uint8_t *)v20 = 128;
        }
        v21 = v16 + 52;
        if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
            *(uint8_t *)v21 = 128;
        }
        v22 = v16 + 53;
        if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
            *(uint8_t *)v22 = 128;
        }
        v23 = v16 + 54;
        if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
            *(uint8_t *)v23 = 128;
        }
        v24 = v16 + 55;
        if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
            *(uint8_t *)v24 = 128;
        }
        v25 = v16 + 56;
        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
            *(uint8_t *)v25 = 128;
        }
        v26 = v16 + 57;
        if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
            *(uint8_t *)v26 = 128;
        }
        v27 = v16 + 58;
        if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
            *(uint8_t *)v27 = 128;
        }
        v28 = v16 + 59;
        if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
            *(uint8_t *)v28 = 128;
        }
        v29 = v16 + 60;
        if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
            *(uint8_t *)v29 = 128;
        }
        v30 = v16 + 61;
        if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
            *(uint8_t *)v30 = 128;
        }
        v31 = v16 + 62;
        if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
            *(uint8_t *)v31 = 128;
        }
        v32 = v16 + 63;
        if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
            *(uint8_t *)v32 = 128;
        }
        v15 = v15 + 80;
    } while ((v14 << 4) + (v14 << 6) != v15);
    return;
}
