#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b14530.h"
#include "unsorted/144e523e0.h"
#include "unsorted/144ea3070.h"

void sub_141b14530(struct s_141b14530_0 *a1, uint32_t a2, uint64_t a3)
{
    uint64_t v1, v9, v11, v15, v16, v17, v18, v20, v24, v25, v27, v34, v35, v36, v38, v39, v40, v42;
    int32_t v2, v5, v8, v14, v28, v41;
    uint32_t v3, v4, v6, v10, v19, v22, v23, v26, v29, v30, v32;
    bool v7;
    uint8_t v12, v21, v33, v37;
    void *v13, *v31;
    uint8_t local_6d;
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_64;
    uint64_t local_60;
    uint8_t local_58[24];

    v1 = ((uint64_t)a1->f0x7b_8 * 0x28c5) ^ (a2 | (a3 << 32));
    sub_144e523e0(local_58, 1);
    sub_144ea3f00(local_58, v1);
    a1->f0x70_32 = 0;
    v2 = a1->f0x3c_32;
    if (v2 == 0) {
        v3 = a1->f0x14_32;
        v4 = a1->f0x10_32;
        a1->f0x70_32 = v3;
        local_6c = v3;
        v5 = a1->f0x18_32;
        v6 = a1->f0x1c_32;
        v7 = (v5 | v6) != 0;
        v8 = v7 ? (uint32_t)v5 : (uint32_t)((uint64_t)(v4 != 0) * 3);
        local_68 = v7 ? v6 : (v4 == 0 ? (uint32_t)9 : 99);
        if (v3 == 0) {
            return;
        }
        v9 = *(uint64_u *)local_58;
        v10 = local_68;
        v11 = local_6c;
        v12 = a1->f0x20_8;
        local_60 = 0;
        local_6d = v12;
        v13 = (void *)a1->f0x30_64;
        v14 = v10 - v8 + 1;
        local_64 = v14;
        v15 = (uint64_t)(uint32_t)v9 * 0x5cdcfaa7 + (v9 >> 32);
        v16 = a1->f0x2c_32;
        *(ptr_u *)&local_58[8] = v13;
        *(uint64_u *)&local_58[16] = v16;
        v17 = v15;
        do {
            if ((local_6d & 1) == 0) {
                v18 = 0;
                do {
                    v17 = (uint64_t)(uint32_t)v17 * 0x5cdcfaa7 + (v17 >> 32);
                    v19 = (uint32_t)((((uint32_t)v17 & 0x7fffffff) * (uint64_t)v14) >> 31) + v8;
                    *(uint32_u *)((void *)a1 + 80 + (v18 << 2)) = v4 != 1 ? v19 : (((uint8_t)((uint32_t)v15 ^ (uint32_t)v18) & 1) != 0 ? v19 : -v19);
                    v18 = v18 + 1;
                } while (v11 != v18);
            } else {
                v20 = 0;
                do {
                    v21 = (int32_t)local_68 < v8;
                    v17 = (uint64_t)(uint32_t)v17 * 0x5cdcfaa7 + (v17 >> 32);
                    v22 = (uint32_t)((((uint32_t)v17 & 0x7fffffff) * (uint64_t)v14) >> 31) + v8;
                    v23 = v4 != 1 ? v22 : (((uint8_t)((uint32_t)v15 ^ (uint32_t)v20) & 1) != 0 ? v22 : -v22);
                    v24 = (uint64_t)&a1->f0x50_32 + (v20 << 2);
                    *(uint32_u *)v24 = v23;
                    if (((v20 == 0) | v21) != 0) goto L_141b14733;
                    v25 = v23;
                    v26 = 0;
                    do {
                        v27 = 0;
                        for (;;) {
                            if (*(uint32_u *)((void *)a1 + 80 + (v27 << 2)) == (uint32_t)v25) break;
                            v27 = v27 + 1;
                            if (v20 == v27) goto L_141b14733;
                        }
                        v28 = (uint32_t)v25 == local_68 ? (uint32_t)v8 : (uint32_t)(v25 + 1);
                        v29 = v26 + 1;
                        *(uint32_u *)v24 = v28;
                        v25 = (uint32_t)v28;
                        v26 = v29;
                    } while (v26 != local_64);
                L_141b14733:
                    v20 = v20 + 1;
                } while (v20 != v11);
            }
            if (*(uint32_u *)&local_58[16] == 0) break;
            v30 = a1->f0x50_32;
            v31 = *(ptr_u *)&local_58[8];
            v32 = local_6c;
            v33 = 0;
            do {
                if (*(uint32_u *)(v31 + 32) == v32) {
                    if (v30 != *(uint32_u *)v31) {
                        v33 = 0;
                    } else {
                        v34 = 0;
                        for (;;) {
                            if (v11 - 1 == v34) {
                                v35 = v11;
                                break;
                            }
                            v35 = v34 + 1;
                            v36 = v34 << 2;
                            if (*(uint32_u *)((void *)a1 + v36 + 84) != *(uint32_u *)(v31 + v36 + 4)) break;
                            v34 = v35;
                        }
                        v33 = v35 >= v11;
                        v32 = local_6c;
                    }
                }
                v37 = v33 & 1;
                if (v37 != 0) break;
                v31 = v31 + 36;
            } while ((uint64_t)v31 != (uint64_t)v13 + v16 * 36);
            if (v37 == 0) break;
            v38 = local_60;
            local_60 = (uint32_t)(v38 + 1);
        } while ((uint32_t)v38 < 100);
    } else {
        v39 = *(uint64_u *)local_58;
        v40 = ((((((uint32_t)(v39 >> 32) + (uint32_t)v39 * 0x5cdcfaa7) & 0x7fffffff) * (uint64_t)v2) >> 31) & 0xffffffff) * 36 + a1->f0x40_64;
        if ((uint64_t)&a1->f0x50_32 != v40) {
            v41 = *(uint32_u *)(v40 + 32);
            a1->f0x70_32 = v41;
            if (v41 != 0) {
                v42 = 0;
                do {
                    *(uint32_u *)((void *)a1 + 80 + v42) = *(uint32_u *)(v40 + v42);
                    v42 = v42 + 4;
                } while ((uint64_t)((int64_t)v41 << 2) != v42);
            }
        }
    }
    return;
}
