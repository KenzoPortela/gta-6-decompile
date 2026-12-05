#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453fb510.h"
#include "unsorted/140034cb0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fc23a0.h"
#include "unsorted/14537e630.h"
#include "unsorted/1454e3820.h"

void sub_1453fb510(struct s_1453fb510_0 *a1)
{
    uint32_t v1, v6, v7, v8, v10, v11, v17;
    void *v2, *v4, *v9, *v12, *v14, *v15, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29,
        *v30, *v31, *v32, *v33, *v34, *v35;
    uint64_t v3, v13, v18, v19;
    uint8_t v5, v16;
    uint8_t local_78[16];
    uint32_t local_5c;
    uint8_t local_58[17];

    *(uint128_t *)local_78 = 0;
    v1 = a1->f0x64_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x68_64;
    v3 = 0;
    do {
        v4 = v2 + v3;
        v5 = *(uint8_t *)(v4 + 40);
        if ((v5 & 0x10) != 0) goto continue_b2;
        v6 = *(uint32_u *)(v4 + 48);
        if (v6 == -1) goto continue_b2;
        if ((uint8_t)sub_144fc2800(v5) != 0) goto continue_b2;
        local_5c = v6;
        sub_1454e3820(local_78, local_58, &local_5c);
        if (*(uint8_t *)&local_58[16] == 1) {
            v7 = *(uint32_u *)&local_58[12];
            *(uint32_u *)((uint64_t)(v7 >> 4) * 80 + *(uint64_u *)local_58 + ((uint64_t)(v7 & 0xf) << 2) + 16) = v6;
        }
    continue_b2:
        v3 = v3 + 56;
    } while ((uint64_t)v1 * 56 != v3);
    if (*(uint32_u *)&local_78[4] != 0) {
        v8 = a1->f0x64_32;
        v9 = *(ptr_u *)&local_78[8];
        v10 = *(uint32_u *)local_78;
        if (v8 == 0) {
            v11 = v10;
        } else {
            v12 = (void *)a1->f0x68_64;
            v13 = 0;
            do {
                v14 = v12 + v13;
                v15 = v14 + 40;
                v16 = *(uint8_t *)v15;
                if ((v16 & 0x10) != 0) goto continue_b20;
                v17 = *(uint32_u *)(v14 + 48);
                if (v17 == -1) goto continue_b20;
                if ((v16 & 2) == 0) goto continue_b20;
                if ((uint32_t)sub_14537e630(v10, v9, v17) != -1) {
                    *(uint8_t *)v15 = v16 & 0xed;
                }
            continue_b20:
                v13 = v13 + 56;
            } while ((uint64_t)v8 * 56 != v13);
            v11 = v10;
        }
    } else {
        v11 = *(uint32_u *)local_78;
        v9 = *(ptr_u *)&local_78[8];
    }
    if (v11 == 0) {
        if (v9 != NULL) {
            sub_144d9c130(v9); return;
        }
        return;
    }
    v18 = v11;
    v19 = 0;
    for (;;) {
        v20 = v9 + v19;
        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
            *(uint8_t *)v20 = 128;
        }
        v21 = v20 + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
            *(uint8_t *)v21 = 128;
        }
        v22 = v20 + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
            *(uint8_t *)v22 = 128;
        }
        v23 = v20 + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
            *(uint8_t *)v23 = 128;
        }
        v24 = v20 + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
            *(uint8_t *)v24 = 128;
        }
        v25 = v20 + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
            *(uint8_t *)v25 = 128;
        }
        v26 = v20 + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
            *(uint8_t *)v26 = 128;
        }
        v27 = v20 + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
            *(uint8_t *)v27 = 128;
        }
        v28 = v20 + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
            *(uint8_t *)v28 = 128;
        }
        v29 = v20 + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
            *(uint8_t *)v29 = 128;
        }
        v30 = v20 + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
            *(uint8_t *)v30 = 128;
        }
        v31 = v20 + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
            *(uint8_t *)v31 = 128;
        }
        v32 = v20 + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
            *(uint8_t *)v32 = 128;
        }
        v33 = v20 + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
            *(uint8_t *)v33 = 128;
        }
        v34 = v20 + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
            *(uint8_t *)v34 = 128;
        }
        v35 = v20 + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
            *(uint8_t *)v35 = 128;
        }
        v19 = v19 + 80;
        if ((v18 << 4) + (v18 << 6) == v19) break;
    }
    if (v9 != NULL) {
        sub_144d9c130(v9); return;
    }
    return;
}
