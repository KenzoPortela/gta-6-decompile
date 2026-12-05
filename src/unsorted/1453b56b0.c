#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453b56b0.h"
#include "unsorted/140008d40.h"
#include "unsorted/144791b20.h"
#include "unsorted/144791c40.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144db8ed0.h"
#include "unsorted/145232960.h"

void sub_1453b56b0(struct s_1453b56b0_0 *a1, struct s_1453b56b0_1 *a2)
{
    uint32_t v1, v3, v4, v7, v9, v10, v11, v12, v14, v16, v17, v18, v19, v20, v21, v22, v24, v26, v27,
        v28, v29, v31, v32, v33, v35, v38, v39, v41, v43, v44, v45, v50, v52, v53;
    void *v2, *v15, *v25, *v37, *v49, *v51;
    uint16_t v5;
    struct s_1453b56b0_32 *v6;
    uint8_t v8, v30, v48;
    uint64_t v13, v23, v36, v42, v46, v47;
    struct s_144db9200_0 *v34, *v40;
    uint8_t local_250[16];
    uint8_t local_240[512];

    v1 = a2->f0x414_32;
    v2 = (void *)a2->f0x418_64;
    v3 = v1;
    while (v3 != 0) {
        if (*(uint32_u *)v2 != 0) {
            *(uint32_u *)v2 = 0;
            v4 = a2->f0x414_32 - 1;
            a2->f0x414_32 = v4;
            v3 = v4;
        }
        v2 = v2 + 4;
    }
    a2->f0x620_64 = 0xffffffffffffffff;
    if ((a1->f0x2b_8 & 0x20) == 0) {
        return;
    }
    *(ptr_u *)&local_250[8] = local_240;
    *(uint64_u *)local_250 = 128;
    *(v256_u *)local_240 = v256(0, 0, 0, 0);
    *(v256_u *)&local_240[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_240[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_240[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_240[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_240[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_240[192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_240[224] = v256(0, 0, 0, 0);
    *(v256_u *)&local_240[256] = v256(0, 0, 0, 0);
    *(v256_u *)&local_240[288] = v256(0, 0, 0, 0);
    *(v256_u *)&local_240[320] = v256(0, 0, 0, 0);
    *(v256_u *)&local_240[352] = v256(0, 0, 0, 0);
    *(v256_u *)&local_240[384] = v256(0, 0, 0, 0);
    *(v256_u *)&local_240[416] = v256(0, 0, 0, 0);
    *(v256_u *)&local_240[448] = v256(0, 0, 0, 0);
    *(v256_u *)&local_240[480] = v256(0, 0, 0, 0);
    v5 = a1->f0x24_16;
    if (v5 != 0) {
        v6 = (struct s_1453b56b0_32 *)(a1->f0x28_16 + a1->f0x8_64 - a1->f0x26_16);
        v7 = v5;
        do {
            v8 = v6->f0xf_8;
            if (v8 != 3) {
                if (v8 != 10) goto continue_b10;
                v9 = v6->f0x8_32;
                v10 = ((v9 >> 16) ^ v9) * 0x85ebca6b;
                v11 = ((v10 >> 13) ^ v10) * 0xc2b2ae35;
                for (;;) {
                    v12 = a2->f0x410_32;
                    if (v12 == 0) goto continue_b59;
                    v13 = a2->f0x418_64;
                    v14 = v12 - 1;
                    v15 = (void *)(v13 + ((uint64_t)(v14 & ((v11 >> 16) ^ v11)) << 2));
                    v16 = *(uint32_u *)v15;
                    if (v16 == v9) break;
                    v17 = v16;
                    while (v17 != 0) {
                        v15 = (void *)(v13 + ((uint64_t)((uint32_t)(((uint64_t)v15 - v13 + 4) >> 2) & v14) << 2));
                        v18 = *(uint32_u *)v15;
                        if (v18 == v9) goto break_b25;
                        v17 = v18;
                    }
                    if (a2->f0x414_32 != v12 * 75 / 100) {
                        *(uint32_u *)v15 = v9;
                        a2->f0x414_32 = a2->f0x414_32 + 1;
                        break;
                    }
                continue_b59:
                    sub_144791b20((void *)a2 + 1040, v12 << 1);
                }
            } else {
                v19 = v6->f0x8_32;
                v20 = ((v19 >> 16) ^ v19) * 0x85ebca6b;
                v21 = ((v20 >> 13) ^ v20) * 0xc2b2ae35;
                for (;;) {
                    v22 = *(uint32_u *)local_250;
                    if (v22 == 0) goto continue_b56;
                    v23 = *(uint64_u *)&local_250[8];
                    v24 = v22 - 1;
                    v25 = (void *)(v23 + ((uint64_t)(v24 & ((v21 >> 16) ^ v21)) << 2));
                    v26 = *(uint32_u *)v25;
                    if (v26 == v19) break;
                    v27 = v26;
                    while (v27 != 0) {
                        v25 = (void *)(v23 + ((uint64_t)((uint32_t)(((uint64_t)v25 - v23 + 4) >> 2) & v24) << 2));
                        v28 = *(uint32_u *)v25;
                        if (v28 == v19) goto break_b25;
                        v27 = v28;
                    }
                    if (*(uint32_u *)&local_250[4] == v22 * 75 / 100) goto continue_b56;
                    *(uint32_u *)v25 = v19;
                    *(uint32_u *)&local_250[4] = *(uint32_u *)&local_250[4] + 1;
                    v29 = v6->f0x8_32;
                    v30 = (uint8_t)((uint32_t)v6->f0xc_16 >> 13) & 1;
                    v31 = ((v29 >> 16) ^ v29) * 0x85ebca6b;
                    v32 = ((v31 >> 13) ^ v31) * 0xc2b2ae35;
                    for (;;) {
                        v33 = a2->f0x0_32;
                        if (v33 == 0) goto continue_b57;
                        v34 = (struct s_144db9200_0 *)a2->f0x8_64;
                        v35 = v33 - 1;
                        v36 = v35 & ((v32 >> 16) ^ v32);
                        v37 = (void *)v34 + (v36 << 3);
                        v38 = *(uint32_u *)v37;
                        if (v38 != v29) {
                            v39 = v38;
                            for (;;) {
                                if (v39 == 0) {
                                    if (a2->f0x4_32 == v33 * 75 / 100) goto continue_b57;
                                    *(uint32_u *)v37 = v29;
                                    a2->f0x4_32 = a2->f0x4_32 + 1;
                                    v40 = (struct s_144db9200_0 *)a2->f0x8_64;
                                    v41 = a2->f0x0_32;
                                    v42 = (uint64_t)v37 - (uint64_t)v40;
                                    v43 = v42 >> 3;
                                    if (v41 != (uint32_t)(v42 >> 3)) {
                                        for (;;) {
                                            if (*(uint32_u *)((void *)v40 + ((uint64_t)v43 << 3)) != 0) break;
                                            v44 = v43 + 1;
                                            if (v41 == v44) {
                                                v43 = v41;
                                                break;
                                            }
                                            v43 = v44;
                                        }
                                    }
                                    *(uint8_t *)((void *)v40 + ((uint64_t)v43 << 3) + 4) = v30;
                                    goto break_b32;
                                }
                                v36 = (uint32_t)(((uint64_t)v37 - (uint64_t)v34 + 8) >> 3) & v35;
                                v37 = (void *)v34 + (v36 << 3);
                                v45 = *(uint32_u *)v37;
                                if (v45 == v29) break;
                                v39 = v45;
                            }
                        }
                        for (;;) {
                            if (v33 == (uint32_t)v36) {
                                v46 = v33;
                                break;
                            }
                            v46 = (uint32_t)v36;
                            if (*(uint32_u *)((void *)v34 + (v46 << 3)) != 0) break;
                            v36 = (uint32_t)v36 + 1;
                        }
                        v47 = (uint64_t)v34 + ((uint64_t)(uint32_t)v46 << 3) + 4;
                        v48 = *(uint8_t *)v47;
                        *(uint8_t *)v47 = v30;
                        if (v48 != v30) break;
                        goto break_b25;
                    continue_b57:
                        sub_144791c40(a2, v33 << 1);
                    }
                break_b32:
                    a2->f0x628_64 = 0xffffffffffffffff;
                    break;
                continue_b56:
                    sub_144791b20(local_250, v22 << 1);
                }
            }
        break_b25:
            v6->f0x8_32 = 0;
            v6->f0xf_8 = 0;
        continue_b10:
            v6 = (void *)v6 + v6->f0xe_8;
            v7 = v7 - 1;
        } while (v7 != 0);
    }
    if (a2->f0x628_64 == -1) {
        a2->f0x628_64 = sub_145232960(a2->f0x8_64, mulhi_u32(a2->f0x0_32 * 75 / 100 * 100, 0x1b4e81b5) & 0xfffffff8);
    }
    a1->f0x2b_8 = a1->f0x2b_8 & 0xdf;
    v49 = *(ptr_u *)&local_250[8];
    v50 = *(uint32_u *)&local_250[4];
    v51 = v49;
    v52 = v50;
    while (v52 != 0) {
        if (*(uint32_u *)v51 != 0) {
            *(uint32_u *)v51 = 0;
            v53 = *(uint32_u *)&local_250[4] - 1;
            *(uint32_u *)&local_250[4] = v53;
            v52 = v53;
        }
        v51 = v51 + 4;
    }
    if ((void *)local_240 != v49 && v49 != NULL) {
        sub_144d9c130(v49);
    }
    return;
}
