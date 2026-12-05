#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144d98ed0.h"
#include "unsorted/140670e00.h"
#include "unsorted/144566140.h"

void sub_144d98ed0(struct s_144d98ed0_0 *a1, int64_t a2, int64_t a3)
{
    uint64_t v1, v2, v4, v5, v10, v11, v18, v19, v20, v30, v33, v55, v56;
    int64_t v3, v17, v24, v25, v48;
    void *v6, *v7, *v12, *v13, *v14, *v15, *v16, *v21, *v22, *v23, *v26, *v28, *v29, *v31, *v32, *v35,
        *v36, *v37, *v38, *v39, *v40, *v41, *v42, *v43, *v44, *v45, *v47, *v49, *v50, *v51, *v52, *v53,
        *v54;
    float v8, v9, v27, v34, v46;
    uint64_t local_2c8;
    uint32_t local_2c0;
    uint8_t local_2b8[640];

    if ((uint64_t)(a3 - a2) <= 1) {
        return;
    }
    v1 = (uint64_t)local_2b8;
    for (;;) {
        v2 = a3 - a2;
        if ((int64_t)v2 < 10) {
            v3 = a2 + 1;
            if (v3 < a3) {
                v4 = 0xffffffffffffffff;
                v5 = (a2 << 2) + (a2 << 3);
                do {
                    v6 = (void *)a1->f0x378_64;
                    v7 = v6 + a2 * 12;
                    v8 = *(float_u *)(v7 + 8);
                    v9 = *(float_u *)(v7 + 20);
                    v10 = v5;
                    v11 = v4;
                    while (v8 > v9) {
                        v12 = v6 + v10;
                        v13 = v12 + 20;
                        local_2c0 = *(uint32_u *)v13;
                        v14 = v12 + 12;
                        local_2c8 = *(uint64_u *)v14;
                        *(uint64_u *)v14 = *(uint64_u *)v12;
                        v15 = v12 + 8;
                        *(uint32_u *)v13 = *(uint32_u *)v15;
                        *(uint64_u *)v12 = local_2c8;
                        *(uint32_u *)v15 = local_2c0;
                        if (v11 == -1) break;
                        v6 = (void *)a1->f0x378_64;
                        v16 = v6 + v10;
                        v8 = *(float_u *)(v16 - 4);
                        v9 = *(float_u *)(v16 + 8);
                        v10 = v10 - 12;
                        v11 = v11 + 1;
                    }
                    v17 = v3 + 1;
                    a2 = v3;
                    v3 = v17;
                    v4 = v4 - 1;
                    v5 = v5 + 12;
                } while (v3 != a3);
            }
            if (v1 <= (uint64_t)local_2b8) break;
            v18 = v1 - 16;
            a3 = *(uint64_u *)(v1 - 8);
            a2 = *(uint64_u *)v18;
            v1 = v18;
        } else {
            v19 = (a2 << 2) + (a2 << 3);
            v20 = a1->f0x378_64 + v19;
            v21 = (void *)(v20 + 8);
            local_2c0 = *(uint32_u *)v21;
            local_2c8 = *(uint64_u *)v20;
            v22 = (void *)(v20 + (((v2 >> 1) + (v2 & 0xfffffffffffffffe)) << 2));
            v23 = v22 + 8;
            *(uint32_u *)v21 = *(uint32_u *)v23;
            *(uint64_u *)v20 = *(uint64_u *)v22;
            *(uint32_u *)v23 = local_2c0;
            *(uint64_u *)v22 = local_2c8;
            v24 = a3 - 1;
            v25 = a2 + 1;
            v26 = (void *)a1->f0x378_64;
            v27 = *(float_u *)(v26 + v19 + 20);
            if (v27 > *(float_u *)(v26 + a3 * 12 - 4)) {
                v28 = v26 + v24 * 12;
                v29 = v28 + 8;
                v30 = (v25 << 2) + (v25 << 3);
                local_2c0 = *(uint32_u *)v29;
                local_2c8 = *(uint64_u *)v28;
                v31 = v26 + v30;
                v32 = v31 + 8;
                *(uint32_u *)v29 = *(uint32_u *)v32;
                *(uint64_u *)v28 = *(uint64_u *)v31;
                *(uint32_u *)v32 = local_2c0;
                *(uint64_u *)v31 = local_2c8;
                v26 = (void *)a1->f0x378_64;
                v27 = *(float_u *)(v26 + v30 + 8);
            }
            v33 = a2 * 12;
            v34 = *(float_u *)(v26 + v33 + 8);
            if (v27 > v34) {
                v35 = v26 + v19;
                v36 = v35 + 8;
                local_2c0 = *(uint32_u *)v36;
                local_2c8 = *(uint64_u *)v35;
                v37 = v26 + v25 * 12;
                v38 = v37 + 8;
                *(uint32_u *)v36 = *(uint32_u *)v38;
                *(uint64_u *)v35 = *(uint64_u *)v37;
                *(uint32_u *)v38 = local_2c0;
                *(uint64_u *)v37 = local_2c8;
                v26 = (void *)a1->f0x378_64;
                v34 = *(float_u *)(v26 + v19 + 8);
            }
            v39 = v26 + v24 * 12;
            v40 = v39 + 8;
            if (v34 > *(float_u *)v40) {
                local_2c0 = *(uint32_u *)v40;
                local_2c8 = *(uint64_u *)v39;
                v41 = v26 + v33;
                v42 = v41 + 8;
                *(uint32_u *)v40 = *(uint32_u *)v42;
                *(uint64_u *)v39 = *(uint64_u *)v41;
                *(uint32_u *)v42 = local_2c0;
                *(uint64_u *)v41 = local_2c8;
            }
            for (;;) {
                v43 = (void *)a1->f0x378_64;
                v44 = v43 + v33;
                v45 = v44 + 8;
                v46 = *(float_u *)v45;
                v47 = v43 + v25 * 12 + 20;
                v48 = v25;
                for (;;) {
                    v25 = v48 + 1;
                    if (v46 > *(float_u *)v47) {
                        v47 = v47 + 12;
                        v48 = v25;
                    } else {
                        break;
                    }
                }
                v49 = v43 + v24 * 12 - 4;
                for (;;) {
                    v24 = v24 - 1;
                    if (*(float_u *)v49 > v46) {
                        v49 = v49 - 12;
                    } else {
                        break;
                    }
                }
                v50 = v43 + v24 * 12;
                if (v48 >= v24) break;
                v51 = v43 + v25 * 12;
                v52 = v51 + 8;
                local_2c0 = *(uint32_u *)v52;
                local_2c8 = *(uint64_u *)v51;
                v53 = v50 + 8;
                *(uint32_u *)v52 = *(uint32_u *)v53;
                *(uint64_u *)v51 = *(uint64_u *)v50;
                *(uint32_u *)v53 = local_2c0;
                *(uint64_u *)v50 = local_2c8;
            }
            local_2c0 = *(uint32_u *)v45;
            local_2c8 = *(uint64_u *)v44;
            v54 = v50 + 8;
            *(uint32_u *)v45 = *(uint32_u *)v54;
            *(uint64_u *)v44 = *(uint64_u *)v50;
            *(uint32_u *)v54 = local_2c0;
            *(uint64_u *)v50 = local_2c8;
            if (v24 - a2 <= a3 - v25) {
                v55 = a3;
                a3 = v24;
                v24 = v55;
            } else {
                v56 = a2;
                a2 = v25;
                v25 = v56;
            }
            *(uint64_u *)v1 = v25;
            *(uint64_u *)(v1 + 8) = v24;
            v1 = v1 + 16;
        }
    }
    return;
}
