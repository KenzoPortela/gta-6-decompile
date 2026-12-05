#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144d93770.h"
#include "unsorted/140003fc0.h"
#include "unsorted/144d9a260.h"

void sub_144d93770(uint64_t a1, struct s_144d93770_1 *a2)
{
    void *v1, *v4, *v6, *v7, *v8, *v9, *v10, *v12, *v14, *v16, *v17, *v18, *v21, *v22, *v23, *v24, *v25,
        *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36;
    uint32_t v2, v11, v19;
    uint64_t v3, v5, v13, v15, v20;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (void *)a2->f0x8_64;
    v2 = a2->f0x0_32;
    if (v2 != 0) {
        local_60 = (uint64_t)a2;
        v3 = (uint64_t)v2 * 400 + (uint64_t)v1;
        local_58 = v3;
        do {
            v4 = v1 + 16;
            local_50 = (uint64_t)v1;
            local_48 = (uint64_t)v4;
            v5 = 0;
            do {
                v6 = v1 + v5;
                if (sub_overflow_s8(0, *(uint8_t *)v6)) goto continue_b53;
                *(uint8_t *)v6 = 128;
                v7 = v4 + v5 * 24;
                v8 = v7 + 16;
                v9 = *(ptr_u *)v8;
                v10 = v7 + 8;
                v11 = *(uint32_u *)v10;
                if (v11 != 0) {
                    v12 = v9;
                    do {
                        v13 = 0;
                        do {
                            v14 = v12 + v13;
                            if (sub_overflow_s8(0, *(uint8_t *)v14)) goto continue_b47;
                            *(uint8_t *)v14 = 128;
                            v15 = (uint64_t)v12 + 16 + v13 * 24;
                            v16 = (void *)(v15 + 16);
                            v17 = *(ptr_u *)v16;
                            v18 = (void *)(v15 + 8);
                            v19 = *(uint32_u *)v18;
                            if (v19 != 0) {
                                v20 = 0;
                                do {
                                    v21 = v17 + v20;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                                        *(uint8_t *)v21 = 128;
                                    }
                                    v22 = v21 + 1;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                                        *(uint8_t *)v22 = 128;
                                    }
                                    v23 = v21 + 2;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                                        *(uint8_t *)v23 = 128;
                                    }
                                    v24 = v21 + 3;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                                        *(uint8_t *)v24 = 128;
                                    }
                                    v25 = v21 + 4;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                                        *(uint8_t *)v25 = 128;
                                    }
                                    v26 = v21 + 5;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                                        *(uint8_t *)v26 = 128;
                                    }
                                    v27 = v21 + 6;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                                        *(uint8_t *)v27 = 128;
                                    }
                                    v28 = v21 + 7;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                                        *(uint8_t *)v28 = 128;
                                    }
                                    v29 = v21 + 8;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                                        *(uint8_t *)v29 = 128;
                                    }
                                    v30 = v21 + 9;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                                        *(uint8_t *)v30 = 128;
                                    }
                                    v31 = v21 + 10;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                                        *(uint8_t *)v31 = 128;
                                    }
                                    v32 = v21 + 11;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                                        *(uint8_t *)v32 = 128;
                                    }
                                    v33 = v21 + 12;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                                        *(uint8_t *)v33 = 128;
                                    }
                                    v34 = v21 + 13;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                                        *(uint8_t *)v34 = 128;
                                    }
                                    v35 = v21 + 14;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                                        *(uint8_t *)v35 = 128;
                                    }
                                    v36 = v21 + 15;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                                        *(uint8_t *)v36 = 128;
                                    }
                                    v20 = v20 + 144;
                                } while ((uint64_t)v19 * 144 != v20);
                                v17 = *(ptr_u *)v16;
                            }
                            *(uint32_u *)(v15 + 12) = 0;
                            if (v17 != NULL) {
                                sub_144d9c130(v17);
                            }
                            *(uint32_u *)v18 = 0;
                            *(uint64_u *)v16 = 0;
                        continue_b47:
                            v13 = v13 + 1;
                        } while (v13 != 16);
                        v12 = v12 + 400;
                    } while ((uint64_t)v12 != (uint64_t)v11 * 400 + (uint64_t)v9);
                    v9 = *(ptr_u *)v8;
                }
                *(uint32_u *)(v7 + 12) = 0;
                if (v9 != NULL) {
                    sub_144d9c130(v9);
                }
                *(uint32_u *)v10 = 0;
                *(uint64_u *)v8 = 0;
            continue_b53:
                v5 = v5 + 1;
            } while (v5 != 16);
            v1 = v1 + 400;
        } while ((uint64_t)v1 != v3);
        v1 = (void *)a2->f0x8_64;
    }
    a2->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}
