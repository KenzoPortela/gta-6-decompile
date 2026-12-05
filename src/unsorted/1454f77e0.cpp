#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454f77e0.h"
#include "unsorted/140003ab0.h"
#include "unsorted/1411069c0.h"
#include "unsorted/141b76520.h"

void class_1466230b0::vf1(uint64_t a2, uint16_t a3, uint64_t a4)
{
    uint32_t v1, v2, v4, v5, v7, v8, v11, v12, v13, v14, v21, v24, v25, v26, v31, v33;
    void *v3, *v9, *v15, *v20, *v22, *v23, *v30;
    uint128_t v6, v10;
    uint64_t v16, v17, v18, v19, v27, v28, v32;
    struct s_1454f77e0_32 *v29;
    uint16_t local_52;
    uint8_t local_50[17];

    local_52 = a3;
    v1 = this->f0x8_32;
    if (v1 == 0) {
        return;
    }
    v2 = (uint32_t)a3 * 0x85ebca6b;
    v3 = (void *)this->f0x10_64;
    v4 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = (uint8_t)v5 & 0x7f;
    v7 = v5 >> 7;
    for (;;) {
        v8 = v7 & (v1 - 1);
        v9 = ((char *)(v3)) + (uint64_t)v8 * 400;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = (uint16_t)v11;
            for (;;) {
                v13 = ctz32(v12);
                if (*(uint16_u *)(((char *)(v9)) + (uint64_t)v13 * 24 + 16) == a3) {
                    if ((v13 | (v8 << 4)) == -1) {
                        return;
                    }
                    sub_14110b420(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 8)), ((struct s_1400155c0_1 *)(local_50)), &local_52);
                    v14 = *(uint32_u *)&local_50[12];
                    if (*(uint8_t *)&local_50[16] != 0) {
                        v15 = *(ptr_u *)local_50;
                        v16 = v14 & 0xf;
                        v17 = v14 >> 4;
                        v18 = v17 * 400 + (uint64_t)v15 + v16 * 24;
                        *(uint16_u *)(v18 + 16) = a3;
                        *(uint128_u *)(v18 + 24) = 0;
                    } else {
                        v17 = v14 >> 4;
                        v16 = v14 & 0xf;
                        v15 = *(ptr_u *)local_50;
                    }
                    v19 = v17 * 400 + (uint64_t)v15 + v16 * 24;
                    v20 = (void *)(v19 + 24);
                    v21 = *(uint32_u *)v20;
                    v22 = (void *)(v19 + 32);
                    v23 = *(ptr_u *)v22;
                    v24 = v21 << 4;
                    if (v24 == 0) {
                        v25 = 0;
                    } else {
                        v25 = 0;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v23)) + (uint64_t)(v25 >> 4) * 272 + (v25 & 0xf)))) break;
                            v26 = v25 + 1;
                            if (v24 == v26) {
                                v25 = v24;
                                break;
                            }
                            v25 = v26;
                        }
                    }
                    v27 = (uint64_t)(v25 >> 4) * 272;
                    v28 = v27 + (uint8_t)(v25 << 4);
                    if (v28 == (uint64_t)(v21 & 0xfffffff) * 272) {
                        return;
                    }
                    v29 = ((struct s_140003ab0_36 *)(((char *)(v23)) + (v28 + 16)));
                    for (;;) {
                        v30 = (void *)v29->f0x8_64;
                        if (v30 != NULL) {
                            VCALL(v30, 0)(v30, a2, a4, v27);
                        }
                        if (v25 == v24) {
                            v31 = v24;
                        } else {
                            v31 = v25 + 1;
                            for (;;) {
                                if (v31 >= v24) {
                                    if (v31 == v24) {
                                        v31 = v24;
                                        break;
                                    }
                                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v23)) + (uint64_t)(v31 >> 4) * 272 + (v31 & 0xf)))) break;
                                v31 = v31 + 1;
                            }
                        }
                        v27 = (v31 & 0xf) << 4;
                        v32 = v27 + ((uint64_t)(v31 >> 4) * 272 + (uint64_t)v23);
                        if (v32 == (uint64_t)(*(uint32_u *)v20 & 0xfffffff) * 272 + *(uint64_u *)v22) {
                            return;
                        }
                        v29 = (struct s_1454f77e0_32 *)(v32 + 16);
                        v25 = v31;
                    }
                }
                v33 = (v12 - 1) & v12;
                if (v33 == 0) break;
                v12 = v33;
            }
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    return;
}
