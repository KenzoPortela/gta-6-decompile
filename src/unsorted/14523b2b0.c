#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14523b2b0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140014c20.h"
#include "unsorted/1403adf90.h"
#include "unsorted/144d9a260.h"

void sub_14523b2b0(struct s_14523b2b0_0 *a1)
{
    uint32_t v1, v2, v3, v10, v13, v14, v16, v17, v18, v25, v26, v27, v31, v32, v33;
    uint64_t v4, v6, v11, v22, v29, v36;
    void *v5, *v9, *v28, *v34, *v35, *v37, *v38;
    struct s_14523b2b0_33 *v7, *v21;
    struct s_14523b2b0_37 *v8;
    struct s_14523b2b0_39 *v12;
    struct s_14523b2b0_38 *v15;
    struct s_14523b2b0_32 *v19, *v20;
    struct s_14523b2b0_36 *v23, *v24;
    struct s_14523b2b0_34 *v30;
    struct s_14523b2b0_35 *v39;

    v1 = a1->f0x4_32;
    v2 = a1->f0x14_32;
    if (v2 < v1) {
        if (a1->f0x10_32 >= v1) {
            v3 = v2;
        } else {
            sub_1403aedc0((void *)a1 + 16, v1);
            v3 = a1->f0x14_32;
        }
        if (v3 != v1) {
            v4 = (uint64_t)v3 << 5;
            v5 = (void *)(a1->f0x18_64 + v4);
            v6 = ((uint64_t)v1 << 5) - v4;
            do {
                if (v5 != NULL) {
                    *(v256_u *)v5 = v256(0, 0, 0, 0);
                }
                v5 = v5 + 32;
                v6 = v6 - 32;
            } while (v6 != 0);
        }
    } else if (v2 > v1) {
        v7 = (struct s_14523b2b0_33 *)a1->f0x18_64;
        v8 = (void *)v7 + ((uint64_t)v1 << 5);
        do {
            v9 = (void *)v8->f0x18_64;
            v10 = v8->f0x14_32;
            if (v10 != 0) {
                v11 = 0;
                do {
                    v12 = *(ptr_u *)(v9 + v11 + 8);
                    if (v12 == NULL) goto continue_b45;
                    v13 = v12->f0x8_32;
                    v12->f0x8_32 = v13 - 1;
                    if (v13 != 1) goto continue_b45;
                    VCALL(v12, 1)(v12);
                    v14 = v12->f0xc_32;
                    v12->f0xc_32 = v14 - 1;
                    if (v14 == 1) {
                        VCALL(v12, 2)(v12);
                    }
                continue_b45:
                    v11 = v11 + 16;
                } while ((uint64_t)v10 << 4 != v11);
                v9 = (void *)v8->f0x18_64;
            }
            v8->f0x14_32 = 0;
            if (v9 != NULL) {
                sub_144d9c130(v9);
            }
            v8->f0x10_32 = 0;
            v8->f0x18_64 = 0;
            v15 = (struct s_14523b2b0_38 *)v8->f0x8_64;
            if (v15 == NULL) goto continue_b38;
            v16 = v15->f0x8_32;
            v15->f0x8_32 = v16 - 1;
            if (v16 != 1) goto continue_b38;
            VCALL(v15, 1)(v15);
            v17 = v15->f0xc_32;
            v15->f0xc_32 = v17 - 1;
            if (v17 == 1) {
                VCALL(v15, 2)(v15);
            }
        continue_b38:
            v8 = (void *)v8 + 32;
        } while ((uint64_t)v8 != ((uint64_t)v2 << 5) + (uint64_t)v7);
    }
    a1->f0x14_32 = v1;
    v18 = a1->f0x4_32;
    if (v18 == 0) {
        return;
    }
    v19 = (struct s_14523b2b0_32 *)a1->f0x8_64;
    v20 = v19;
    v21 = (struct s_14523b2b0_33 *)a1->f0x18_64;
    do {
        v22 = v20->f0x0_64;
        if (v21->f0x0_64 != v22) {
            v23 = (struct s_14523b2b0_36 *)v20->f0x8_64;
            v24 = (struct s_14523b2b0_36 *)v21->f0x8_64;
            if (v24 != NULL) {
                v25 = v24->f0x8_32;
                v24->f0x8_32 = v25 - 1;
                if (v25 == 1) {
                    VCALL(v24, 1)(v24);
                    v26 = v24->f0xc_32;
                    v24->f0xc_32 = v26 - 1;
                    if (v26 == 1) {
                        VCALL(v24, 2)(v24);
                    }
                }
            }
            v21->f0x0_64 = v22;
            v21->f0x8_64 = (uint64_t)v23;
            if (v23 != NULL) {
                v23->f0x8_32 = v23->f0x8_32 + 1;
            }
        }
        if ((void *)v20 == v21) goto continue_b8;
        v27 = v21->f0x14_32;
        if (v27 != 0) {
            v28 = (void *)v21->f0x18_64;
            v29 = 0;
            for (;;) {
                v30 = *(ptr_u *)(v28 + v29 + 8);
                if (v30 != NULL) {
                    v31 = v30->f0x8_32;
                    v30->f0x8_32 = v31 - 1;
                    if (v31 == 1) {
                        VCALL(v30, 1)(v30);
                        v32 = v30->f0xc_32;
                        v30->f0xc_32 = v32 - 1;
                        if (v32 == 1) {
                            VCALL(v30, 2)(v30);
                        }
                    }
                }
                v29 = v29 + 16;
                if ((uint64_t)v27 << 4 == v29) break;
            }
        }
        v21->f0x14_32 = 0;
        v33 = v20->f0x14_32;
        if (v33 == 0) goto continue_b8;
        v34 = (void *)v20->f0x18_64;
        v35 = (void *)v21->f0x18_64;
        if (v21->f0x10_32 < v33) {
            if (v35 != NULL) {
                sub_144d9c130(v35);
            }
            v21->f0x18_64 = 0;
            v21->f0x10_32 = 0;
            v35 = (void *)sub_144d9c140(8, (uint64_t)v33 << 4);
            v21->f0x18_64 = (uint64_t)v35;
            if (v35 == NULL) {
                __trap("bp");
            }
            v21->f0x10_32 = v33;
        }
        v36 = 0;
        do {
            v37 = v35 + v36;
            if (v37 == NULL) goto continue_b17;
            v38 = v34 + v36;
            v39 = *(ptr_u *)(v38 + 8);
            *(uint128_u *)v37 = *(uint128_u *)v38;
            if (v39 != NULL) {
                v39->f0x8_32 = v39->f0x8_32 + 1;
            }
        continue_b17:
            v36 = v36 + 16;
        } while ((uint64_t)v33 << 4 != v36);
        v21->f0x14_32 = v33;
    continue_b8:
        v20 = (void *)v20 + 32;
        v21 = (void *)v21 + 32;
    } while ((uint64_t)v20 != ((uint64_t)v18 << 5) + (uint64_t)v19);
    return;
}
