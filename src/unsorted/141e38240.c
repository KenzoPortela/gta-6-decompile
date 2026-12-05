#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141e38240.h"
#include "unsorted/140bb2c30.h"
#include "unsorted/140c29e90.h"
#include "unsorted/1437a5020.h"
#include "unsorted/144d9a260.h"

void sub_141e38240(struct s_141e38240_0 *a1, struct s_141e38240_1 *a2)
{
    uint16_t v1, v5, v36;
    uint32_t v2, v9;
    struct s_141e38240_1 *v3;
    void *v4, *v8, *v28, *v29, *v30;
    struct s_141e38240_32 *v6, *v10, *v13, *v19, *v21, *v22, *v37;
    uint64_t v7, v11, v12, v15, v17, v18, v20, v23, v24, v26, v27, v32;
    int64_t v14;
    struct s_141e38240_33 *v16;
    int32_t v25, v31, v33, v35;
    bool v34;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a2->f0x10_16;
    local_80 = (uint64_t)a2;
    if (v1 != 0) {
        local_68 = (uint64_t)a1;
        v2 = 0;
        v3 = a2;
        do {
            v4 = (void *)v3->f0x8_64;
            v5 = a1->f0x10_16;
            v6 = (struct s_141e38240_32 *)a1->f0x8_64;
            v7 = (uint64_t)v2 * 432;
            v8 = v4 + v7;
            v9 = *(uint32_u *)v8;
            if (a1->f0x0_8 == 0) {
                if (v5 == 0) goto L_b17;
                v10 = v6;
                v11 = 0;
                while (v10->f0x0_32 != v9) {
                    v11 = v11 + 1;
                    if (v5 == v11) goto L_b17;
                    v10 = (void *)v10 + 432;
                }
            } else {
                if (v5 == 0) goto L_b17;
                v12 = v5;
                v13 = v6;
                v14 = v5;
                do {
                    v12 = v12 >> 1;
                    v15 = v12 * 432;
                    if (*(uint32_u *)((void *)v13 + v15) < v9) {
                        v12 = ~v12 + v14;
                        v13 = (void *)v13 + 432 + v15;
                    }
                    v14 = v12;
                } while (v14 > 0);
                if ((uint64_t)v13 == (uint64_t)v5 * 432 + (uint64_t)v6 || v13->f0x0_32 != v9) goto L_b17;
                v11 = ((uint64_t)v13 - (uint64_t)v6) / 432;
            }
            if ((uint32_t)v11 != -1) {
                v16 = (void *)v6 + (uint64_t)(uint32_t)v11 * 432 + 16;
                goto L_b32;
            }
        L_b17:
            a1->f0x0_8 = 0;
            if (v5 != a1->f0x12_16) {
                v17 = v5;
            } else {
                v18 = (uint64_t)v5 + 16;
                local_70 = (uint64_t)v6;
                local_58 = (uint64_t)v4;
                local_50 = v7;
                local_48 = (uint64_t)v3;
                local_60 = v18;
                v19 = (struct s_141e38240_32 *)sub_144d9c140(16, v18 * 432);
                v20 = (uint64_t)v5 * 432;
                local_78 = (uint64_t)v19;
                if (v5 != 0) {
                    v21 = v19;
                    v22 = v6;
                    v23 = 0;
                    do {
                        if (v21 == NULL) goto continue_b25;
                        v21->f0x0_32 = v22->f0x0_32;
                        memcpy((void *)v21 + 16, (void *)v22 + 16, 379);
                        v21->f0x18c_64 = v22->f0x18c_64;
                        v24 = (uint64_t)v19 + 404 + v23 * 432;
                        *(uint32_u *)(v24 + 8) = 0;
                        *(uint64_u *)v24 = 0;
                        v25 = v22->f0x1a0_32;
                        v21->f0x1a0_32 = v25;
                        if (v25 != 0) {
                            v26 = 0;
                            do {
                                *(uint32_u *)((void *)v21 + v26 + 404) = *(uint32_u *)((void *)v22 + v26 + 404);
                                v26 = v26 + 4;
                            } while ((uint64_t)((int64_t)v25 << 2) != v26);
                        }
                        v21->f0x1a4_32 = v22->f0x1a4_32;
                    continue_b25:
                        v22 = (void *)v22 + 432;
                        v21 = (void *)v21 + 432;
                        v23 = v23 + 1;
                    } while ((uint64_t)v22 != (uint64_t)v6 + v20);
                }
                v27 = v20 + (uint64_t)v19;
                if (v19 != NULL) {
                    *(uint32_u *)v27 = 0;
                    sub_140c29e90(v27 + 16);
                }
                *(uint32_u *)(v27 + 432) = 0;
                sub_140c29e90(v27 + 448);
                *(uint32_u *)(v27 + 864) = 0;
                sub_140c29e90(v27 + 880);
                *(uint32_u *)(v27 + 1296) = 0;
                sub_140c29e90(v27 + 1312);
                *(uint32_u *)(v27 + 1728) = 0;
                sub_140c29e90(v27 + 1744);
                *(uint32_u *)(v27 + 2160) = 0;
                sub_140c29e90(v27 + 2176);
                *(uint32_u *)(v27 + 2592) = 0;
                sub_140c29e90(v27 + 2608);
                *(uint32_u *)(v27 + 3024) = 0;
                sub_140c29e90(v27 + 3040);
                *(uint32_u *)(v27 + 3456) = 0;
                sub_140c29e90(v27 + 3472);
                *(uint32_u *)(v27 + 3888) = 0;
                sub_140c29e90(v27 + 3904);
                *(uint32_u *)(v27 + 4320) = 0;
                sub_140c29e90(v27 + 4336);
                *(uint32_u *)(v27 + 4752) = 0;
                sub_140c29e90(v27 + 4768);
                *(uint32_u *)(v27 + 5184) = 0;
                sub_140c29e90(v27 + 5200);
                *(uint32_u *)(v27 + 5616) = 0;
                sub_140c29e90(v27 + 5632);
                *(uint32_u *)(v27 + 6048) = 0;
                sub_140c29e90(v27 + 6064);
                *(uint32_u *)(v27 + 6480) = 0;
                sub_140c29e90(v27 + 6496);
                if (v6 != NULL) {
                    sub_144d9c130(v6);
                }
                a1->f0x12_16 = v18;
                a1->f0x8_64 = (uint64_t)v19;
                v17 = a1->f0x10_16;
                v6 = v19;
            }
            a1->f0x10_16 = v17 + 1;
            v28 = (void *)v6 + (uint64_t)(uint16_t)v17 * 432;
            *(uint32_u *)v28 = *(uint32_u *)v8;
            v4 = (void *)v3->f0x8_64;
            v16 = v28 + 16;
        L_b32:
            v29 = v4 + v7;
            v30 = v29 + 16;
            memcpy(v16, v30, 379);
            v16->f0x17c_64 = *(uint64_u *)(v29 + 396);
            if (v16 == v30) goto continue_141e3862c;
            v31 = *(uint32_u *)(v29 + 416);
            v16->f0x190_32 = v31;
            if (v31 == 0) goto continue_141e3862c;
            v32 = 0;
            do {
                *(uint32_u *)((void *)v16 + v32 + 388) = *(uint32_u *)(v30 + v32 + 388);
                v32 = v32 + 4;
            } while ((uint64_t)((int64_t)v31 << 2) != v32);
        continue_141e3862c:
            v33 = v2 + 1;
            v16->f0x194_32 = *(uint32_u *)(v29 + 420);
            v34 = v33 >= v3->f0x10_16;
            v35 = v34 ? 0 : v33;
            v3 = v34 ? NULL : v3;
            v2 = v35;
        } while (((v3 != NULL) | (v2 != 0)) != 0);
    }
    a2->f0x10_16 = 0;
    a2->f0x0_8 = 1;
    if (a1->f0x0_8 == 0) {
        v36 = a1->f0x10_16;
        if (v36 != 0) {
            v37 = (struct s_141e38240_32 *)a1->f0x8_64;
            sub_1437a5020(v37, (void *)v37 + (uint64_t)v36 * 432, v36);
        }
        a1->f0x0_8 = 1;
    }
    return;
}
