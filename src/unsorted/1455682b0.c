#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455682b0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140155dd0.h"
#include "unsorted/140a29a30.h"
#include "unsorted/140c4eb90.h"
#include "unsorted/141d29ab0.h"
#include "unsorted/143e22260.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14512ad40.h"
#include "unsorted/145ebbf20.h"

struct s_1455682b0_0 *sub_1455682b0(struct s_1455682b0_0 *a1, struct s_1455682b0_1 *a2)
{
    struct s_1455682b0_32 *v1, *v3, *v20;
    uint32_t v2, v18, v19, v21, v22;
    uint16_t v4, v11, v46, v48;
    void *v5, *v7, *v8, *v12, *v14, *v23, *v25, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37,
        *v38, *v39, *v40, *v41, *v42, *v43, *v45, *v50;
    uint64_t v6, v9, v10, v13, v15, v16, v17, v24, v26, v27, v28, v44, v47, v49, v51;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    if ((void *)a2 == a1) {
        return a1;
    }
    v1 = (struct s_1455682b0_32 *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = v1;
        for (;;) {
            v4 = v3->f0xb2_16;
            if (v4 != 0) {
                v5 = (void *)v3->f0xa8_64;
                v6 = 0;
                do {
                    v7 = v5 + v6;
                    *(uint32_u *)(v7 + 12) = 0;
                    v8 = v7 + 16;
                    v9 = *(uint64_u *)v8;
                    if (v9 != 0) {
                        sub_144d9c130(v9);
                    }
                    *(uint32_u *)(v7 + 8) = 0;
                    *(uint64_u *)v8 = 0;
                    v6 = v6 + 24;
                } while ((uint64_t)((uint32_t)v4 << 3) * 3 != v6);
                if (v5 != NULL) {
                    sub_144d9c130(v5);
                }
            }
            if (v3->f0x9a_16 != 0) {
                v10 = v3->f0x90_64;
                if (v10 != 0) {
                    sub_144d9c130(v10);
                }
            }
            v11 = v3->f0x82_16;
            if (v11 != 0) {
                v12 = (void *)v3->f0x78_64;
                v13 = 0;
                do {
                    v14 = v12 + v13;
                    if (*(uint16_u *)(v14 + 26) == 0) goto continue_b17;
                    v15 = *(uint64_u *)(v14 + 16);
                    if (v15 != 0) {
                        sub_144d9c130(v15);
                    }
                continue_b17:
                    v13 = v13 + 32;
                } while ((uint32_t)v11 << 5 != v13);
                if (v12 != NULL) {
                    sub_144d9c130(v12);
                }
            }
            if (v3->f0x6a_16 != 0) {
                v16 = v3->f0x60_64;
                if (v16 != 0) {
                    sub_144d9c130(v16);
                }
            }
            v3->f0x4c_32 = 0;
            v17 = v3->f0x50_64;
            if (v17 != 0) {
                sub_144d9c130(v17);
            }
            v3->f0x48_32 = 0;
            v3->f0x50_64 = 0;
            sub_14512ad40((void *)v3 + 8);
            v3 = (void *)v3 + 184;
            if ((uint64_t)v3 == (uint64_t)v2 * 184 + (uint64_t)v1) break;
        }
        v1 = (struct s_1455682b0_32 *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    v18 = a2->f0x4_32;
    v19 = a2->f0x0_32;
    if (((v19 != 0) | (v18 == 0)) != 1) {
        sub_145ebbf20(a1, v18);
        v20 = (struct s_1455682b0_32 *)a1->f0x8_64;
        v21 = a2->f0x4_32;
        local_78 = (uint64_t)v20;
        if (v21 == 0) {
            v22 = 0;
        } else {
            v23 = (void *)a2->f0x8_64;
            v24 = (uint64_t)v21 * 184;
            v25 = v23 + 72;
            local_70 = v24;
            local_60 = (uint64_t)v25;
            local_68 = (uint64_t)&v20->f0x48_32;
            v26 = 0;
            do {
                if ((uint64_t)v20 + v26 != 0) {
                    v27 = (uint64_t)v23 + 178 + v26;
                    v28 = (uint64_t)v20 + 176 + v26;
                    *(uint64_u *)(v28 - 176) = *(uint64_u *)(v27 - 178);
                    *(v256_u *)(v28 - 168) = *(v256_u *)(v27 - 170);
                    v29 = (void *)(v27 - 138);
                    *(uint8_t *)(v28 - 136) = *(uint8_t *)v29;
                    v30 = (void *)(v27 - 130);
                    *(uint64_u *)(v28 - 128) = *(uint64_u *)v30;
                    v31 = (void *)(v27 - 122);
                    *(uint32_u *)(v28 - 120) = *(uint32_u *)v31;
                    *(uint64_u *)v30 = 0;
                    *(uint32_u *)v31 = 0;
                    *(uint8_t *)v29 = 1;
                    *(uint32_u *)(v28 - 112) = *(uint32_u *)(v27 - 114);
                    *(uint128_u *)(v28 - 104) = 0;
                    sub_140c4eb90((void *)v20 + 72 + v26, v25 + v26);
                    v32 = (void *)(v27 - 90);
                    *(uint8_t *)(v28 - 88) = *(uint8_t *)v32;
                    v33 = (void *)(v27 - 82);
                    *(uint64_u *)(v28 - 80) = *(uint64_u *)v33;
                    v34 = (void *)(v27 - 74);
                    *(uint32_u *)(v28 - 72) = *(uint32_u *)v34;
                    *(uint64_u *)v33 = 0;
                    *(uint32_u *)v34 = 0;
                    *(uint8_t *)v32 = 1;
                    v35 = (void *)(v27 - 66);
                    *(uint8_t *)(v28 - 64) = *(uint8_t *)v35;
                    v36 = (void *)(v27 - 58);
                    *(uint64_u *)(v28 - 56) = *(uint64_u *)v36;
                    v37 = (void *)(v27 - 50);
                    *(uint32_u *)(v28 - 48) = *(uint32_u *)v37;
                    *(uint64_u *)v36 = 0;
                    *(uint32_u *)v37 = 0;
                    *(uint8_t *)v35 = 1;
                    v38 = (void *)(v27 - 42);
                    *(uint8_t *)(v28 - 40) = *(uint8_t *)v38;
                    v39 = (void *)(v27 - 34);
                    *(uint64_u *)(v28 - 32) = *(uint64_u *)v39;
                    v40 = (void *)(v27 - 26);
                    *(uint32_u *)(v28 - 24) = *(uint32_u *)v40;
                    *(uint64_u *)v39 = 0;
                    *(uint32_u *)v40 = 0;
                    *(uint8_t *)v38 = 1;
                    v41 = (void *)(v27 - 18);
                    *(uint8_t *)(v28 - 16) = *(uint8_t *)v41;
                    v42 = (void *)(v27 - 10);
                    *(uint64_u *)(v28 - 8) = *(uint64_u *)v42;
                    v43 = (void *)(v27 - 2);
                    *(uint32_u *)v28 = *(uint32_u *)v43;
                    *(uint64_u *)v42 = 0;
                    *(uint32_u *)v43 = 0;
                    *(uint8_t *)v41 = 1;
                }
                v26 = v26 + 184;
            } while (v24 != v26);
            v44 = 0;
            do {
                v45 = v23 + v44;
                v46 = *(uint16_u *)(v45 + 178);
                if (v46 != 0) {
                    sub_140155dd0(*(uint64_u *)(v45 + 168), v46);
                }
                if (*(uint16_u *)(v45 + 154) != 0) {
                    v47 = *(uint64_u *)(v45 + 144);
                    if (v47 != 0) {
                        sub_144d9c130(v47);
                    }
                }
                v48 = *(uint16_u *)(v45 + 130);
                if (v48 != 0) {
                    sub_141d29ab0(*(uint64_u *)(v45 + 120), v48);
                }
                if (*(uint16_u *)(v45 + 106) != 0) {
                    v49 = *(uint64_u *)(v45 + 96);
                    if (v49 != 0) {
                        sub_144d9c130(v49);
                    }
                }
                *(uint32_u *)(v45 + 76) = 0;
                v50 = v45 + 80;
                v51 = *(uint64_u *)v50;
                if (v51 != 0) {
                    sub_144d9c130(v51);
                }
                *(uint32_u *)(v45 + 72) = 0;
                *(uint64_u *)v50 = 0;
                sub_14512ad40(v23 + 8 + v44);
                v44 = v44 + 184;
            } while (v24 != v44);
            v22 = a2->f0x4_32;
            v20 = (struct s_1455682b0_32 *)a1->f0x8_64;
            local_78 = (uint64_t)v20;
        }
        a1->f0x0_32 = a2->f0x0_32;
        a2->f0x0_32 = 0;
        a1->f0x4_32 = v22;
        a2->f0x4_32 = 0;
        if (v20 != NULL) {
            sub_144d9c130(v20);
        }
    } else {
        a1->f0x0_32 = v19;
        a1->f0x4_32 = v18;
        a2->f0x4_32 = 0;
    }
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return a1;
}
