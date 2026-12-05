#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451fc0d0.h"
#include "unsorted/140007210.h"
#include "unsorted/140013900.h"
#include "unsorted/14003a990.h"
#include "unsorted/14003a9d0.h"
#include "unsorted/140040120.h"
#include "unsorted/140445800.h"
#include "unsorted/144e4af00.h"
#include "unsorted/144e55330.h"

void sub_1451fc0d0(struct s_144e55330_0 *a1, uint32_t a2, uint32_t a3, struct s_1451fc140_1 *a4, uint64_t a5)
{
    struct s_1451fc140_3 *v1;
    struct s_1451fc0d0_32 *v2;

    v1 = (struct s_1451fc140_3 *)a5;
    v2 = (struct s_1451fc0d0_32 *)sub_144e55330(a1, a2, 0);
    if (v2 == NULL) {
        return;
    }
    sub_1451fc140(a3, a4, v2, v1);
    sub_144e4b670(v2->f0x58_64, v2->f0x50_32 * 20);
    sub_144e4b670(v2->f0x88_64, (uint64_t)v2->f0x50_32 << 4); return;
}

void sub_1451fc140(uint32_t a1, struct s_1451fc140_1 *a2, struct s_1451fc140_2 *a3, struct s_1451fc140_3 *a4)
{
    uint32_t v1, v2, v3, v8, v21, v33, v45, v57, v58, v59;
    struct s_1451fc140_33 *v4;
    struct s_1451fc140_34 *v5;
    struct s_1451fc140_35 *v6;
    struct s_1451fc140_36 *v7;
    uint64_t v9, v12, v16, v18, v20, v24, v28, v30, v32, v36, v40, v42, v44, v48, v52, v54, v56;
    uint16_t v10, v14, v22, v26, v34, v38, v46, v50;
    void *v11, *v15, *v23, *v27, *v35, *v39, *v47, *v51;
    struct s_1451fc140_37 *v13;
    struct s_1451fc140_39 *v17;
    uint8_t v19, v31, v43, v55;
    struct s_1451fc140_40 *v25;
    struct s_1451fc140_42 *v29;
    struct s_1451fc140_43 *v37;
    struct s_1451fc140_45 *v41;
    struct s_1451fc140_46 *v49;
    struct s_1451fc140_48 *v53;

    if ((a3->f0xa4_8 & 8) == 0) {
        return;
    }
    v1 = (uint32_t)sub_14003a9d0(a1);
    if ((*(uint8_t *)(a3->f0x0_64 + 136) & 1) != 0) {
        v2 = 2;
    } else {
        v2 = 0;
    }
    v3 = a4->f0x18_32;
    a3->f0x74_32 = v3;
    v4 = (struct s_1451fc140_33 *)a2->f0x58_64;
    v5 = (struct s_1451fc140_34 *)a2->f0x50_64;
    v6 = (struct s_1451fc140_35 *)a2->f0x60_64;
    v7 = (struct s_1451fc140_36 *)a2->f0x68_64;
    v8 = 0;
    v9 = 0;
    do {
        if (v5 != NULL) {
            v10 = v5->f0x8_16;
            if (v10 != 0) {
                v11 = (void *)v5->f0x0_64;
                v12 = 0;
                do {
                    v13 = *(ptr_u *)(v11 + (v12 << 3));
                    if (v13 == NULL) goto continue_b13;
                    v14 = v13->f0x36_16;
                    if (v14 == 0) goto continue_b13;
                    v15 = (void *)v13->f0x8_64;
                    v16 = 0;
                    do {
                        v17 = *(ptr_u *)(*(uint64_u *)(v15 + v16) + 64);
                        if (v17 == NULL) goto continue_1451fc210;
                        v18 = sub_14003a990(v17->f0x8_64);
                        if ((uint32_t)v18 != 0) {
                            v19 = (uint8_t)v18 & 0x1f;
                            v20 = a3->f0x88_64 + ((uint64_t)(uint32_t)v9 << 4);
                            v21 = *(uint32_u *)v20;
                            *(uint32_u *)v20 = lshr32(~shl32(0xffffffff, v19) + v21, v19);
                            *(uint32_u *)(a4->f0x78_64 + ((uint64_t)(uint32_t)(v3 + v9) << 2)) = (v21 << 15) | 0x7fff;
                        }
                    continue_1451fc210:
                        v9 = (uint32_t)v9 + 1;
                        v16 = v16 + 8;
                    } while ((uint32_t)v14 << 3 != v16);
                continue_b13:
                    v12 = v12 + 1;
                } while (v12 != v10);
            }
        }
        if (v4 != NULL) {
            v22 = v4->f0x8_16;
            if (v22 != 0) {
                v23 = (void *)v4->f0x0_64;
                v24 = 0;
                do {
                    v25 = *(ptr_u *)(v23 + (v24 << 3));
                    if (v25 == NULL) goto continue_b24;
                    v26 = v25->f0x36_16;
                    if (v26 == 0) goto continue_b24;
                    v27 = (void *)v25->f0x8_64;
                    v28 = 0;
                    do {
                        v29 = *(ptr_u *)(*(uint64_u *)(v27 + v28) + 64);
                        if (v29 == NULL) goto continue_1451fc2e0;
                        v30 = sub_14003a990(v29->f0x8_64);
                        if ((uint32_t)v30 != 0) {
                            v31 = (uint8_t)v30 & 0x1f;
                            v32 = a3->f0x88_64 + ((uint64_t)(uint32_t)v9 << 4);
                            v33 = *(uint32_u *)v32;
                            *(uint32_u *)v32 = lshr32(~shl32(0xffffffff, v31) + v33, v31);
                            *(uint32_u *)(a4->f0x78_64 + ((uint64_t)(uint32_t)(v3 + v9) << 2)) = (v33 << 15) | 0x7fff;
                        }
                    continue_1451fc2e0:
                        v9 = (uint32_t)v9 + 1;
                        v28 = v28 + 8;
                    } while ((uint32_t)v26 << 3 != v28);
                continue_b24:
                    v24 = v24 + 1;
                } while (v24 != v22);
            }
        }
        if (v6 != NULL) {
            v34 = v6->f0x8_16;
            if (v34 != 0) {
                v35 = (void *)v6->f0x0_64;
                v36 = 0;
                do {
                    v37 = *(ptr_u *)(v35 + (v36 << 3));
                    if (v37 == NULL) goto continue_b35;
                    v38 = v37->f0x36_16;
                    if (v38 == 0) goto continue_b35;
                    v39 = (void *)v37->f0x8_64;
                    v40 = 0;
                    do {
                        v41 = *(ptr_u *)(*(uint64_u *)(v39 + v40) + 64);
                        if (v41 == NULL) goto continue_1451fc3b0;
                        v42 = sub_14003a990(v41->f0x8_64);
                        if ((uint32_t)v42 != 0) {
                            v43 = (uint8_t)v42 & 0x1f;
                            v44 = a3->f0x88_64 + ((uint64_t)(uint32_t)v9 << 4);
                            v45 = *(uint32_u *)v44;
                            *(uint32_u *)v44 = lshr32(~shl32(0xffffffff, v43) + v45, v43);
                            *(uint32_u *)(a4->f0x78_64 + ((uint64_t)(uint32_t)(v3 + v9) << 2)) = (v45 << 15) | 0x7fff;
                        }
                    continue_1451fc3b0:
                        v9 = (uint32_t)v9 + 1;
                        v40 = v40 + 8;
                    } while ((uint32_t)v38 << 3 != v40);
                continue_b35:
                    v36 = v36 + 1;
                } while (v36 != v34);
            }
        }
        if (v7 == NULL) goto continue_b47;
        v46 = v7->f0x8_16;
        if (v46 == 0) goto continue_b47;
        v47 = (void *)v7->f0x0_64;
        v48 = 0;
        do {
            v49 = *(ptr_u *)(v47 + (v48 << 3));
            if (v49 == NULL) goto continue_b46;
            v50 = v49->f0x36_16;
            if (v50 == 0) goto continue_b46;
            v51 = (void *)v49->f0x8_64;
            v52 = 0;
            do {
                v53 = *(ptr_u *)(*(uint64_u *)(v51 + v52) + 64);
                if (v53 == NULL) goto continue_1451fc480;
                v54 = sub_14003a990(v53->f0x8_64);
                if ((uint32_t)v54 != 0) {
                    v55 = (uint8_t)v54 & 0x1f;
                    v56 = a3->f0x88_64 + ((uint64_t)(uint32_t)v9 << 4);
                    v57 = *(uint32_u *)v56;
                    *(uint32_u *)v56 = lshr32(~shl32(0xffffffff, v55) + v57, v55);
                    *(uint32_u *)(a4->f0x78_64 + ((uint64_t)(uint32_t)(v3 + v9) << 2)) = (v57 << 15) | 0x7fff;
                }
            continue_1451fc480:
                v9 = (uint32_t)v9 + 1;
                v52 = v52 + 8;
            } while ((uint32_t)v50 << 3 != v52);
        continue_b46:
            v48 = v48 + 1;
        } while (v48 != v46);
    continue_b47:
        v58 = (uint32_t)v9 + v2;
        v59 = v8 + 1;
        v8 = v59;
        v9 = v58;
    } while (v8 != v1);
    a4->f0x18_32 = v58 + v3;
    return;
}
