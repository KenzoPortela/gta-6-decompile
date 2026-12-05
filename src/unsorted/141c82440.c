#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c82440.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1401ebae0.h"
#include "unsorted/1415099e0.h"
#include "unsorted/1441c5e80.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145895ff0.h"

void sub_141c82440(struct s_141c82440_0 *a1)
{
    uint32_t v1, v10, v15, v19, v21, v22, v23, v28;
    void *v2, *v3, *v5, *v7, *v8, *v9, *v11, *v13, *v14, *v20, *v27;
    uint64_t v4, v6, v12, v16, v17, v24, v25, v26;
    struct s_141c82440_32 *v18;

    v1 = a1->f0x18_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x20_64;
        v3 = v2;
        do {
            v4 = 0;
            do {
                v5 = v3 + v4;
                if (sub_overflow_s8(0, *(uint8_t *)v5)) goto continue_b13;
                *(uint8_t *)v5 = 128;
                v6 = (uint64_t)v3 + 16 + v4 * 24;
                v7 = (void *)(v6 + 16);
                v8 = *(ptr_u *)v7;
                v9 = (void *)(v6 + 12);
                v10 = *(uint32_u *)v9;
                if (v10 != 0) {
                    v11 = v8 + 16;
                    v12 = (uint64_t)v10 << 5;
                    do {
                        *(uint32_u *)(v11 - 12) = 0;
                        v13 = v11 - 8;
                        v14 = *(ptr_u *)v13;
                        if (((v14 == NULL) | (v11 == v14)) == 0) {
                            sub_144d9c130(v14);
                        }
                        *(uint32_u *)(v11 - 16) = 1;
                        *(uint64_u *)v13 = 0;
                        v11 = v11 + 32;
                        v12 = v12 - 32;
                    } while (v12 != 0);
                    v8 = *(ptr_u *)v7;
                }
                *(uint32_u *)v9 = 0;
                if (v8 != NULL) {
                    sub_144d9c130(v8);
                }
                *(uint32_u *)(v6 + 8) = 0;
                *(uint64_u *)v7 = 0;
            continue_b13:
                v4 = v4 + 1;
            } while (v4 != 16);
            v3 = v3 + 400;
        } while ((uint64_t)v3 != (uint64_t)v1 * 400 + (uint64_t)v2);
    }
    a1->f0x1c_32 = 0;
    v15 = a1->f0x48_32;
    if (v15 == 0) {
        sub_145895ff0(a1); return;
    }
    v16 = a1->f0x0_64;
    if (v16 == 0) {
        sub_145895ff0(a1); return;
    }
    v17 = sub_1441c6b60(a1->f0xc_32, a1->f0x10_64, v15);
    v18 = (struct s_141c82440_32 *)sub_1401ec990(v16);
    v19 = v18->f0x0_32;
    v20 = (void *)v18->f0x8_64;
    v21 = v19 << 4;
    if (v21 == 0) {
        v22 = 0;
    } else {
        v22 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v20 + (uint64_t)(v22 >> 4) * 400 + (v22 & 0xf)))) break;
            v23 = v22 + 1;
            if (v21 == v23) {
                v22 = v21;
                break;
            }
            v22 = v23;
        }
    }
    v24 = (uint64_t)(v19 & 0xfffffff) * 400;
    v25 = (uint64_t)(v22 >> 4) * 400 + (v22 & 0xf) * 24;
    if (v25 == v24) {
        sub_145895ff0(a1); return;
    }
    v26 = v25 + 16;
    do {
        v27 = v20 + v26;
        sub_1441c8330(a1, *(uint32_u *)(v27 + 12), *(uint64_u *)(v27 + 16), *(uint32_u *)v27, v17);
        if (v22 == v21) {
            v28 = v21;
            goto continue_b33;
        }
        v28 = v22 + 1;
        for (;;) {
            if (v28 >= v21) {
                if (v28 == v21) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v20 + (uint64_t)(v28 >> 4) * 400 + (v28 & 0xf)))) goto continue_b33;
            v28 = v28 + 1;
        }
        v28 = v21;
    continue_b33:
        v26 = (uint64_t)(v28 >> 4) * 400 + (v28 & 0xf) * 24 + 16;
        v22 = v28;
    } while (v26 != v24 + 16);
    sub_145895ff0(a1); return;
}
