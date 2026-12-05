#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141e85bd0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/144d9a260.h"

struct s_141e85bd0_0 *sub_141e85bd0(struct s_141e85bd0_0 *a1)
{
    uint32_t v1, v10, v18;
    void *v2, *v3, *v5, *v7, *v8, *v9, *v11, *v13, *v15, *v16, *v17, *v20, *v21, *v22, *v23, *v24, *v25,
        *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35;
    uint64_t v4, v6, v12, v14, v19;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        a1->f0x4_32 = 0;
        return a1;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = v2;
    do {
        v4 = 0;
        do {
            v5 = v3 + v4;
            if (sub_overflow_s8(0, *(uint8_t *)v5)) goto continue_b53;
            *(uint8_t *)v5 = 128;
            v6 = (uint64_t)v3 + 16 + (v4 << 5);
            v7 = (void *)(v6 + 24);
            v8 = *(ptr_u *)v7;
            v9 = (void *)(v6 + 16);
            v10 = *(uint32_u *)v9;
            if (v10 != 0) {
                v11 = v8;
                do {
                    v12 = 0;
                    do {
                        v13 = v11 + v12;
                        if (sub_overflow_s8(0, *(uint8_t *)v13)) goto continue_b47;
                        *(uint8_t *)v13 = 128;
                        v14 = (uint64_t)v11 + 16 + v12 * 24;
                        v15 = (void *)(v14 + 16);
                        v16 = *(ptr_u *)v15;
                        v17 = (void *)(v14 + 8);
                        v18 = *(uint32_u *)v17;
                        if (v18 != 0) {
                            v19 = 0;
                            do {
                                v20 = v16 + v19;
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
                                v19 = v19 + 272;
                            } while ((uint64_t)v18 * 272 != v19);
                            v16 = *(ptr_u *)v15;
                        }
                        *(uint32_u *)(v14 + 12) = 0;
                        if (v16 != NULL) {
                            sub_144d9c130(v16);
                        }
                        *(uint32_u *)v17 = 0;
                        *(uint64_u *)v15 = 0;
                    continue_b47:
                        v12 = v12 + 1;
                    } while (v12 != 16);
                    v11 = v11 + 400;
                } while ((uint64_t)v11 != (uint64_t)v10 * 400 + (uint64_t)v8);
                v8 = *(ptr_u *)v7;
            }
            *(uint32_u *)(v6 + 20) = 0;
            if (v8 != NULL) {
                sub_144d9c130(v8);
            }
            *(uint32_u *)v9 = 0;
            *(uint64_u *)v7 = 0;
        continue_b53:
            v4 = v4 + 1;
        } while (v4 != 16);
        v3 = v3 + 528;
    } while ((uint64_t)v3 != (uint64_t)v1 * 528 + (uint64_t)v2);
    a1->f0x4_32 = 0;
    return a1;
}
