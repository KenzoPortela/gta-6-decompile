#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14165e180.h"
#include "unsorted/140001000.h"
#include "unsorted/140955d50.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1452e25d0.h"
#include "unsorted/14542c280.h"

void sub_14165e180(struct s_14165e180_0 *a1)
{
    uint32_t v1, v10, v20, v29, v39, v48;
    void *v2, *v4, *v6, *v7, *v9, *v13, *v17, *v18, *v21, *v23, *v25, *v26, *v28, *v32, *v36, *v37, *v40,
        *v42, *v44, *v45, *v47, *v51, *v55, *v56;
    uint64_t v3, v5, v8, v11, v12, v15, v22, v24, v27, v30, v31, v34, v41, v43, v46, v49, v50, v53;
    int32_t v14, v33, v52;
    v256_t v16, v35, v54;
    struct s_1452e2b10_0 *v19;
    struct s_1452e2b10_0 *v38;
    struct s_1452e2b10_0 *v57;

    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (void *)a1 + 16;
        v3 = v1;
        v4 = (void *)a1 + ((uint64_t)v1 << 7) - 96;
        for (;;) {
            v5 = v3 - 1;
            v6 = v2 + (v5 << 7);
            if (*(uint64_u *)(v6 + 8) != 0) goto continue_b3;
            v7 = v6 + 64;
            v8 = *(uint64_u *)v7;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            v9 = *(ptr_u *)(v6 + 72);
            if (v9 != NULL) {
                VCALL(v9, 0)(v9, 1);
            }
            v10 = a1->f0x4_32;
            v11 = v10 - 1;
            if (v3 != v10) {
                v12 = v11 << 7;
                v13 = v2 + v12;
                sub_14542c280(v6, *(uint64_u *)(v13 + 8));
                v14 = *(uint32_u *)(v13 + 48);
                *(uint32_u *)(v6 + 48) = v14;
                if (v14 != 0) {
                    v15 = 0;
                    do {
                        *(uint128_t *)(v4 + v15) = *(uint128_t *)((void *)a1 + 32 + v12 + v15);
                        v15 = v15 + 16;
                    } while ((uint64_t)((int64_t)v14 << 4) != v15);
                }
                v16 = *(v256_u *)(v13 + 64);
                *(v256_u *)(v6 + 95) = *(v256_u *)(v13 + 95);
                *(v256_u *)v7 = v16;
                v11 = a1->f0x4_32 - 1;
            }
            a1->f0x4_32 = v11;
            v17 = v2 + (v11 << 7);
            v18 = v17 + 8;
            v19 = *(ptr_u *)v18;
            if (v19 != NULL) {
                sub_1452e2b10(v19, *(uint16_u *)v17);
            }
            *(uint64_u *)v18 = 0;
        continue_b3:
            if (v3 != 1) {
                v3 = v5;
                v4 = v4 - 128;
            } else {
                break;
            }
        }
    }
    v20 = a1->f0x1014_32;
    if (v20 != 0) {
        v21 = (void *)a1 + 4128;
        v22 = v20;
        v23 = (void *)a1 + ((uint64_t)v20 << 7) + 4016;
        for (;;) {
            v24 = v22 - 1;
            v25 = v21 + (v24 << 7);
            if (*(uint64_u *)(v25 + 8) != 0) goto continue_b7;
            v26 = v25 + 64;
            v27 = *(uint64_u *)v26;
            if (v27 != 0) {
                sub_144d9c130(v27);
            }
            v28 = *(ptr_u *)(v25 + 72);
            if (v28 != NULL) {
                VCALL(v28, 0)(v28, 1);
            }
            v29 = a1->f0x1014_32;
            v30 = v29 - 1;
            if (v22 != v29) {
                v31 = v30 << 7;
                v32 = v21 + v31;
                sub_14542c280(v25, *(uint64_u *)(v32 + 8));
                v33 = *(uint32_u *)(v32 + 48);
                *(uint32_u *)(v25 + 48) = v33;
                if (v33 != 0) {
                    v34 = 0;
                    do {
                        *(uint128_t *)(v23 + v34) = *(uint128_t *)((void *)a1 + 4144 + v31 + v34);
                        v34 = v34 + 16;
                    } while ((uint64_t)((int64_t)v33 << 4) != v34);
                }
                v35 = *(v256_u *)(v32 + 64);
                *(v256_u *)(v25 + 95) = *(v256_u *)(v32 + 95);
                *(v256_u *)v26 = v35;
                v30 = a1->f0x1014_32 - 1;
            }
            a1->f0x1014_32 = v30;
            v36 = v21 + (v30 << 7);
            v37 = v36 + 8;
            v38 = *(ptr_u *)v37;
            if (v38 != NULL) {
                sub_1452e2b10(v38, *(uint16_u *)v36);
            }
            *(uint64_u *)v37 = 0;
        continue_b7:
            if (v22 != 1) {
                v22 = v24;
                v23 = v23 - 128;
            } else {
                break;
            }
        }
    }
    v39 = a1->f0x2024_32;
    if (v39 == 0) {
        return;
    }
    v40 = (void *)a1 + 8240;
    v41 = v39;
    v42 = (void *)a1 + ((uint64_t)v39 << 7) + 8128;
    for (;;) {
        v43 = v41 - 1;
        v44 = v40 + (v43 << 7);
        if (*(uint64_u *)(v44 + 8) != 0) goto continue_b11;
        v45 = v44 + 64;
        v46 = *(uint64_u *)v45;
        if (v46 != 0) {
            sub_144d9c130(v46);
        }
        v47 = *(ptr_u *)(v44 + 72);
        if (v47 != NULL) {
            VCALL(v47, 0)(v47, 1);
        }
        v48 = a1->f0x2024_32;
        v49 = v48 - 1;
        if (v41 != v48) {
            v50 = v49 << 7;
            v51 = v40 + v50;
            sub_14542c280(v44, *(uint64_u *)(v51 + 8));
            v52 = *(uint32_u *)(v51 + 48);
            *(uint32_u *)(v44 + 48) = v52;
            if (v52 != 0) {
                v53 = 0;
                do {
                    *(uint128_t *)(v42 + v53) = *(uint128_t *)((void *)a1 + 8256 + v50 + v53);
                    v53 = v53 + 16;
                } while ((uint64_t)((int64_t)v52 << 4) != v53);
            }
            v54 = *(v256_u *)(v51 + 64);
            *(v256_u *)(v44 + 95) = *(v256_u *)(v51 + 95);
            *(v256_u *)v45 = v54;
            v49 = a1->f0x2024_32 - 1;
        }
        a1->f0x2024_32 = v49;
        v55 = v40 + (v49 << 7);
        v56 = v55 + 8;
        v57 = *(ptr_u *)v56;
        if (v57 != NULL) {
            sub_1452e2b10(v57, *(uint16_u *)v55);
        }
        *(uint64_u *)v56 = 0;
    continue_b11:
        if (v41 != 1) {
            v41 = v43;
            v42 = v42 - 128;
        } else {
            break;
        }
    }
    return;
}
