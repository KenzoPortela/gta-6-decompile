#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b775e0.h"
#include "unsorted/14003e7a0.h"
#include "unsorted/140058f30.h"
#include "unsorted/140c4eb90.h"
#include "unsorted/142cc6f80.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145a2a960.h"
#include "unsorted/145ecaac0.h"

struct s_141b775e0_0 *sub_141b775e0(struct s_141b775e0_0 *a1, struct s_141b775e0_1 *a2)
{
    void *v1, *v4, *v5, *v7, *v9, *v11, *v13, *v17, *v19, *v21, *v22, *v23, *v25, *v26, *v27, *v29, *v32,
        *v33, *v35, *v37, *v39, *v41;
    uint32_t v2, v15, v16;
    uint64_t v3, v6, v8, v10, v12, v14, v18, v20, v31, v34, v36, v38, v40, v42;
    v256_t v24, v28, v30;

    if ((void *)a2 == a1) {
        return a1;
    }
    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = v1 + v3;
            *(uint32_u *)(v4 + 204) = 0;
            v5 = v4 + 208;
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
            *(uint32_u *)(v4 + 200) = 0;
            *(uint64_u *)v5 = 0;
            *(uint32_u *)(v4 + 116) = 0;
            v7 = v4 + 120;
            v8 = *(uint64_u *)v7;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            *(uint32_u *)(v4 + 112) = 0;
            *(uint64_u *)v7 = 0;
            *(uint32_u *)(v4 + 100) = 0;
            v9 = v4 + 104;
            v10 = *(uint64_u *)v9;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            *(uint32_u *)(v4 + 96) = 0;
            *(uint64_u *)v9 = 0;
            *(uint32_u *)(v4 + 84) = 0;
            v11 = v4 + 88;
            v12 = *(uint64_u *)v11;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            *(uint32_u *)(v4 + 80) = 0;
            *(uint64_u *)v11 = 0;
            *(uint32_u *)(v4 + 12) = 0;
            v13 = v4 + 16;
            v14 = *(uint64_u *)v13;
            if (v14 != 0) {
                sub_144d9c130(v14);
            }
            *(uint32_u *)(v4 + 8) = 0;
            *(uint64_u *)v13 = 0;
            v3 = v3 + 272;
        } while ((uint64_t)v2 * 272 != v3);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    v15 = a2->f0x4_32;
    if (v15 == 0 || a2->f0x0_32 != 0) {
        a1->f0x0_64 = a2->f0x0_64;
        a2->f0x0_64 = 0;
    } else {
        sub_142cc6f80(a1, v15);
        v16 = a2->f0x4_32;
        v17 = (void *)a1->f0x8_64;
        if (v16 != 0) {
            v18 = (uint64_t)v16 * 272;
            v19 = (void *)a2->f0x8_64;
            v20 = 0;
            do {
                v21 = v17 + v20;
                if (v21 != NULL) {
                    v22 = v19 + v20;
                    v23 = v21 + 8;
                    *(uint32_u *)v21 = *(uint32_u *)v22;
                    *(uint128_u *)v23 = 0;
                    sub_145a2a9b0(v23, v22 + 8);
                    v24 = *(v256_u *)(v22 + 24);
                    v25 = v21 + 80;
                    *(v256_u *)(v21 + 48) = *(v256_u *)(v22 + 48);
                    *(v256_u *)(v21 + 24) = v24;
                    *(uint128_u *)v25 = 0;
                    sub_140c4eb90(v25, v22 + 80);
                    v26 = v21 + 96;
                    *(uint128_u *)v26 = 0;
                    sub_140c4eb90(v26, v22 + 96);
                    v27 = v21 + 112;
                    *(uint128_u *)v27 = 0;
                    sub_140c4eb90(v27, v22 + 112);
                    *(uint64_u *)(v21 + 192) = *(uint64_u *)(v22 + 192);
                    v28 = *(v256_u *)(v22 + 128);
                    v29 = v21 + 200;
                    *(v256_u *)(v21 + 160) = *(v256_u *)(v22 + 160);
                    *(v256_u *)(v21 + 128) = v28;
                    *(uint128_u *)v29 = 0;
                    sub_145ecaac0(v29, v22 + 200);
                    v30 = *(v256_u *)(v22 + 216);
                    *(v256_u *)(v21 + 236) = *(v256_u *)(v22 + 236);
                    *(v256_u *)(v21 + 216) = v30;
                }
                v20 = v20 + 272;
            } while (v18 != v20);
            v31 = 0;
            do {
                v32 = v19 + v31;
                *(uint32_u *)(v32 + 204) = 0;
                v33 = v32 + 208;
                v34 = *(uint64_u *)v33;
                if (v34 != 0) {
                    sub_144d9c130(v34);
                }
                *(uint32_u *)(v32 + 200) = 0;
                *(uint64_u *)v33 = 0;
                *(uint32_u *)(v32 + 116) = 0;
                v35 = v32 + 120;
                v36 = *(uint64_u *)v35;
                if (v36 != 0) {
                    sub_144d9c130(v36);
                }
                *(uint32_u *)(v32 + 112) = 0;
                *(uint64_u *)v35 = 0;
                *(uint32_u *)(v32 + 100) = 0;
                v37 = v32 + 104;
                v38 = *(uint64_u *)v37;
                if (v38 != 0) {
                    sub_144d9c130(v38);
                }
                *(uint32_u *)(v32 + 96) = 0;
                *(uint64_u *)v37 = 0;
                *(uint32_u *)(v32 + 84) = 0;
                v39 = v32 + 88;
                v40 = *(uint64_u *)v39;
                if (v40 != 0) {
                    sub_144d9c130(v40);
                }
                *(uint32_u *)(v32 + 80) = 0;
                *(uint64_u *)v39 = 0;
                *(uint32_u *)(v32 + 12) = 0;
                v41 = v32 + 16;
                v42 = *(uint64_u *)v41;
                if (v42 != 0) {
                    sub_144d9c130(v42);
                }
                *(uint32_u *)(v32 + 8) = 0;
                *(uint64_u *)v41 = 0;
                v31 = v31 + 272;
            } while (v18 != v31);
            v17 = (void *)a1->f0x8_64;
        }
        a1->f0x0_64 = a2->f0x0_64;
        a2->f0x0_64 = 0;
        if (v17 != NULL) {
            sub_144d9c130(v17);
        }
    }
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return a1;
}
