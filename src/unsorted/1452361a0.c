#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452361a0.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14006be10.h"
#include "unsorted/1409f5a40.h"
#include "unsorted/142570310.h"
#include "unsorted/144d9a260.h"

void sub_1452361a0(struct s_1452361a0_0 *a1, struct s_1452361a0_1 *a2)
{
    uint32_t v1, v2, v4, v27, v28, v29, v31, v39, v40, v41;
    uint64_t v3, v6, v9, v12, v13, v14, v15, v16, v17, v20, v21, v22, v24, v32, v33, v36, v45, v46;
    void *v5, *v7, *v8, *v10, *v11, *v18, *v25, *v26, *v30, *v37, *v38, *v42, *v43, *v44;
    struct s_1452361a0_32 *v19;
    bool v23;
    uint8_t v34, v35;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a1->f0xc_32;
    if (v1 == a1->f0x8_32) {
        v2 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        local_50 = v2;
        v3 = sub_144d9c140(8, (uint64_t)v2 * 104);
        v4 = a1->f0xc_32;
        if (v4 != 0) {
            v5 = (void *)a1->f0x10_64;
            v6 = (uint64_t)v4 * 104;
            v7 = (void *)(v3 + 15);
            v8 = v5 + 15;
            local_58 = (uint64_t)v8;
            local_48 = (uint64_t)v7;
            v9 = 0;
            do {
                v10 = (void *)(v3 + v9);
                if (v10 == NULL) goto continue_b34;
                v11 = v5 + v9;
                v12 = *(uint64_u *)(v11 + 88);
                if (v12 != 0) {
                    ((fn_t)v12)(((uint64_t)v7 + v9) & 0xfffffffffffffff0, ((uint64_t)v8 + v9) & 0xfffffffffffffff0);
                }
                *(uint64_u *)(v10 + 80) = *(uint64_u *)(v11 + 80);
                *(uint64_u *)(v10 + 88) = v12;
                *(uint64_u *)(v10 + 96) = *(uint64_u *)(v11 + 96);
            continue_b34:
                v9 = v9 + 104;
            } while (v6 != v9);
            v13 = 0;
            do {
                v14 = *(uint64_u *)(v5 + v13 + 96);
                if (v14 != 0) {
                    ((fn_t)v14)(((uint64_t)v8 + v13) & 0xfffffffffffffff0);
                }
                v13 = v13 + 104;
            } while (v6 != v13);
        }
        v15 = a1->f0x10_64;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
        a1->f0x10_64 = v3;
        a1->f0x8_32 = v2;
        v16 = a1->f0xc_32;
    } else {
        v16 = v1;
        v3 = a1->f0x10_64;
    }
    a1->f0xc_32 = v16 + 1;
    if (v3 != 0) {
        v17 = a2->f0x58_64;
        v18 = (void *)(v3 + (uint64_t)(uint32_t)v16 * 104);
        if (v17 != 0) {
            ((fn_t)v17)(((uint64_t)v18 + 15) & 0xfffffffffffffff0, ((uint64_t)a2 + 15) & 0xfffffffffffffff0);
        }
        *(uint64_u *)(v18 + 80) = a2->f0x50_64;
        *(uint64_u *)(v18 + 88) = v17;
        *(uint64_u *)(v18 + 96) = a2->f0x60_64;
    }
    a1->f0xd1_8 = 1;
    v19 = *(ptr_u *)&g_149a631e0;
    v20 = v19->f0x20_64;
    for (;;) {
        if ((uint32_t)v20 == 0x1fffe) break;
        v21 = (uint64_t)(uint32_t)v20 << 2;
        v22 = v19->f0x20_64;
        v23 = v20 == v22;
        v19->f0x20_64 = v23 ? (*(uint32_u *)(v19->f0x28_64 + v21) & 0x1ffff) | (v20 & 0xffffffff00000000) : v22;
        if (v20 == v22) {
            v19->f0x10_32 = v19->f0x10_32 + 1;
            v24 = v19->f0x28_64 + v21;
            *(uint32_u *)v24 = *(uint32_u *)v24 | v19->f0x30_32;
            v25 = (void *)v19->f0x0_64;
            if (v25 == NULL) break;
            v26 = v25 + v19->f0x8_32 * (uint32_t)v20;
            if (v19->f0x18_64 != 0) {
                sub_14004c030(v19, v26);
            }
            v27 = a1->f0xbc_32;
            a1->f0xbc_32 = v27 + 1;
            if (a1->f0xd0_8 == 1) {
                *(ptr_u *)(a1->f0xb0_64 + ((uint64_t)v27 << 3)) = v26;
            } else {
                v28 = a1->f0xac_32;
                if (v28 == a1->f0xa8_32) {
                    v29 = (v28 > 1 ? v28 >> 1 : 1) + v28;
                    v30 = (void *)sub_144d9c140(8, (uint64_t)v29 << 3);
                    v31 = a1->f0xac_32;
                    if (v31 != 0) {
                        memcpy(v30, a1->f0xb0_64, (uint64_t)v31 << 3);
                    }
                    v32 = a1->f0xb0_64;
                    if (v32 != 0) {
                        sub_144d9c130(v32);
                    }
                    a1->f0xb0_64 = (uint64_t)v30;
                    a1->f0xa8_32 = v29;
                    v33 = a1->f0xac_32;
                } else {
                    v33 = v28;
                    v30 = (void *)a1->f0xb0_64;
                }
                a1->f0xac_32 = v33 + 1;
                *(ptr_u *)(v30 + ((uint64_t)(uint32_t)v33 << 3)) = v26;
            }
            v34 = *(uint8_t *)(a1->f0xc0_64 + 88);
            *(ptr_u *)v26 = (void *)sub_142570310;
            *(uint32_u *)(v26 + 8) = 0;
            *(uint8_t *)(v26 + 13) = 16;
            *(uint8_t *)(v26 + 12) = v34;
            v35 = *(uint8_t *)(a1->f0xc8_64 + 115);
            *(uint8_t *)(v26 + 11) = v35;
            *(ptr_u *)(v26 + 24) = (void *)a1 + 24;
            *(uint32_u *)(v26 + 32) = v1;
            v36 = *(uint64_u *)(a1->f0xc8_64 + 208) + (uint64_t)v35 * 528;
            v37 = (void *)(v36 + 1112);
            v38 = (void *)(v36 + 1116);
            v39 = *(uint32_u *)v38;
            if (v39 == *(uint32_u *)v37) {
                v40 = (v39 > 1 ? v39 >> 1 : 1) + v39;
                if (v40 < 65) {
                    v41 = v39;
                    v42 = (void *)(v36 + 1128);
                } else {
                    v42 = (void *)sub_144d9c140(8, (uint64_t)v40 << 3);
                    v41 = *(uint32_u *)v38;
                }
                if (v41 != 0) {
                    memcpy(v42, *(uint64_u *)(v36 + 1120), (uint64_t)v41 << 3);
                }
                v43 = (void *)(v36 + 1120);
                v44 = *(ptr_u *)v43;
                if (((v44 == NULL) | (v36 + 1128 == (uint64_t)v44)) == 0) {
                    sub_144d9c130(v44);
                }
                *(ptr_u *)v43 = v42;
                *(uint32_u *)v37 = v40;
                v45 = *(uint32_u *)v38;
            } else {
                v45 = v39;
                v42 = *(ptr_u *)(v36 + 1120);
            }
            *(uint32_u *)v38 = v45 + 1;
            *(ptr_u *)(v42 + ((uint64_t)(uint32_t)v45 << 3)) = v26;
            v46 = a2->f0x60_64;
            if (v46 == 0) {
                return;
            }
            ((fn_t)v46)(((uint64_t)a2 + 15) & 0xfffffffffffffff0); return;
        }
        v20 = v23 ? v20 : v22;
    }
    __trap("bp");
}
