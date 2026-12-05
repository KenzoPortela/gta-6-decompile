#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144dbbb30.h"
#include "unsorted/1400092e0.h"
#include "unsorted/1452fa330.h"

int32_t sub_144dbbb30(void *a1, struct s_144dbbb30_1 *a2, uint32_t a3)
{
    uint32_t v1, v4, v7, v8, v10, v11, v13, v14, v16, v17, v19, v20, v22, v23, v25, v26, v28, v29, v31,
        v32, v34, v35;
    uint64_t v2, v3, v6, v9, v15, v21, v27, v33;
    uint16_t v5, v12, v18, v24, v30;
    uint8_t local_34[10];

    v1 = a2->f0x30_32;
    v2 = *(uint32_u *)a1;
    v3 = a3;
    sub_1452fa330(a2, local_34);
    if (a3 == 0) {
        v4 = 0;
    } else {
        v5 = a2->f0x3c_16;
        v6 = ((uint64_t)a1 + (v2 << 3) + 19) & 0xfffffffffffffff0;
        if (v5 == 0) {
            v4 = 0;
        } else {
            v7 = *(uint16_u *)local_34;
            v8 = 0;
            v4 = 0;
            do {
                if (*(float_u *)(v6 + ((uint64_t)(uint16_t)v7 << 2)) > 0.0f) {
                    a1 = (void *)(((uint64_t)a1 & 0xffffffffffffff00) | 1);
                } else {
                    v9 = 0;
                    v10 = (uint16_t)v7 + v1;
                    for (;;) {
                        if (v3 - 1 == v9) {
                            v9 = v3;
                            break;
                        }
                        v9 = v9 + 1;
                        if (*(float_u *)(v6 + ((uint64_t)v10 << 2)) > 0.0f) break;
                        v10 = v10 + v1;
                    }
                    a1 = (void *)((v9 & 0xffffffffffffff00) | (uint8_t)(v9 < v3));
                }
                v11 = v8 + 1;
                v4 = v4 + (uint8_t)(uint64_t)a1;
                v7 = v7 + 1;
                v8 = v11;
            } while ((uint16_t)v8 != v5);
        }
        v12 = a2->f0x3e_16;
        if (v12 != 0) {
            v13 = *(uint16_u *)&local_34[2];
            v14 = 0;
            do {
                if (*(float_u *)(v6 + ((uint64_t)(uint16_t)v13 << 2)) > 0.0f) {
                    a1 = (void *)(((uint64_t)a1 & 0xffffffffffffff00) | 1);
                } else {
                    v15 = 0;
                    v16 = (uint16_t)v13 + v1;
                    for (;;) {
                        if (v3 - 1 == v15) {
                            v15 = v3;
                            break;
                        }
                        v15 = v15 + 1;
                        if (*(float_u *)(v6 + ((uint64_t)v16 << 2)) > 0.0f) break;
                        v16 = v16 + v1;
                    }
                    a1 = (void *)((v15 & 0xffffffffffffff00) | (uint8_t)(v15 < v3));
                }
                v17 = v14 + 1;
                v4 = v4 + (uint8_t)(uint64_t)a1;
                v13 = v13 + 1;
                v14 = v17;
            } while ((uint16_t)v14 != v12);
        }
        v18 = a2->f0x40_16;
        if (v18 != 0) {
            v19 = *(uint16_u *)&local_34[4];
            v20 = 0;
            do {
                if (*(float_u *)(v6 + ((uint64_t)(uint16_t)v19 << 2)) > 0.0f) {
                    a1 = (void *)(((uint64_t)a1 & 0xffffffffffffff00) | 1);
                } else {
                    v21 = 0;
                    v22 = (uint16_t)v19 + v1;
                    for (;;) {
                        if (v3 - 1 == v21) {
                            v21 = v3;
                            break;
                        }
                        v21 = v21 + 1;
                        if (*(float_u *)(v6 + ((uint64_t)v22 << 2)) > 0.0f) break;
                        v22 = v22 + v1;
                    }
                    a1 = (void *)((v21 & 0xffffffffffffff00) | (uint8_t)(v21 < v3));
                }
                v23 = v20 + 1;
                v4 = v4 + (uint8_t)(uint64_t)a1;
                v19 = v19 + 1;
                v20 = v23;
            } while ((uint16_t)v20 != v18);
        }
        v24 = a2->f0x42_16;
        if (v24 != 0) {
            v25 = *(uint16_u *)&local_34[6];
            v26 = 0;
            do {
                if (*(float_u *)(v6 + ((uint64_t)(uint16_t)v25 << 2)) > 0.0f) {
                    a1 = (void *)(((uint64_t)a1 & 0xffffffffffffff00) | 1);
                } else {
                    v27 = 0;
                    v28 = (uint16_t)v25 + v1;
                    for (;;) {
                        if (v3 - 1 == v27) {
                            v27 = v3;
                            break;
                        }
                        v27 = v27 + 1;
                        if (*(float_u *)(v6 + ((uint64_t)v28 << 2)) > 0.0f) break;
                        v28 = v28 + v1;
                    }
                    a1 = (void *)((v27 & 0xffffffffffffff00) | (uint8_t)(v27 < v3));
                }
                v29 = v26 + 1;
                v4 = v4 + (uint8_t)(uint64_t)a1;
                v25 = v25 + 1;
                v26 = v29;
            } while ((uint16_t)v26 != v24);
        }
        v30 = a2->f0x44_16;
        if (v30 == 0) {
            return v4;
        }
        v31 = *(uint16_u *)&local_34[8];
        v32 = 0;
        do {
            if (*(float_u *)(v6 + ((uint64_t)(uint16_t)v31 << 2)) > 0.0f) {
                a1 = (void *)(((uint64_t)a1 & 0xffffffffffffff00) | 1);
            } else {
                v33 = 0;
                v34 = (uint16_t)v31 + v1;
                for (;;) {
                    if (v3 - 1 == v33) {
                        v33 = v3;
                        break;
                    }
                    a1 = (void *)(uint64_t)v34;
                    v33 = v33 + 1;
                    if (*(float_u *)(v6 + ((uint64_t)a1 << 2)) > 0.0f) break;
                    v34 = v34 + v1;
                }
                a1 = (void *)(((uint64_t)a1 & 0xffffffffffffff00) | (uint8_t)(v33 < v3));
            }
            v35 = v32 + 1;
            v4 = v4 + (uint8_t)(uint64_t)a1;
            v31 = v31 + 1;
            v32 = v35;
        } while ((uint16_t)v32 != v30);
    }
    return v4;
}
