#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142dcd970.h"
#include "unsorted/1400065c0.h"
#include "unsorted/140072420.h"
#include "unsorted/140095400.h"
#include "unsorted/140164010.h"
#include "unsorted/14237fc30.h"
#include "unsorted/144d9a260.h"

void sub_142dcd970(uint64_t a1, struct s_142dcd980_0 *a2)
{
    sub_142dcd980(a2); return;
}

void sub_142dcd980(struct s_142dcd980_0 *a1)
{
    uint16_t v1;
    uint64_t v2, v9, v10, v11, v16, v17, v19, v21, v23, v28, v31, v50, v67;
    void *v3, *v5, *v12, *v14, *v18, *v20, *v22, *v24, *v25, *v26, *v29, *v32, *v33, *v34, *v35, *v36,
        *v37, *v38, *v39, *v40, *v41, *v42, *v43, *v44, *v45, *v46, *v47, *v48, *v51, *v52, *v53, *v54,
        *v55, *v56, *v57, *v58, *v59, *v60, *v61, *v62, *v63, *v64, *v65, *v66;
    uint32_t v4, v6, v7, v8, v13, v15, v27, v30, v49;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a1->f0x10_16;
    if (v1 != 0) {
        v2 = 0;
        do {
            v3 = *(ptr_u *)(a1->f0x8_64 + v2 + 8);
            if (v3 != NULL) {
                VCALL(v3, 0)(v3, 1);
            }
            v2 = v2 + 16;
        } while ((uint32_t)v1 << 4 != v2);
    }
    v4 = a1->f0x28_32;
    v5 = (void *)a1->f0x30_64;
    v6 = v4 << 4;
    if (v6 == 0) {
        v7 = 0;
    } else {
        v7 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v7 >> 4) * 272 + (v7 & 0xf)))) break;
            v8 = v7 + 1;
            if (v6 == v8) {
                v7 = v6;
                break;
            }
            v7 = v8;
        }
    }
    v9 = (uint64_t)(v4 & 0xfffffff) * 272;
    v10 = (uint64_t)(v7 >> 4) * 272 + (uint8_t)(v7 << 4);
    if (v10 != v9) {
        v11 = v10 + 16;
        do {
            v12 = *(ptr_u *)(v5 + v11 + 8);
            if (v12 != NULL) {
                VCALL(v12, 0)(v12, 1);
            }
            if (v7 == v6) {
                v13 = v6;
                goto continue_b23;
            }
            v13 = v7 + 1;
            for (;;) {
                if (v13 >= v6) {
                    if (v13 == v6) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v13 >> 4) * 272 + (v13 & 0xf)))) goto continue_b23;
                v13 = v13 + 1;
            }
            v13 = v6;
        continue_b23:
            v11 = (uint64_t)(v13 >> 4) * 272 + (uint8_t)(v13 << 4) + 16;
            v7 = v13;
        } while (v11 != v9 + 16);
    }
    v14 = (void *)a1->f0x40_64;
    v15 = a1->f0x38_32;
    if (v15 != 0) {
        local_50 = (uint64_t)a1;
        v16 = (uint64_t)v15 * 2192 + (uint64_t)v14;
        local_48 = v16;
        do {
            v17 = 0;
            do {
                v18 = v14 + v17;
                if (sub_overflow_s8(0, *(uint8_t *)v18)) goto continue_b39;
                *(uint8_t *)v18 = 128;
                v19 = (uint64_t)v14 + 16 + ((v17 << 7) + (v17 << 3));
                v20 = (void *)(v19 + 72);
                v21 = *(uint64_u *)v20;
                *(uint32_u *)(v19 + 68) = 0;
                if (v21 != 0) {
                    sub_144d9c130(v21);
                }
                *(uint32_u *)(v19 + 64) = 0;
                *(uint64_u *)v20 = 0;
                v22 = (void *)(v19 + 56);
                v23 = *(uint64_u *)v22;
                *(uint32_u *)(v19 + 52) = 0;
                if (v23 != 0) {
                    sub_144d9c130(v23);
                }
                *(uint32_u *)(v19 + 48) = 0;
                *(uint64_u *)v22 = 0;
                v24 = (void *)(v19 + 16);
                v25 = *(ptr_u *)v24;
                v26 = (void *)(v19 + 12);
                v27 = *(uint32_u *)v26;
                if (v27 != 0) {
                    v28 = 0;
                    do {
                        sub_140164010(*(uint64_u *)(v25 + v28));
                        v28 = v28 + 16;
                    } while ((uint64_t)v27 << 4 != v28);
                    v25 = *(ptr_u *)v24;
                }
                *(uint32_u *)v26 = 0;
                if (v25 != NULL) {
                    sub_144d9c130(v25);
                }
                *(uint32_u *)(v19 + 8) = 0;
                *(uint64_u *)v24 = 0;
            continue_b39:
                v17 = v17 + 1;
            } while (v17 != 16);
            v14 = v14 + 2192;
        } while ((uint64_t)v14 != v16);
        v14 = (void *)a1->f0x40_64;
    }
    a1->f0x3c_32 = 0;
    if (v14 != NULL) {
        sub_144d9c130(v14);
    }
    a1->f0x38_32 = 0;
    a1->f0x40_64 = 0;
    v29 = (void *)a1->f0x30_64;
    v30 = a1->f0x28_32;
    if (v30 != 0) {
        v31 = 0;
        do {
            v32 = v29 + v31;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = v32 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = v32 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = v32 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = v32 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = v32 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = v32 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = v32 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v40 = v32 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
            }
            v41 = v32 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
            }
            v42 = v32 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
            }
            v43 = v32 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                *(uint8_t *)v43 = 128;
            }
            v44 = v32 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                *(uint8_t *)v44 = 128;
            }
            v45 = v32 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                *(uint8_t *)v45 = 128;
            }
            v46 = v32 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                *(uint8_t *)v46 = 128;
            }
            v47 = v32 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                *(uint8_t *)v47 = 128;
            }
            v31 = v31 + 272;
        } while ((uint64_t)v30 * 272 != v31);
        v29 = (void *)a1->f0x30_64;
    }
    a1->f0x2c_32 = 0;
    if (v29 != NULL) {
        sub_144d9c130(v29);
    }
    a1->f0x28_32 = 0;
    a1->f0x30_64 = 0;
    v48 = (void *)a1->f0x20_64;
    v49 = a1->f0x18_32;
    if (v49 != 0) {
        v50 = 0;
        do {
            v51 = v48 + v50;
            if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                *(uint8_t *)v51 = 128;
                sub_142dcdf10(v51 + 24);
            }
            v52 = v51 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                *(uint8_t *)v52 = 128;
                sub_142dcdf10(v51 + 264);
            }
            v53 = v51 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                *(uint8_t *)v53 = 128;
                sub_142dcdf10(v51 + 504);
            }
            v54 = v51 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                *(uint8_t *)v54 = 128;
                sub_142dcdf10(v51 + 744);
            }
            v55 = v51 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                *(uint8_t *)v55 = 128;
                sub_142dcdf10(v51 + 984);
            }
            v56 = v51 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                *(uint8_t *)v56 = 128;
                sub_142dcdf10(v51 + 1224);
            }
            v57 = v51 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                *(uint8_t *)v57 = 128;
                sub_142dcdf10(v51 + 1464);
            }
            v58 = v51 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                *(uint8_t *)v58 = 128;
                sub_142dcdf10(v51 + 1704);
            }
            v59 = v51 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                *(uint8_t *)v59 = 128;
                sub_142dcdf10(v51 + 1944);
            }
            v60 = v51 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                *(uint8_t *)v60 = 128;
                sub_142dcdf10(v51 + 2184);
            }
            v61 = v51 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                *(uint8_t *)v61 = 128;
                sub_142dcdf10(v51 + 2424);
            }
            v62 = v51 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                *(uint8_t *)v62 = 128;
                sub_142dcdf10(v51 + 2664);
            }
            v63 = v51 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
                *(uint8_t *)v63 = 128;
                sub_142dcdf10(v51 + 2904);
            }
            v64 = v51 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
                *(uint8_t *)v64 = 128;
                sub_142dcdf10(v51 + 3144);
            }
            v65 = v51 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
                *(uint8_t *)v65 = 128;
                sub_142dcdf10(v51 + 3384);
            }
            v66 = v51 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
                *(uint8_t *)v66 = 128;
                sub_142dcdf10(v51 + 3624);
            }
            v50 = v50 + 3856;
        } while ((uint64_t)v49 * 3856 != v50);
        v48 = (void *)a1->f0x20_64;
    }
    a1->f0x1c_32 = 0;
    if (v48 != NULL) {
        sub_144d9c130(v48);
    }
    a1->f0x18_32 = 0;
    a1->f0x20_64 = 0;
    if (a1->f0x12_16 != 0) {
        v67 = a1->f0x8_64;
        if (v67 != 0) {
            sub_144d9c130(v67); return;
        }
    }
    return;
}

void sub_142dcdf10(struct s_142dcdf10_0 *a1)
{
    void *v1, *v2, *v24, *v27, *v28, *v30;
    uint64_t v3, v4, v6, v7, v9, v10, v11, v12, v13, v14, v15, v19, v20, v23, v26, v29, v32, v33;
    struct s_142dcdf10_32 *v5;
    struct s_142dcdf10_33 *v8;
    struct s_142dcdf10_34 *v16;
    struct s_14237fc30_0 *v17;
    uint32_t v18, v22, v25, v31;
    struct s_142dce220_0 *v21;

    v1 = (void *)a1->f0x0_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)a1->f0x20_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    v3 = a1->f0x40_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    v4 = a1->f0x48_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    v5 = (struct s_142dcdf10_32 *)a1->f0x60_64;
    if (v5 != NULL) {
        sub_140164010(v5->f0x10_64);
        sub_144d9c130(v5);
    }
    v6 = a1->f0x68_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    v7 = a1->f0x70_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    v8 = (struct s_142dcdf10_33 *)a1->f0x80_64;
    if (v8 != NULL) {
        v8->f0x4_32 = 0;
        v9 = v8->f0x8_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        sub_144d9c130(v8);
    }
    v10 = a1->f0x88_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    v11 = a1->f0xa0_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    v12 = a1->f0xa8_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    v13 = a1->f0xb0_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    v14 = a1->f0xb8_64;
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    v15 = a1->f0xc0_64;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    v16 = (struct s_142dcdf10_34 *)a1->f0xc8_64;
    if (v16 != NULL) {
        v17 = (struct s_14237fc30_0 *)v16->f0x8_64;
        v18 = v16->f0x4_32;
        if (v18 != 0) {
            v19 = (uint64_t)v18 << 4;
            do {
                sub_14237fc30(v17);
                v17 = (void *)v17 + 16;
                v19 = v19 - 16;
            } while (v19 != 0);
            v17 = (struct s_14237fc30_0 *)v16->f0x8_64;
        }
        v16->f0x4_32 = 0;
        if (v17 != NULL) {
            sub_144d9c130(v17);
        }
        sub_144d9c130(v16);
    }
    v20 = a1->f0xe0_64;
    if (v20 != 0) {
        sub_144d9c130(v20);
    }
    v21 = (struct s_142dce220_0 *)a1->f0xd8_64;
    v22 = a1->f0xd4_32;
    if (v22 != 0) {
        v23 = (uint64_t)v22 << 6;
        do {
            sub_142dce220(v21);
            v21 = (void *)v21 + 64;
            v23 = v23 - 64;
        } while (v23 != 0);
        v21 = (struct s_142dce220_0 *)a1->f0xd8_64;
    }
    a1->f0xd4_32 = 0;
    if (v21 != NULL) {
        sub_144d9c130(v21);
    }
    a1->f0xd0_32 = 0;
    a1->f0xd8_64 = 0;
    v24 = (void *)a1->f0x98_64;
    v25 = a1->f0x94_32;
    if (v25 != 0) {
        v26 = 0;
        do {
            v27 = v24 + v26;
            *(uint32_u *)(v27 + 36) = 0;
            v28 = v27 + 40;
            v29 = *(uint64_u *)v28;
            if (v29 != 0) {
                sub_144d9c130(v29);
            }
            *(uint32_u *)(v27 + 32) = 0;
            *(uint64_u *)v28 = 0;
            v26 = v26 + 56;
        } while ((uint64_t)v25 * 56 != v26);
        v24 = (void *)a1->f0x98_64;
    }
    a1->f0x94_32 = 0;
    if (v24 != NULL) {
        sub_144d9c130(v24);
    }
    a1->f0x90_32 = 0;
    a1->f0x98_64 = 0;
    v30 = (void *)a1->f0x58_64;
    v31 = a1->f0x54_32;
    if (v31 != 0) {
        v32 = 0;
        do {
            sub_140164010(*(uint64_u *)(v30 + v32 + 16));
            v32 = v32 + 32;
        } while ((uint64_t)v31 << 5 != v32);
        v30 = (void *)a1->f0x58_64;
    }
    a1->f0x54_32 = 0;
    if (v30 != NULL) {
        sub_144d9c130(v30);
    }
    a1->f0x50_32 = 0;
    a1->f0x58_64 = 0;
    a1->f0x34_32 = 0;
    v33 = a1->f0x38_64;
    if (v33 != 0) {
        sub_144d9c130(v33);
    }
    a1->f0x30_32 = 0;
    a1->f0x38_64 = 0;
    return;
}

void sub_142dce220(struct s_142dce220_0 *a1)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)a1->f0x0_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    a1->f0x2c_32 = 0;
    v2 = a1->f0x30_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x28_32 = 0;
    a1->f0x30_64 = 0;
    return;
}
