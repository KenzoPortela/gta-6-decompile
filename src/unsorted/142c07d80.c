#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142c07d80.h"
#include "unsorted/14001cc30.h"
#include "unsorted/142c07d60.h"
#include "unsorted/144d9a260.h"

void sub_142c07d80(struct s_142c07d80_0 *a1, struct s_142c07d80_1 *a2, int32_t a3)
{
    int32_t v1, v14, v27;
    v256_t v2, v3, v4, v15, v16, v17, v30, v31, v32;
    uint64_t v5, v9, v12, v13, v18, v22, v25, v26, v29, v33, v34, v38, v41, v42;
    void *v6, *v8, *v10, *v11, *v19, *v21, *v23, *v24, *v35, *v37, *v39, *v40;
    uint32_t v7, v20, v28, v36;

    v1 = a1->f0x18_32;
    if (v1 <= a3) {
        if ((uint32_t)v1 != a1->f0x0_32) {
            v2 = *(v256_u *)a2;
            v3 = *(v256_u *)((void *)a2 + 32);
            v4 = *(v256_u *)((void *)a2 + 64);
            v5 = a1->f0x8_64 + ((int64_t)v1 << 7);
            *(v256_u *)(v5 + 80) = *(v256_u *)((void *)a2 + 80);
            *(v256_u *)(v5 + 64) = v4;
            *(v256_u *)(v5 + 32) = v3;
            *(v256_u *)v5 = v2;
            if (v5 != (uint64_t)a2) {
                v6 = (void *)(v5 + 116);
                *(uint32_u *)v6 = 0;
                v7 = a2->f0x74_32;
                if (v7 != 0) {
                    v8 = (void *)a2->f0x78_64;
                    v9 = ((uint64_t)v7 << 4) + ((uint64_t)v7 << 6);
                    v10 = (void *)(v5 + 112);
                    if (*(uint32_u *)v10 < v7) {
                        v11 = (void *)(v5 + 120);
                        v12 = *(uint64_u *)v11;
                        if (v12 != 0) {
                            sub_144d9c130(v12);
                        }
                        *(uint64_u *)v11 = 0;
                        *(uint32_u *)v10 = 0;
                        v13 = sub_144d9c140(16, v9);
                        *(uint64_u *)v11 = v13;
                        if (v13 == 0) {
                            __trap("bp");
                        }
                        *(uint32_u *)v10 = v7;
                    }
                    memcpy(*(uint64_u *)(v5 + 120), v8, v9);
                    *(uint32_u *)v6 = v7;
                }
            }
            v14 = a1->f0x18_32;
            *(uint32_u *)(a1->f0x8_64 + ((int64_t)v14 << 7)) = v14;
            a1->f0x18_32 = v14 + 1;
        } else {
            v15 = *(v256_u *)a2;
            v16 = *(v256_u *)((void *)a2 + 32);
            v17 = *(v256_u *)((void *)a2 + 64);
            v18 = a1->f0x8_64 + ((int64_t)(int32_t)a1->f0x10_32 << 7);
            *(v256_u *)(v18 + 80) = *(v256_u *)((void *)a2 + 80);
            *(v256_u *)(v18 + 64) = v17;
            *(v256_u *)(v18 + 32) = v16;
            *(v256_u *)v18 = v15;
            if (v18 != (uint64_t)a2) {
                v19 = (void *)(v18 + 116);
                *(uint32_u *)v19 = 0;
                v20 = a2->f0x74_32;
                if (v20 != 0) {
                    v21 = (void *)a2->f0x78_64;
                    v22 = ((uint64_t)v20 << 4) + ((uint64_t)v20 << 6);
                    v23 = (void *)(v18 + 112);
                    if (*(uint32_u *)v23 < v20) {
                        v24 = (void *)(v18 + 120);
                        v25 = *(uint64_u *)v24;
                        if (v25 != 0) {
                            sub_144d9c130(v25);
                        }
                        *(uint64_u *)v24 = 0;
                        *(uint32_u *)v23 = 0;
                        v26 = sub_144d9c140(16, v22);
                        *(uint64_u *)v24 = v26;
                        if (v26 == 0) {
                            __trap("bp");
                        }
                        *(uint32_u *)v23 = v20;
                    }
                    memcpy(*(uint64_u *)(v18 + 120), v21, v22);
                    *(uint32_u *)v19 = v20;
                }
            }
            v27 = a1->f0x10_32;
            *(uint32_u *)(a1->f0x8_64 + ((int64_t)v27 << 7)) = v27;
            v28 = a1->f0x18_32;
            a1->f0x10_32 = (uint32_t)sub_142c07d60(v28, (uint32_t)(v27 + 1));
            a1->f0x14_32 = (uint32_t)sub_142c07d60(v28, a1->f0x14_32 - 1);
        }
    } else {
        v29 = sub_142c07d60((uint32_t)v1, a3 + a1->f0x10_32);
        v30 = *(v256_u *)a2;
        v31 = *(v256_u *)((void *)a2 + 32);
        v32 = *(v256_u *)((void *)a2 + 80);
        v33 = (int64_t)(int32_t)v29 << 7;
        v34 = a1->f0x8_64 + v33;
        *(v256_u *)(v34 + 64) = *(v256_u *)((void *)a2 + 64);
        *(v256_u *)v34 = v30;
        *(v256_u *)(v34 + 32) = v31;
        *(v256_u *)(v34 + 80) = v32;
        if (v34 == (uint64_t)a2) {
            *(uint32_u *)(a1->f0x8_64 + v33) = v29;
            return;
        }
        v35 = (void *)(v34 + 116);
        *(uint32_u *)v35 = 0;
        v36 = a2->f0x74_32;
        if (v36 == 0) {
            *(uint32_u *)(a1->f0x8_64 + v33) = v29;
            return;
        }
        v37 = (void *)a2->f0x78_64;
        v38 = ((uint64_t)v36 << 4) + ((uint64_t)v36 << 6);
        v39 = (void *)(v34 + 112);
        if (*(uint32_u *)v39 < v36) {
            v40 = (void *)(v34 + 120);
            v41 = *(uint64_u *)v40;
            if (v41 != 0) {
                sub_144d9c130(v41);
            }
            *(uint64_u *)v40 = 0;
            *(uint32_u *)v39 = 0;
            v42 = sub_144d9c140(16, v38);
            *(uint64_u *)v40 = v42;
            if (v42 == 0) {
                __trap("bp");
            }
            *(uint32_u *)v39 = v36;
        }
        memcpy(*(uint64_u *)(v34 + 120), v37, v38);
        *(uint32_u *)v35 = v36;
        *(uint32_u *)(a1->f0x8_64 + v33) = v29;
    }
    return;
}
