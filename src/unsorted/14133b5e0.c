#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14133b5e0.h"
#include "unsorted/140066af0.h"
#include "unsorted/140162ff0.h"
#include "unsorted/1406965c0.h"

int32_t sub_14133b5e0(struct s_14133b5e0_0 *a1, struct s_14133b5e0_1 *a2, uint32_t a3, uint8_t a4)
{
    uint64_t rax;
    uint32_t v1, v2, v3, v4, v8, v10, v12, v16, v20, v21, v24, v25, v26, v29, v30, v31;
    uint64_t v5, v6, v15, v17, v22, v23, v27, v28;
    void *v7, *v14;
    uint8_t v9, v11, v32;
    bool v13;
    struct s_14133b5e0_32 *v18, *v19;

    if (a3 != 0) {
        v1 = a1->f0x1f8_32;
        if (v1 == 0) {
            rax = v1;
        } else {
            v2 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
            v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
            v4 = v1 - 1;
            v5 = a1->f0x200_64;
            v6 = ((v3 >> 16) ^ v3) & v4;
            v7 = (void *)(v5 + v6 * 12);
            v8 = *(uint32_u *)v7;
            v9 = v8 != 0;
            if (((v8 == a3) | (v8 == 0)) == 0) {
                for (;;) {
                    v6 = ((uint32_t)((v6 * 12 + 12) >> 2) * 0xaaaaaaab) & v4;
                    v7 = (void *)(v5 + v6 * 12);
                    v10 = *(uint32_u *)v7;
                    v11 = v10 != 0;
                    v9 = v11;
                    if ((v11 & (v10 != a3)) == 0) break;
                }
            }
            if (v9 == 0) {
                rax = v1;
            } else {
                v12 = (uint32_t)(((uint64_t)v7 - v5) >> 2) * 0xaaaaaaab;
                for (;;) {
                    v13 = v1 == v12;
                    if (v13) {
                        rax = v1;
                        break;
                    }
                    v14 = (void *)(v5 + (uint64_t)v12 * 12);
                    if (*(uint32_u *)v14 == 0) goto continue_14133b6e7;
                    if (v13) {
                        rax = v1;
                        break;
                    }
                    a2->f0x0_64 = *(uint64_u *)(v14 + 4);
                    if (a4 == 0) {
                        return (uint64_t)v1;
                    }
                    for (;;) {
                        v15 = v12;
                        if (*(uint32_u *)(v5 + v15 * 12) != 0) break;
                        v16 = v12 + 1;
                        if (v1 == v16) {
                            v15 = v1;
                            break;
                        }
                        v12 = v16;
                    }
                    v17 = (v15 << 2) + (v15 << 3);
                    v18 = (struct s_14133b5e0_32 *)(v17 + v5);
                    v19 = (struct s_14133b5e0_32 *)(v5 + (uint64_t)(((uint32_t)((v17 + 12) >> 2) * 0xaaaaaaab) & v4) * 12);
                    v20 = v19->f0x0_32;
                    if (v20 != 0) {
                        v21 = v20;
                        v22 = v1;
                        for (;;) {
                            v23 = (uint32_t)v22;
                            v24 = ((v21 >> 16) ^ v21) * 0x85ebca6b;
                            v25 = ((v24 >> 13) ^ v24) * 0xc2b2ae35;
                            v26 = v22 - 1;
                            v27 = v5 + (uint64_t)(((v25 >> 16) ^ v25) & v26) * 12;
                            if ((uint64_t)v18 < v27) {
                                v28 = v23;
                            } else {
                                v28 = 0;
                            }
                            if ((uint64_t)v19 >= v27) {
                                v23 = 0;
                            }
                            if ((uint32_t)(((uint64_t)v18 + v28 * 12 - v27) >> 2) * 0xaaaaaaab < (uint32_t)(((uint64_t)v19 + v23 * 12 - v27) >> 2) * 0xaaaaaaab) {
                                v18->f0x8_32 = v19->f0x8_32;
                                v18->f0x0_64 = v19->f0x0_64;
                                v29 = a1->f0x1f8_32;
                                v5 = a1->f0x200_64;
                                v30 = v29 - 1;
                                v22 = v29;
                                v18 = v19;
                            } else {
                                v30 = v26;
                            }
                            v19 = (struct s_14133b5e0_32 *)(v5 + (uint64_t)(((uint32_t)(((uint64_t)v19 - v5 + 12) >> 2) * 0xaaaaaaab) & v30) * 12);
                            v31 = v19->f0x0_32;
                            if (v31 == 0) break;
                            v21 = v31;
                        }
                    } else {
                        v22 = v1;
                    }
                    v18->f0x0_32 = 0;
                    a1->f0x1fc_32 = a1->f0x1fc_32 - 1;
                    return v22;
                continue_14133b6e7:
                    v12 = v12 + 1;
                }
            }
        }
    }
    a2->f0x0_32 = 0;
    a2->f0x4_16 = a2->f0x4_16 | 0x7ff;
    v32 = (a2->f0x6_8 & 0xe0) | 0xf;
    a2->f0x6_8 = v32;
    return (rax & 0xffffffffffffff00) | v32;
}
