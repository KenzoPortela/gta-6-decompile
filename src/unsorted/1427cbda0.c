#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1427cbda0.h"
#include "unsorted/141143180.h"
#include "unsorted/141faa7e0.h"
#include "unsorted/143e46560.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14512ab80.h"
#include "unsorted/145449de0.h"

void sub_1427cbda0(uint32_t a1, struct s_1427cbda0_1 *a2, uint32_t a3)
{
    uint16_t v1, v7, v13, v19, v25;
    void *v2, *v4, *v8, *v10, *v11, *v14, *v16, *v17, *v20, *v22, *v23, *v26, *v28, *v29;
    uint64_t v3, v6, v9, v12, v15, v18, v21, v24, v27, v30;
    int64_t v5;
    uint8_t local_80[8];
    uint8_t local_78[76];

    if (a3 <= 22) {
        if (a2->f0x0_32 != 0) {
            v1 = *(uint16_u *)&g_1478aba18;
            if (v1 != 0) {
                v2 = *(ptr_u *)&g_1478aba10;
                v3 = v1;
                v4 = v2;
                v5 = v1;
                do {
                    v3 = v3 >> 1;
                    v6 = v3 * 2376;
                    if (*(uint32_u *)(v4 + v6) < a1) {
                        v3 = ~v3 + v5;
                        v4 = v4 + 2376 + v6;
                    }
                    v5 = v3;
                } while (v5 > 0);
                if ((uint64_t)v4 != (uint64_t)v2 + (uint64_t)v1 * 2376 && *(uint32_u *)v4 == a1) {
                    sub_145449de0(local_80, a2);
                    if ((uint8_t)sub_143e4ae00(local_80) != 0) {
                        sub_141faa7e0(v4 + (uint64_t)a3 * 88 + 104, local_80);
                    }
                    v7 = *(uint16_u *)&local_78[74];
                    if (v7 != 0) {
                        v8 = *(ptr_u *)&local_78[64];
                        v9 = 0;
                        do {
                            v10 = v8 + v9;
                            *(uint32_u *)(v10 + 12) = 0;
                            v11 = v10 + 16;
                            v12 = *(uint64_u *)v11;
                            if (v12 != 0) {
                                sub_144d9c130(v12);
                            }
                            *(uint32_u *)(v10 + 8) = 0;
                            *(uint64_u *)v11 = 0;
                            v9 = v9 + 24;
                        } while ((uint64_t)((uint32_t)v7 << 3) * 3 != v9);
                        if (v8 != NULL) {
                            sub_144d9c130(v8);
                        }
                    }
                    v13 = *(uint16_u *)&local_78[50];
                    if (v13 != 0) {
                        v14 = *(ptr_u *)&local_78[40];
                        v15 = 0;
                        do {
                            v16 = v14 + v15;
                            *(uint32_u *)(v16 + 12) = 0;
                            v17 = v16 + 16;
                            v18 = *(uint64_u *)v17;
                            if (v18 != 0) {
                                sub_144d9c130(v18);
                            }
                            *(uint32_u *)(v16 + 8) = 0;
                            *(uint64_u *)v17 = 0;
                            v15 = v15 + 24;
                        } while ((uint64_t)((uint32_t)v13 << 3) * 3 != v15);
                        if (v14 != NULL) {
                            sub_144d9c130(v14);
                        }
                    }
                    sub_14512ab80(local_78);
                }
            }
        }
    }
    v19 = a2->f0x52_16;
    if (v19 != 0) {
        v20 = (void *)a2->f0x48_64;
        v21 = 0;
        do {
            v22 = v20 + v21;
            *(uint32_u *)(v22 + 12) = 0;
            v23 = v22 + 16;
            v24 = *(uint64_u *)v23;
            if (v24 != 0) {
                sub_144d9c130(v24);
            }
            *(uint32_u *)(v22 + 8) = 0;
            *(uint64_u *)v23 = 0;
            v21 = v21 + 24;
        } while ((uint64_t)((uint32_t)v19 << 3) * 3 != v21);
        if (v20 != NULL) {
            sub_144d9c130(v20);
        }
    }
    v25 = a2->f0x3a_16;
    if (v25 == 0) {
        sub_14512ab80((void *)a2 + 8);
        return;
    }
    v26 = (void *)a2->f0x30_64;
    v27 = 0;
    do {
        v28 = v26 + v27;
        *(uint32_u *)(v28 + 12) = 0;
        v29 = v28 + 16;
        v30 = *(uint64_u *)v29;
        if (v30 != 0) {
            sub_144d9c130(v30);
        }
        *(uint32_u *)(v28 + 8) = 0;
        *(uint64_u *)v29 = 0;
        v27 = v27 + 24;
    } while ((uint64_t)((uint32_t)v25 << 3) * 3 != v27);
    if (v26 != NULL) {
        sub_144d9c130(v26);
    }
    sub_14512ab80((void *)a2 + 8);
    return;
}
