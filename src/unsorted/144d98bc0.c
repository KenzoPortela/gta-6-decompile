#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144d98bc0.h"
#include "unsorted/140670e00.h"

void sub_144d98bc0(struct s_144d98bc0_0 *a1, int64_t a2, int64_t a3)
{
    uint64_t v1, v2, v4, v5, v9, v10, v17, v18, v19, v29, v34, v55, v56;
    int64_t v3, v16, v23, v24, v48;
    void *v6, *v7, *v11, *v12, *v13, *v14, *v15, *v20, *v21, *v22, *v25, *v26, *v27, *v30, *v32, *v33,
        *v35, *v38, *v39, *v40, *v41, *v42, *v43, *v44, *v45, *v46, *v50, *v51, *v52, *v53, *v54;
    uint32_t v8, v28, v31, v36, v37, v47;
    struct s_144d98bc0_32 *v49;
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
                    v8 = *(uint32_u *)(v7 + 12);
                    v9 = v5;
                    v10 = v4;
                    while (v8 < *(uint32_u *)v7) {
                        v11 = v6 + v9;
                        v12 = v11 + 20;
                        local_2c0 = *(uint32_u *)v12;
                        v13 = v11 + 12;
                        local_2c8 = *(uint64_u *)v13;
                        *(uint64_u *)v13 = *(uint64_u *)v11;
                        v14 = v11 + 8;
                        *(uint32_u *)v12 = *(uint32_u *)v14;
                        *(uint64_u *)v11 = local_2c8;
                        *(uint32_u *)v14 = local_2c0;
                        if (v10 == -1) break;
                        v6 = (void *)a1->f0x378_64;
                        v15 = v6 + v9;
                        v7 = v15 - 12;
                        v8 = *(uint32_u *)v15;
                        v9 = v9 - 12;
                        v10 = v10 + 1;
                    }
                    v16 = v3 + 1;
                    a2 = v3;
                    v3 = v16;
                    v4 = v4 - 1;
                    v5 = v5 + 12;
                } while (v3 != a3);
            }
            if (v1 <= (uint64_t)local_2b8) break;
            v17 = v1 - 16;
            a3 = *(uint64_u *)(v1 - 8);
            a2 = *(uint64_u *)v17;
            v1 = v17;
        } else {
            v18 = (a2 << 2) + (a2 << 3);
            v19 = a1->f0x378_64 + v18;
            v20 = (void *)(v19 + 8);
            local_2c0 = *(uint32_u *)v20;
            local_2c8 = *(uint64_u *)v19;
            v21 = (void *)(v19 + (((v2 >> 1) + (v2 & 0xfffffffffffffffe)) << 2));
            v22 = v21 + 8;
            *(uint32_u *)v20 = *(uint32_u *)v22;
            *(uint64_u *)v19 = *(uint64_u *)v21;
            *(uint32_u *)v22 = local_2c0;
            *(uint64_u *)v21 = local_2c8;
            v23 = a3 - 1;
            v24 = a2 + 1;
            v25 = (void *)a1->f0x378_64;
            v26 = v25 + v18;
            v27 = v26 + 12;
            v28 = *(uint32_u *)v27;
            v29 = v23 * 12;
            v30 = v25 + v29;
            if (*(uint32_u *)v30 >= v28) {
                v31 = v28;
            } else {
                v32 = v30 + 8;
                local_2c0 = *(uint32_u *)v32;
                local_2c8 = *(uint64_u *)v30;
                v33 = v26 + 20;
                *(uint32_u *)v32 = *(uint32_u *)v33;
                *(uint64_u *)v30 = *(uint64_u *)v27;
                *(uint32_u *)v33 = local_2c0;
                *(uint64_u *)v27 = local_2c8;
                v25 = (void *)a1->f0x378_64;
                v31 = *(uint32_u *)(v25 + v24 * 12);
            }
            v34 = a2 * 12;
            v35 = v25 + v34;
            v36 = *(uint32_u *)v35;
            if (v36 >= v31) {
                v37 = v36;
            } else {
                v38 = v35 + 8;
                local_2c0 = *(uint32_u *)v38;
                local_2c8 = *(uint64_u *)v35;
                v39 = v25 + v24 * 12;
                v40 = v39 + 8;
                *(uint32_u *)v38 = *(uint32_u *)v40;
                *(uint64_u *)v35 = *(uint64_u *)v39;
                *(uint32_u *)v40 = local_2c0;
                *(uint64_u *)v39 = local_2c8;
                v25 = (void *)a1->f0x378_64;
                v37 = *(uint32_u *)(v25 + v34);
            }
            v41 = v25 + v29;
            if (*(uint32_u *)v41 < v37) {
                v42 = v41 + 8;
                local_2c0 = *(uint32_u *)v42;
                local_2c8 = *(uint64_u *)v41;
                v43 = v25 + v34;
                v44 = v43 + 8;
                *(uint32_u *)v42 = *(uint32_u *)v44;
                *(uint64_u *)v41 = *(uint64_u *)v43;
                *(uint32_u *)v44 = local_2c0;
                *(uint64_u *)v43 = local_2c8;
            }
            for (;;) {
                v45 = (void *)a1->f0x378_64;
                v46 = v45 + v34;
                v47 = *(uint32_u *)v46;
                v48 = v24;
                v49 = v45 + v24 * 12;
                for (;;) {
                    v24 = v48 + 1;
                    if (v49->f0xc_32 < v47) {
                        v48 = v24;
                        v49 = (void *)v49 + 12;
                    } else {
                        break;
                    }
                }
                v50 = v45 + v23 * 12;
                for (;;) {
                    v23 = v23 - 1;
                    v51 = v50 - 12;
                    if (v47 < *(uint32_u *)v51) {
                        v50 = v51;
                    } else {
                        break;
                    }
                }
                if (v48 >= v23) break;
                local_2c0 = v49->f0x14_32;
                local_2c8 = v49->f0xc_64;
                v52 = v50 - 4;
                v49->f0x14_32 = *(uint32_u *)v52;
                v49->f0xc_64 = *(uint64_u *)v51;
                *(uint32_u *)v52 = local_2c0;
                *(uint64_u *)v51 = local_2c8;
            }
            v53 = v46 + 8;
            local_2c0 = *(uint32_u *)v53;
            local_2c8 = *(uint64_u *)v46;
            v54 = v50 - 4;
            *(uint32_u *)v53 = *(uint32_u *)v54;
            *(uint64_u *)v46 = *(uint64_u *)v51;
            *(uint32_u *)v54 = local_2c0;
            *(uint64_u *)v51 = local_2c8;
            if (v23 - a2 <= a3 - v24) {
                v55 = a3;
                a3 = v23;
                v23 = v55;
            } else {
                v56 = a2;
                a2 = v24;
                v24 = v56;
            }
            *(uint64_u *)v1 = v24;
            *(uint64_u *)(v1 + 8) = v23;
            v1 = v1 + 16;
        }
    }
    return;
}
