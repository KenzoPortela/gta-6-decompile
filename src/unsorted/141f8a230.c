#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f8a230.h"
#include "unsorted/141026440.h"
#include "unsorted/141958c80.h"

uint64_t sub_141f8a230(struct class_1461fd4e0 *a1, uint32_t a2)
{
    uint64_t v1, v7, v13, v20, v31, v36, v38, v43, v44, v48;
    uint32_t v2, v3, v4, v5, v6, v9, v10, v11, v12, v14, v15, v16, v18, v19, v21, v22, v25, v26, v27,
        v28, v29, v30, v33, v34, v35, v37, v39, v41, v42, v45, v46, v47, v49, v50, v51;
    void *v8, *v17, *v24, *v32, *v40;
    bool v23;
    uint32_t local_38;
    uint32_t local_34;

    sub_141958f90(&local_34, a2);
    v1 = sub_141958fa0(a1->f0x70_32, a1->f0x78_64, &local_38, local_34);
    v2 = local_38 & 0x3fffff;
    if (v2 == 0x3fffff) {
        return v1;
    }
    v3 = a1->f0xe0_32;
    if (v3 == 0) {
        v1 = v3;
    } else {
        v4 = v3 - 1;
        v5 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
        v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
        v7 = a1->f0xe8_64;
        v8 = (void *)(v7 + ((uint64_t)(((v6 >> 16) ^ v6) & v4) << 3));
        v9 = *(uint32_u *)v8 & 0x3fffff;
        if (v9 == 0x3fffff) {
            v1 = v4;
        } else {
            v10 = v9;
            do {
                if (v2 == v10) {
                    v1 = sub_141959040((void *)a1 + 224, v8);
                    goto L_b6;
                }
                v8 = (void *)(v7 + ((uint64_t)((uint32_t)(((uint64_t)v8 - v7 + 8) >> 3) & v4) << 3));
                v11 = *(uint32_u *)v8 & 0x3fffff;
                v10 = v11;
            } while (v10 != 0x3fffff);
            v1 = v4;
        }
    }
L_b6:
    v12 = a1->f0xc0_32;
    if (v12 == 0) {
        return v1;
    }
    v13 = a1->f0xc8_64;
    v14 = v12 - 1;
    v15 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
    v16 = ((v15 >> 13) ^ v15) * 0xc2b2ae35;
    v17 = (void *)(v13 + ((uint64_t)(((v16 >> 16) ^ v16) & v14) << 3));
    v18 = *(uint32_u *)v17 & 0x3fffff;
    if (v18 == 0x3fffff) {
        return 0x3fffff;
    }
    v19 = v18;
    for (;;) {
        v20 = (uint64_t)v17 - v13;
        if (v2 == v19) break;
        v17 = (void *)(v13 + ((uint64_t)((uint32_t)((v20 + 8) >> 3) & v14) << 3));
        v21 = *(uint32_u *)v17 & 0x3fffff;
        if (v21 == 0x3fffff) {
            return 0x3fffff;
        }
        v19 = v21;
    }
    v22 = v20 >> 3;
    v1 = 0x3fffff;
    for (;;) {
        v23 = v12 == v22;
        if (v23) break;
        v24 = (void *)(v13 + ((uint64_t)v22 << 3));
        v25 = ~*(uint32_u *)v24;
        if ((v25 & 0x3fffff) == 0) goto continue_141f8a54e;
        if (v23) {
            v1 = v25;
            break;
        }
        v26 = *(uint32_u *)(v24 + 4) & 0x3fffff;
        if (v26 != 0x3fffff) {
            v27 = a1->f0xe0_32;
            if (v27 != 0) {
                v28 = v27 - 1;
                v29 = ((v26 >> 16) ^ v26) * 0x85ebca6b;
                v30 = ((v29 >> 13) ^ v29) * 0xc2b2ae35;
                v31 = a1->f0xe8_64;
                v32 = (void *)(v31 + ((uint64_t)(((v30 >> 16) ^ v30) & v28) << 3));
                v33 = *(uint32_u *)v32 & 0x3fffff;
                v34 = v33;
                while (v34 != 0x3fffff) {
                    if (v26 == v34) {
                        sub_141959040((void *)a1 + 224, v32);
                        goto L_b24;
                    }
                    v32 = (void *)(v31 + ((uint64_t)((uint32_t)(((uint64_t)v32 - v31 + 8) >> 3) & v28) << 3));
                    v35 = *(uint32_u *)v32 & 0x3fffff;
                    v34 = v35;
                }
            }
        }
        for (;;) {
        L_b24:
            v36 = v22;
            if ((~*(uint32_u *)(v13 + (v36 << 3)) & 0x3fffff) != 0) break;
            v37 = v22 + 1;
            if (v12 == v37) {
                v36 = v12;
                break;
            }
            v22 = v37;
        }
        v38 = a1->f0xc8_64;
        v1 = v13 + (v36 << 3);
        v39 = a1->f0xc0_32;
        v40 = (void *)(v38 + ((uint64_t)((uint32_t)((v1 - v38 + 8) >> 3) & (v39 - 1)) << 3));
        v41 = *(uint32_u *)v40 & 0x3fffff;
        v42 = v41;
        v43 = v39;
        while (v42 != 0x3fffff) {
            v44 = (uint32_t)v43;
            v45 = ((v42 >> 16) ^ v42) * 0x85ebca6b;
            v46 = ((v45 >> 13) ^ v45) * 0xc2b2ae35;
            v47 = v43 - 1;
            v48 = v38 + ((uint64_t)(((v46 >> 16) ^ v46) & v47) << 3);
            if ((uint32_t)((v1 + ((v1 < v48 ? v44 : 0) << 3) - v48) >> 3) < (uint32_t)(((uint64_t)v40 + (((uint64_t)v40 >= v48 ? 0 : v44) << 3) - v48) >> 3)) {
                *(uint64_u *)v1 = *(uint64_u *)v40;
                v49 = a1->f0xc0_32;
                v38 = a1->f0xc8_64;
                v50 = v49 - 1;
                v43 = v49;
                v1 = (uint64_t)v40;
            } else {
                v50 = v47;
            }
            v40 = (void *)(v38 + ((uint64_t)((uint32_t)(((uint64_t)v40 - v38 + 8) >> 3) & v50) << 3));
            v51 = *(uint32_u *)v40 & 0x3fffff;
            v42 = v51;
        }
        *(uint32_u *)v1 = 0x3fffff;
        a1->f0xc4_32 = a1->f0xc4_32 - 1;
        break;
    continue_141f8a54e:
        v22 = v22 + 1;
        v1 = v25;
    }
    return v1;
}
