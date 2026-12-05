#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1435ff290.h"
#include "unsorted/1400682f0.h"
#include "unsorted/141401460.h"
#include "unsorted/141d4f830.h"
#include "unsorted/14231a3b0.h"
#include "unsorted/144d9a260.h"

void sub_1435ff290(struct s_1435ff290_0 *a1, struct s_1435ff290_1 *a2)
{
    uint64_t r14;
    uint64_t v1, v4, v10, v12, v15, v18, v21, v24, v25, v31, v33;
    void *v2, *v3, *v7, *v13, *v16, *v19, *v20, *v22, *v26, *v27, *v28, *v34, *v35;
    uint32_t v5, v9, v14, v17;
    uint16_t v6, v29, v36;
    struct s_1435ff290_32 *v8, *v11, *v30, *v32, *v37;
    uint8_t v23;
    uint8_t local_64[4];
    uint64_t local_60;

    v1 = (r14 & 0xffffffffffffff00) | 1;
    if (a2->f0x10_16 == 0) {
        v2 = NULL;
    } else {
        v3 = (void *)a2->f0x8_64;
        if (v3 == NULL) {
            v2 = NULL;
        } else {
            *(uint32_u *)local_64 = 0;
            v4 = 0;
            v5 = 0;
            v2 = NULL;
            for (;;) {
                if (v3 != NULL) {
                    v6 = a1->f0x10_16;
                    v7 = v3 + (v4 << 3);
                    v1 = (uint64_t)v7 + 4;
                    if (v6 != 0) {
                        v8 = (struct s_1435ff290_32 *)a1->f0x8_64;
                        v9 = *(uint32_u *)v7;
                        v10 = v6;
                        v11 = v8;
                        do {
                            v12 = v10 >> 1;
                            v13 = (void *)v11 + (v12 << 3);
                            v14 = *(uint32_u *)v13;
                            v10 = v14 >= v9 ? v12 : ~v12 + v10;
                            v11 = (struct s_1435ff290_32 *)(v14 < v9 ? (uint64_t)v13 + 8 : (uint64_t)v11);
                        } while ((int64_t)v10 > 0);
                        if ((uint64_t)v11 != (uint64_t)v8 + ((uint64_t)v6 << 3) && v11->f0x0_32 == v9) {
                            v11->f0x4_32 = *(uint32_u *)v1;
                            goto L_b23;
                        }
                    }
                    local_60 = v1;
                    if ((uint16_t)v5 != *(uint16_u *)local_64) {
                        v15 = (uint16_t)v5;
                        v16 = v2;
                    } else {
                        v15 = (uint16_t)v5;
                        v17 = v15 + 16;
                        *(uint32_u *)local_64 = v17;
                        v16 = (void *)sub_144d9c140(8, v17 << 4);
                        if ((uint16_t)v5 != 0) {
                            v18 = 0;
                            do {
                                v19 = v16 + v18;
                                if (v19 != NULL) {
                                    v20 = v2 + v18;
                                    *(uint64_u *)v19 = *(uint64_u *)v20;
                                    *(uint64_u *)(v19 + 8) = *(uint64_u *)(v20 + 8);
                                }
                                v18 = v18 + 16;
                            } while ((uint32_t)(uint16_t)v5 << 4 != v18);
                        }
                        v21 = ((uint32_t)(uint16_t)v5 << 4) + (uint64_t)v16;
                        if (v16 != NULL) {
                            *(uint128_u *)v21 = 0;
                        }
                        *(v256_u *)(v21 + 16) = v256(0, 0, 0, 0);
                        *(v256_u *)(v21 + 48) = v256(0, 0, 0, 0);
                        *(v256_u *)(v21 + 80) = v256(0, 0, 0, 0);
                        *(v256_u *)(v21 + 112) = v256(0, 0, 0, 0);
                        *(v256_u *)(v21 + 144) = v256(0, 0, 0, 0);
                        *(v256_u *)(v21 + 176) = v256(0, 0, 0, 0);
                        *(v256_u *)(v21 + 208) = v256(0, 0, 0, 0);
                        *(uint128_u *)(v21 + 240) = 0;
                        if (v2 != NULL) {
                            sub_144d9c130(v2);
                        }
                        v2 = v16;
                    }
                    v22 = v16 + ((uint32_t)v15 << 4);
                    *(ptr_u *)(v22 + 8) = v7;
                    *(uint64_u *)v22 = v1;
                    v5 = v5 + 1;
                    v1 = (uint64_t)v16;
                }
            L_b23:
                v4 = v4 + 1;
                if (v4 >= a2->f0x10_16) break;
                v3 = (void *)a2->f0x8_64;
            }
            v23 = *(uint16_u *)local_64 == 0;
            if ((uint16_t)v5 == 0) {
                v1 = (v1 & 0xffffffffffffff00) | v23;
            } else {
                *(uint8_t *)local_64 = v23;
                v24 = (uint32_t)(uint16_t)v5 << 4;
                local_60 = v24;
                v25 = 0;
                do {
                    v26 = v2 + v25;
                    v27 = *(ptr_u *)v26;
                    v28 = *(ptr_u *)(v26 + 8);
                    a1->f0x0_8 = 0;
                    v29 = a1->f0x10_16;
                    v30 = (struct s_1435ff290_32 *)a1->f0x8_64;
                    if (v29 != a1->f0x12_16) {
                        v31 = v29;
                        v32 = v30;
                    } else {
                        v33 = (uint64_t)v29 << 3;
                        v32 = (struct s_1435ff290_32 *)sub_144d9c140(4, v33 + 128);
                        memcpy(v32, v30, v33);
                        if (v32 != NULL) {
                            *(uint64_u *)((void *)v32 + v33) = 0;
                        }
                        v34 = (void *)v32 + v33;
                        *(v256_u *)(v34 + 8) = v256(0, 0, 0, 0);
                        *(v256_u *)(v34 + 40) = v256(0, 0, 0, 0);
                        *(v256_u *)(v34 + 72) = v256(0, 0, 0, 0);
                        *(uint128_u *)(v34 + 104) = 0;
                        *(uint64_u *)(v34 + 120) = 0;
                        if (v30 != NULL) {
                            sub_144d9c130(v30);
                        }
                        a1->f0x12_16 = v29 + 16;
                        a1->f0x8_64 = (uint64_t)v32;
                        v31 = a1->f0x10_16;
                    }
                    v25 = v25 + 16;
                    a1->f0x10_16 = v31 + 1;
                    v35 = (void *)v32 + ((uint64_t)(uint16_t)v31 << 3);
                    *(uint32_u *)v35 = *(uint32_u *)v28;
                    *(uint32_u *)(v35 + 4) = *(uint32_u *)v27;
                } while (v24 != v25);
                v1 = ((uint64_t)v30 & 0xffffffffffffff00) | *(uint8_t *)local_64;
            }
        }
    }
    if (a1->f0x0_8 == 0) {
        v36 = a1->f0x10_16;
        if (v36 != 0) {
            v37 = (struct s_1435ff290_32 *)a1->f0x8_64;
            sub_141d4f830(v37, (void *)v37 + ((uint64_t)v36 << 3), v36);
        }
        a1->f0x0_8 = 1;
    }
    if (((uint8_t)v1 | (v2 == NULL)) == 0) {
        sub_144d9c130(v2); return;
    }
    return;
}
