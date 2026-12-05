#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141e70bd0.h"
#include "unsorted/14002cd70.h"
#include "unsorted/140057970.h"
#include "unsorted/1402b1d20.h"
#include "unsorted/142e7bd20.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145ece240.h"

void sub_141e70bd0(struct s_141e70bd0_0 *a1, struct s_141e70bd0_1 *a2)
{
    uint16_t v1;
    struct s_141e70bd0_32 *v2;
    uint64_t v3, v8, v9, v10, v13, v14, v15, v18, v19, v20, v24, v26, v36, v45, v46, v47, v51, v52, v53,
        v56, v57, v58;
    bool v4;
    v256_t v5, v27, v28, v29, v30, v31, v32, v48, v60, v61, v62;
    uint32_t v6, v11, v16, v21, v33, v39, v41, v43, v49, v54;
    void *v7, *v12, *v17, *v22, *v23, *v25, *v34, *v35, *v37, *v38, *v40, *v42, *v44, *v50, *v55, *v59;
    struct s_141e70bd0_33 *v63;

    v1 = a1->f0x1ba_16;
    v2 = (struct s_141e70bd0_32 *)a1->f0xb0_64;
    v3 = a1->f0x248_64;
    v4 = (void *)a2 == a1;
    if (v4) {
        *(v256_u *)((void *)a1 + 96) = *(v256_u *)((void *)a2 + 96);
        *(v256_u *)((void *)a1 + 128) = *(v256_u *)((void *)a2 + 128);
        memcpy((void *)a1 + 160, (void *)a2 + 160, 192);
        v5 = *(v256_u *)((void *)a2 + 414);
        *(v256_u *)((void *)a1 + 400) = *(v256_u *)((void *)a2 + 400);
        *(v256_u *)((void *)a1 + 414) = v5;
        *(uint128_t *)((void *)a1 + 448) = *(uint128_t *)((void *)a2 + 448);
        *(uint128_u *)((void *)a1 + 461) = *(uint128_u *)((void *)a2 + 461);
    } else {
        a1->f0x14_32 = 0;
        v6 = a2->f0x14_32;
        if (v6 != 0) {
            v7 = (void *)a2->f0x18_64;
            v8 = ((uint64_t)v6 << 4) + ((uint64_t)v6 << 6);
            if (a1->f0x10_32 < v6) {
                v9 = a1->f0x18_64;
                if (v9 != 0) {
                    sub_144d9c130(v9);
                }
                a1->f0x18_64 = 0;
                a1->f0x10_32 = 0;
                v10 = sub_144d9c140(16, v8);
                a1->f0x18_64 = v10;
                if (v10 == 0) {
                    __trap("bp");
                }
                a1->f0x10_32 = v6;
            }
            memcpy(a1->f0x18_64, v7, v8);
            a1->f0x14_32 = v6;
        }
        a1->f0x24_32 = 0;
        v11 = a2->f0x24_32;
        if (v11 != 0) {
            v12 = (void *)a2->f0x28_64;
            v13 = (uint64_t)v11 << 4;
            if (a1->f0x20_32 < v11) {
                v14 = a1->f0x28_64;
                if (v14 != 0) {
                    sub_144d9c130(v14);
                }
                a1->f0x28_64 = 0;
                a1->f0x20_32 = 0;
                v15 = sub_144d9c140(4, v13);
                a1->f0x28_64 = v15;
                if (v15 == 0) {
                    __trap("bp");
                }
                a1->f0x20_32 = v11;
            }
            memcpy(a1->f0x28_64, v12, v13);
            a1->f0x24_32 = v11;
        }
        a1->f0x34_32 = 0;
        v16 = a2->f0x34_32;
        if (v16 != 0) {
            v17 = (void *)a2->f0x38_64;
            v18 = (uint64_t)v16 << 3;
            if (a1->f0x30_32 < v16) {
                v19 = a1->f0x38_64;
                if (v19 != 0) {
                    sub_144d9c130(v19);
                }
                a1->f0x38_64 = 0;
                a1->f0x30_32 = 0;
                v20 = sub_144d9c140(4, v18);
                a1->f0x38_64 = v20;
                if (v20 == 0) {
                    __trap("bp");
                }
                a1->f0x30_32 = v16;
            }
            memcpy(a1->f0x38_64, v17, v18);
            a1->f0x34_32 = v16;
        }
        a1->f0x44_32 = 0;
        v21 = a2->f0x44_32;
        if (v21 != 0) {
            v22 = (void *)a2->f0x48_64;
            sub_145ece240((void *)a1 + 64, v21);
            v23 = (void *)a1->f0x48_64;
            v24 = 0;
            do {
                v25 = v23 + v24;
                if (v25 != NULL) {
                    v26 = (uint64_t)v22 + 224 + v24;
                    v27 = *(v256_u *)(v26 - 224);
                    v28 = *(v256_u *)(v26 - 192);
                    *(v256_u *)(v25 + 64) = *(v256_u *)(v26 - 160);
                    *(v256_u *)(v25 + 32) = v28;
                    *(v256_u *)v25 = v27;
                    v29 = *(v256_u *)(v26 - 128);
                    v30 = *(v256_u *)(v26 - 96);
                    v31 = *(v256_u *)(v26 - 64);
                    *(v256_u *)(v25 + 188) = *(v256_u *)(v26 - 36);
                    *(v256_u *)(v25 + 160) = v31;
                    *(v256_u *)(v25 + 128) = v30;
                    *(v256_u *)(v25 + 96) = v29;
                    *(uint32_u *)(v25 + 220) = *(uint32_u *)(v26 - 4);
                    v32 = *(v256_u *)v26;
                    *(v256_u *)(v25 + 245) = *(v256_u *)(v26 + 21);
                    *(v256_u *)(v25 + 224) = v32;
                }
                v24 = v24 + 288;
            } while (((uint64_t)v21 << 5) + ((uint64_t)v21 << 8) != v24);
            a1->f0x44_32 = v21;
        }
        a1->f0x54_32 = 0;
        v33 = a2->f0x54_32;
        if (v33 != 0) {
            v34 = (void *)a2->f0x58_64;
            sub_142e7bd20((void *)a1 + 80, v33);
            v35 = (void *)a1->f0x58_64;
            v36 = 0;
            do {
                v37 = v35 + v36;
                if (v37 != NULL) {
                    v38 = v34 + v36;
                    *(uint32_u *)(v37 + 32) = *(uint32_u *)(v38 + 32);
                    *(v256_u *)v37 = *(v256_u *)v38;
                }
                v36 = v36 + 36;
            } while (((uint64_t)v33 << 2) + ((uint64_t)v33 << 5) != v36);
            a1->f0x54_32 = v33;
        }
        *(v256_u *)((void *)a1 + 96) = *(v256_u *)((void *)a2 + 96);
        *(v256_u *)((void *)a1 + 128) = *(v256_u *)((void *)a2 + 128);
        memcpy((void *)a1 + 160, (void *)a2 + 160, 192);
        a1->f0x164_32 = 0;
        v39 = a2->f0x164_32;
        if (v39 != 0) {
            v40 = (void *)a2->f0x168_64;
            sub_141e713c0((void *)a1 + 352, v39);
            memcpy(a1->f0x168_64, v40, (uint64_t)v39 << 6);
            a1->f0x164_32 = v39;
        }
        a1->f0x174_32 = 0;
        v41 = a2->f0x174_32;
        if (v41 != 0) {
            v42 = (void *)a2->f0x178_64;
            sub_141e713c0((void *)a1 + 368, v41);
            memcpy(a1->f0x178_64, v42, (uint64_t)v41 << 6);
            a1->f0x174_32 = v41;
        }
        a1->f0x184_32 = 0;
        v43 = a2->f0x184_32;
        if (v43 != 0) {
            v44 = (void *)a2->f0x188_64;
            v45 = ((uint64_t)v43 << 4) + ((uint64_t)v43 << 6);
            if (a1->f0x180_32 < v43) {
                v46 = a1->f0x188_64;
                if (v46 != 0) {
                    sub_144d9c130(v46);
                }
                a1->f0x188_64 = 0;
                a1->f0x180_32 = 0;
                v47 = sub_144d9c140(16, v45);
                a1->f0x188_64 = v47;
                if (v47 == 0) {
                    __trap("bp");
                }
                a1->f0x180_32 = v43;
            }
            memcpy(a1->f0x188_64, v44, v45);
            a1->f0x184_32 = v43;
        }
        v48 = *(v256_u *)((void *)a2 + 400);
        *(v256_u *)((void *)a1 + 414) = *(v256_u *)((void *)a2 + 414);
        *(v256_u *)((void *)a1 + 400) = v48;
        *(uint128_t *)((void *)a1 + 448) = *(uint128_t *)((void *)a2 + 448);
        *(uint128_u *)((void *)a1 + 461) = *(uint128_u *)((void *)a2 + 461);
        if (!v4) {
            a1->f0x1e4_32 = 0;
            v49 = a2->f0x1e4_32;
            if (v49 != 0) {
                v50 = (void *)a2->f0x1e8_64;
                v51 = (uint64_t)v49 << 5;
                if (a1->f0x1e0_32 < v49) {
                    v52 = a1->f0x1e8_64;
                    if (v52 != 0) {
                        sub_144d9c130(v52);
                    }
                    a1->f0x1e8_64 = 0;
                    a1->f0x1e0_32 = 0;
                    v53 = sub_144d9c140(16, v51);
                    a1->f0x1e8_64 = v53;
                    if (v53 == 0) {
                        __trap("bp");
                    }
                    a1->f0x1e0_32 = v49;
                }
                memcpy(a1->f0x1e8_64, v50, v51);
                a1->f0x1e4_32 = v49;
            }
            *(uint128_u *)((void *)a1 + 509) = *(uint128_u *)((void *)a2 + 509);
            *(uint128_t *)((void *)a1 + 496) = *(uint128_t *)((void *)a2 + 496);
            a1->f0x214_32 = 0;
            v54 = a2->f0x214_32;
            if (v54 == 0) goto L_141e70f52;
            v55 = (void *)a2->f0x218_64;
            v56 = (uint64_t)v54 << 5;
            if (a1->f0x210_32 < v54) {
                v57 = a1->f0x218_64;
                if (v57 != 0) {
                    sub_144d9c130(v57);
                }
                a1->f0x218_64 = 0;
                a1->f0x210_32 = 0;
                v58 = sub_144d9c140(16, v56);
                a1->f0x218_64 = v58;
                if (v58 == 0) {
                    __trap("bp");
                }
                a1->f0x210_32 = v54;
            }
            memcpy(a1->f0x218_64, v55, v56);
            a1->f0x214_32 = v54;
            goto L_141e70f52;
        }
    }
    *(uint128_u *)((void *)a1 + 509) = *(uint128_u *)((void *)a2 + 509);
    *(uint128_t *)((void *)a1 + 496) = *(uint128_t *)((void *)a2 + 496);
L_141e70f52:
    a1->f0x228_32 = a2->f0x228_32;
    a1->f0x220_64 = a2->f0x220_64;
    a1->f0x230_64 = a2->f0x230_64;
    v59 = (void *)a1 + 568;
    v60 = *(v256_u *)((void *)a2 + 568);
    v61 = *(v256_u *)((void *)a2 + 600);
    v62 = *(v256_u *)((void *)a2 + 632);
    *(v256_u *)((void *)a1 + 644) = *(v256_u *)((void *)a2 + 644);
    *(v256_u *)v59 = v60;
    *(v256_u *)((void *)a1 + 632) = v62;
    *(v256_u *)((void *)a1 + 600) = v61;
    a1->f0xb0_64 = (uint64_t)v2;
    a1->f0x1ba_16 = v1;
    a1->f0x248_64 = v3;
    a1->f0x220_64 = 0;
    v63 = (struct s_141e70bd0_33 *)a2->f0xb0_64;
    *(uint64_u *)(v2->f0x8_64 + 48) = *(uint64_u *)(v63->f0x8_64 + 48);
    if ((v2->f0x19_8 & 0x10) == 0) {
        v2->f0x100_64 = v63->f0x100_64;
    }
    a1->f0x2a0_16 = 0;
    a1->f0xec_32 = 0;
    *(uint128_u *)v59 = 0;
    return;
}

void sub_141e713c0(struct s_141e713c0_0 *a1, uint64_t a2)
{
    uint64_t v1, v2;

    if (a1->f0x0_32 >= (uint32_t)a2) {
        return;
    }
    v1 = a1->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
        a2 = (uint32_t)a2;
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    v2 = sub_144d9c140(16, (uint64_t)(uint32_t)a2 << 6);
    a1->f0x8_64 = v2;
    if (v2 == 0) {
        __trap("bp");
    }
    a1->f0x0_32 = a2;
    return;
}
