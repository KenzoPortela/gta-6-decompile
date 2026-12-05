#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420a27a0.h"
#include "unsorted/140006000.h"
#include "unsorted/1401ce7c0.h"
#include "unsorted/144eb0b10.h"

void sub_1420a27a0(uint32_t a1, void *a2)
{
    uint128_t xmm6;
    uint32_t v1, v2, v3, v10, v24, v25;
    uint64_t v4, v5, v7, v14, v17, v19, v22;
    uint128_t v6;
    void *v8, *v9, *v13, *v15, *v16, *v20, *v21;
    struct s_1420a27a0_32 *v11;
    struct s_1420a27a0_33 *v12;
    uint8_t v18, v23;

    v1 = a1 << 4;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v2 >> 4) * 656 + (v2 & 0xf)))) break;
            v3 = v2 + 1;
            if (v1 == v3) {
                v2 = v1;
                break;
            }
            v2 = v3;
        }
    }
    v4 = (uint64_t)(a1 & 0xfffffff) * 656;
    v5 = (uint64_t)(v2 >> 4) * 656 + (v2 & 0xf) * 40;
    if (v5 == v4) {
        return;
    }
    v6 = v_eq32x4(xmm6, xmm6);
    v7 = v5 + 16;
    do {
        v8 = a2 + 8 + v7;
        v9 = v8 + 20;
        if (*(uint32_u *)v9 != 0) {
            v10 = 0;
            do {
                v11 = *(ptr_u *)sub_144eb0b10(v8, v10);
                if (v11 == NULL) goto continue_1420a2930;
                v12 = (struct s_1420a27a0_33 *)v11->f0x8_64;
                if (v12 == NULL) goto continue_1420a2930;
                v13 = (void *)v12->f0x0_64;
                v14 = sub_1401cfe60(v13, v12->f0x30_32, 0x103ca38a, 0);
                if (v14 == 0) {
                    v13 = (void *)v12->f0x0_64;
                } else {
                    v15 = (void *)v11->f0x0_64;
                    v16 = v13 + (uint64_t)((uint32_t)((v14 - (uint64_t)v13) >> 2) * 0xaaaaaaab) * 12;
                    v17 = *(uint16_u *)(v16 + 10);
                    v18 = *(uint8_t *)(v16 + 8);
                    if (v18 == 4) {
                        *(uint32_u *)(v15 + (v17 << 2)) = 0xffffffff;
                    } else if (v18 == 3) {
                        *(uint32_u *)(v15 + (v17 << 2) + 4) = 0xffffffff;
                        *(uint32_u *)(v15 + (v17 << 2)) = 0xffffffff;
                    } else {
                        *(uint128_t *)(v15 + (v17 << 2)) = v6;
                        v12 = (struct s_1420a27a0_33 *)v11->f0x8_64;
                        if (v12 == NULL) goto continue_1420a2930;
                        v13 = (void *)v12->f0x0_64;
                    }
                }
                v19 = sub_1401cfe60(v13, v12->f0x30_32, 0x7e58c0a0, 0);
                if (v19 == 0) goto continue_1420a2930;
                v20 = (void *)v11->f0x0_64;
                v21 = v13 + (uint64_t)((uint32_t)((v19 - (uint64_t)v13) >> 2) * 0xaaaaaaab) * 12;
                v22 = *(uint16_u *)(v21 + 10);
                v23 = *(uint8_t *)(v21 + 8);
                if (v23 == 3) {
                    *(uint64_u *)(v20 + (v22 << 2)) = 0xffffffffffffffff;
                } else if (v23 == 4) {
                    *(uint32_u *)(v20 + (v22 << 2)) = 0xffffffff;
                } else {
                    *(uint128_t *)(v20 + (v22 << 2)) = v6;
                }
            continue_1420a2930:
                v24 = v10 + 1;
                v10 = v24;
            } while (v10 < *(uint32_u *)v9);
        }
        if (v2 == v1) {
            v25 = v1;
            goto continue_b28;
        }
        v25 = v2 + 1;
        for (;;) {
            if (v25 >= v1) {
                if (v25 == v1) {
                    v25 = v1;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v25 >> 4) * 656 + (v25 & 0xf)))) break;
            v25 = v25 + 1;
        }
    continue_b28:
        v7 = (uint64_t)(v25 >> 4) * 656 + (v25 & 0xf) * 40 + 16;
        v2 = v25;
    } while (v7 != v4 + 16);
    return;
}
