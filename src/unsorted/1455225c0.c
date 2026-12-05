#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455225c0.h"
#include "unsorted/140004b40.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14074bad0.h"
#include "unsorted/1415af700.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"

void sub_1455225c0(struct s_1455225c0_0 *a1)
{
    void *v1, *v3, *v4, *v11, *v15, *v22, *v26, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37,
        *v38, *v39, *v40, *v41, *v42, *v43, *v44;
    int32_t v2, v13, v14;
    uint64_t v5, v9, v10, v17, v20, v23, v28, v45;
    struct s_1455225c0_32 *v6;
    uint32_t v7, v8, v12, v18, v19, v21, v27;
    int64_t v16;
    struct s_1455225c0_33 *v24, *v25;
    uint64_t local_50;

    v1 = (void *)a1 + 24;
    sub_140004b40(v1);
    v2 = a1->f0x40_32;
    if (v2 < 1) {
        sub_144d9dab0(v1);
        v3 = NULL;
    } else {
        v4 = (void *)a1->f0x38_64;
        v5 = 0;
        for (;;) {
            v6 = *(ptr_u *)(v4 + (v5 << 3));
            if (v6 != NULL) break;
            v5 = v5 + 1;
            if ((uint64_t)v2 == v5) {
                sub_144d9dab0(v1);
                v3 = NULL;
                goto L_b5;
            }
        }
        local_50 = 0;
        v7 = 1;
        v8 = 0;
        v9 = 0;
        v3 = NULL;
        for (;;) {
            v10 = v8;
            if (v8 == (uint32_t)v9) {
                v9 = (v8 < 2 ? 1 : v8 >> 1) + v8;
                v11 = (void *)sub_144d9c140(4, v9 << 2);
                if (v8 != 0) {
                    memcpy(v11, v3, v10 << 2);
                }
                if (v3 != NULL) {
                    sub_144d9c130(v3);
                }
                v3 = v11;
            }
            v12 = v6->f0x0_32;
            local_50 = (uint64_t)v3;
            *(uint32_u *)(v3 + (v10 << 2)) = v12;
            v6 = (struct s_1455225c0_32 *)v6->f0xe0_64;
            if (v6 != NULL) goto continue_b68;
            v13 = a1->f0x40_32;
            v14 = v5 + 1;
            if (v14 >= v13) goto continue_b68;
            v15 = (void *)a1->f0x38_64;
            v16 = (int64_t)v14 + 1;
            for (;;) {
                v6 = *(ptr_u *)(v15 + (v16 << 3) - 8);
                if (v6 != NULL) break;
                if (v16 < v13) {
                    v16 = v16 + 1;
                } else {
                    break;
                }
            }
            v5 = v16 - 1;
        continue_b68:
            if (v6 != NULL) {
                v7 = v7 + 1;
                v8 = v8 + 1;
            } else {
                break;
            }
        }
        sub_144d9dab0(v1);
        if (v8 != -1) {
            v17 = 0;
            for (;;) {
                sub_1415af700(a1, *(uint32_u *)(v3 + v17));
                v17 = v17 + 4;
                if ((uint64_t)v7 << 2 == v17) break;
            }
        }
    }
L_b5:
    sub_140004b40(v1);
    v18 = a1->f0x40_32;
    v19 = a1->f0x48_32;
    if (((v19 != 0) & (v18 != 0)) == 1) {
        v20 = 0;
        v21 = v19;
        do {
            v22 = (void *)a1->f0x38_64;
            v23 = v20 << 3;
            v24 = *(ptr_u *)(v22 + v23);
            if (v24 == NULL) goto continue_b52;
            do {
                v25 = (struct s_1455225c0_33 *)v24->f0xe0_64;
                v26 = (void *)v24->f0xc8_64;
                v27 = v24->f0xc0_32;
                if (v27 != 0) {
                    v28 = 0;
                    do {
                        v29 = v26 + v28;
                        if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                            *(uint8_t *)v29 = 128;
                        }
                        v30 = v29 + 1;
                        if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                            *(uint8_t *)v30 = 128;
                        }
                        v31 = v29 + 2;
                        if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                            *(uint8_t *)v31 = 128;
                        }
                        v32 = v29 + 3;
                        if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                            *(uint8_t *)v32 = 128;
                        }
                        v33 = v29 + 4;
                        if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                            *(uint8_t *)v33 = 128;
                        }
                        v34 = v29 + 5;
                        if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                            *(uint8_t *)v34 = 128;
                        }
                        v35 = v29 + 6;
                        if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                            *(uint8_t *)v35 = 128;
                        }
                        v36 = v29 + 7;
                        if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                            *(uint8_t *)v36 = 128;
                        }
                        v37 = v29 + 8;
                        if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                            *(uint8_t *)v37 = 128;
                        }
                        v38 = v29 + 9;
                        if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                            *(uint8_t *)v38 = 128;
                        }
                        v39 = v29 + 10;
                        if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                            *(uint8_t *)v39 = 128;
                        }
                        v40 = v29 + 11;
                        if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                            *(uint8_t *)v40 = 128;
                        }
                        v41 = v29 + 12;
                        if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                            *(uint8_t *)v41 = 128;
                        }
                        v42 = v29 + 13;
                        if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                            *(uint8_t *)v42 = 128;
                        }
                        v43 = v29 + 14;
                        if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                            *(uint8_t *)v43 = 128;
                        }
                        v44 = v29 + 15;
                        if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                            *(uint8_t *)v44 = 128;
                        }
                        v28 = v28 + 80;
                    } while (((uint64_t)v27 << 4) + ((uint64_t)v27 << 6) != v28);
                    v26 = (void *)v24->f0xc8_64;
                }
                v24->f0xc4_32 = 0;
                if (v26 != NULL) {
                    sub_144d9c130(v26);
                }
                v24->f0xc0_32 = 0;
                v24->f0xc8_64 = 0;
                if (v24->f0x7c_32 != 0) {
                    v24->f0x7c_32 = 0;
                }
                v24->f0x80_64 = 0;
                v45 = v24->f0x88_64;
                if (v45 != 0) {
                    sub_144d9c130(v45);
                }
                v24->f0x78_32 = 0;
                v24->f0x88_64 = 0;
                sub_1403c9020((void *)v24 + 96);
                sub_144d9c130(v24);
                v21 = v21 - 1;
                v24 = v25;
            } while (v24 != NULL);
            v22 = (void *)a1->f0x38_64;
        continue_b52:
            *(uint64_u *)(v22 + v23) = 0;
            v20 = v20 + 1;
        } while (v20 < v18 && v21 != 0);
    }
    a1->f0x48_32 = 0;
    a1->f0x50_64 = 0;
    sub_144d9dab0(v1);
    if (v3 != NULL) {
        sub_144d9c130(v3); return;
    }
    return;
}
