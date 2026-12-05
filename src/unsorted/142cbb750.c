#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cbb750.h"
#include "unsorted/14087d240.h"
#include "unsorted/140c7bd70.h"
#include "unsorted/144d9a260.h"

void sub_142cbb750(struct s_142cbb750_0 *a1)
{
    void *v1, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19,
        *v20, *v22, *v23, *v25, *v26, *v28, *v30, *v33, *v35, *v36, *v37, *v38, *v39, *v42, *v44, *v45,
        *v46, *v47, *v48, *v52, *v54, *v55, *v56, *v59, *v60, *v64, *v67, *v68, *v69, *v70, *v71, *v72,
        *v73, *v74, *v75, *v76, *v77, *v78, *v79, *v80, *v81, *v82;
    uint32_t v2, v21, v31, v40, v49, v57, v65;
    uint64_t v3, v24, v27, v29, v32, v34, v41, v43, v50, v51, v53, v58, v61, v62, v63, v66;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (void *)a1->f0x58_64;
    v2 = a1->f0x50_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = v1 + v3;
            if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
                *(uint8_t *)v4 = 128;
            }
            v5 = v4 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = v4 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v4 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v4 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v4 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v4 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v4 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v4 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v4 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v4 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v4 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v4 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v4 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v4 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v4 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v3 = v3 + 848;
        } while ((uint64_t)v2 * 848 != v3);
        v1 = (void *)a1->f0x58_64;
    }
    a1->f0x54_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x50_32 = 0;
    a1->f0x58_64 = 0;
    v20 = (void *)a1->f0x48_64;
    v21 = a1->f0x40_32;
    if (v21 != 0) {
        v22 = v20 + 80;
        v23 = v20;
        do {
            v24 = 0;
            v25 = v22;
            do {
                v26 = v23 + v24;
                if (sub_overflow_s8(0, *(uint8_t *)v26)) goto continue_b47;
                *(uint8_t *)v26 = 128;
                *(uint32_u *)(v25 - 4) = 0;
                v27 = *(uint64_u *)v25;
                if (v27 != 0) {
                    sub_144d9c130(v27);
                }
                *(uint32_u *)(v25 - 8) = 0;
                *(uint64_u *)v25 = 0;
                *(uint32_u *)(v25 - 52) = 0;
                v28 = v25 - 48;
                v29 = *(uint64_u *)v28;
                if (v29 != 0) {
                    sub_144d9c130(v29);
                }
                *(uint32_u *)(v25 - 56) = 0;
                *(uint64_u *)v28 = 0;
            continue_b47:
                v24 = v24 + 1;
                v25 = v25 + 176;
            } while (v24 != 16);
            v23 = v23 + 2832;
            v22 = v22 + 2832;
        } while ((uint64_t)v23 != (uint64_t)v21 * 2832 + (uint64_t)v20);
        v20 = (void *)a1->f0x48_64;
    }
    a1->f0x44_32 = 0;
    if (v20 != NULL) {
        sub_144d9c130(v20);
    }
    a1->f0x40_32 = 0;
    a1->f0x48_64 = 0;
    v30 = (void *)a1->f0x38_64;
    v31 = a1->f0x30_32;
    if (v31 != 0) {
        local_90 = (uint64_t)a1;
        v32 = (uint64_t)v31 * 400 + (uint64_t)v30;
        local_88 = v32;
        do {
            v33 = v30 + 16;
            local_98 = (uint64_t)v30;
            local_80 = (uint64_t)v33;
            v34 = 0;
            do {
                v35 = v30 + v34;
                if (sub_overflow_s8(0, *(uint8_t *)v35)) goto continue_b85;
                *(uint8_t *)v35 = 128;
                v36 = v33 + v34 * 24;
                v37 = v36 + 16;
                v38 = *(ptr_u *)v37;
                v39 = v36 + 8;
                v40 = *(uint32_u *)v39;
                if (v40 != 0) {
                    local_68 = v34;
                    local_70 = (uint64_t)v36;
                    v41 = (uint64_t)v40 * 400 + (uint64_t)v38;
                    local_78 = v41;
                    do {
                        v42 = v38 + 16;
                        local_60 = (uint64_t)v38;
                        local_58 = (uint64_t)v42;
                        v43 = 0;
                        do {
                            v44 = v38 + v43;
                            if (sub_overflow_s8(0, *(uint8_t *)v44)) goto continue_b79;
                            *(uint8_t *)v44 = 128;
                            local_50 = v43;
                            v45 = v42 + v43 * 24;
                            v46 = v45 + 16;
                            v47 = *(ptr_u *)v46;
                            v48 = v45 + 8;
                            v49 = *(uint32_u *)v48;
                            if (v49 != 0) {
                                v50 = (uint64_t)v49 * 400 + (uint64_t)v47;
                                local_48 = v50;
                                do {
                                    v51 = 0;
                                    do {
                                        v52 = v47 + v51;
                                        if (sub_overflow_s8(0, *(uint8_t *)v52)) goto continue_b73;
                                        *(uint8_t *)v52 = 128;
                                        v53 = (uint64_t)v47 + 16 + v51 * 24;
                                        v54 = (void *)(v53 + 16);
                                        v55 = *(ptr_u *)v54;
                                        v56 = (void *)(v53 + 12);
                                        v57 = *(uint32_u *)v56;
                                        if (v57 != 0) {
                                            v58 = 0;
                                            do {
                                                v59 = v55 + v58;
                                                *(uint32_u *)(v59 + 4) = 0;
                                                v60 = v59 + 8;
                                                v61 = *(uint64_u *)v60;
                                                if (v61 != 0) {
                                                    sub_144d9c130(v61);
                                                }
                                                *(uint32_u *)v59 = 0;
                                                *(uint64_u *)v60 = 0;
                                                v58 = v58 + 56;
                                            } while ((uint64_t)v57 * 56 != v58);
                                            v55 = *(ptr_u *)v54;
                                        }
                                        *(uint32_u *)v56 = 0;
                                        if (v55 != NULL) {
                                            sub_144d9c130(v55);
                                        }
                                        *(uint32_u *)(v53 + 8) = 0;
                                        *(uint64_u *)v54 = 0;
                                    continue_b73:
                                        v51 = v51 + 1;
                                    } while (v51 != 16);
                                    v47 = v47 + 400;
                                } while ((uint64_t)v47 != v50);
                                v47 = *(ptr_u *)v46;
                            }
                            *(uint32_u *)(v45 + 12) = 0;
                            if (v47 != NULL) {
                                sub_144d9c130(v47);
                            }
                            *(uint32_u *)v48 = 0;
                            *(uint64_u *)v46 = 0;
                        continue_b79:
                            v43 = v43 + 1;
                        } while (v43 != 16);
                        v38 = v38 + 400;
                    } while ((uint64_t)v38 != v41);
                    v38 = *(ptr_u *)v37;
                }
                *(uint32_u *)(v36 + 12) = 0;
                if (v38 != NULL) {
                    sub_144d9c130(v38);
                }
                *(uint32_u *)v39 = 0;
                *(uint64_u *)v37 = 0;
            continue_b85:
                v34 = v34 + 1;
            } while (v34 != 16);
            v30 = v30 + 400;
        } while ((uint64_t)v30 != v32);
        v30 = (void *)a1->f0x38_64;
    }
    a1->f0x34_32 = 0;
    if (v30 != NULL) {
        sub_144d9c130(v30);
    }
    a1->f0x30_32 = 0;
    a1->f0x38_64 = 0;
    sub_140c7bd70((void *)a1 + 32);
    v62 = a1->f0x28_64;
    if (v62 != 0) {
        sub_144d9c130(v62);
    }
    a1->f0x20_32 = 0;
    a1->f0x28_64 = 0;
    sub_14087d240((void *)a1 + 16);
    v63 = a1->f0x18_64;
    if (v63 != 0) {
        sub_144d9c130(v63);
    }
    a1->f0x18_64 = 0;
    v64 = (void *)a1->f0x8_64;
    v65 = a1->f0x0_32;
    if (v65 != 0) {
        v66 = 0;
        do {
            v67 = v64 + v66;
            if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
                *(uint8_t *)v67 = 128;
            }
            v68 = v67 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
                *(uint8_t *)v68 = 128;
            }
            v69 = v67 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
                *(uint8_t *)v69 = 128;
            }
            v70 = v67 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
                *(uint8_t *)v70 = 128;
            }
            v71 = v67 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
                *(uint8_t *)v71 = 128;
            }
            v72 = v67 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
                *(uint8_t *)v72 = 128;
            }
            v73 = v67 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v73)) {
                *(uint8_t *)v73 = 128;
            }
            v74 = v67 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v74)) {
                *(uint8_t *)v74 = 128;
            }
            v75 = v67 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v75)) {
                *(uint8_t *)v75 = 128;
            }
            v76 = v67 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v76)) {
                *(uint8_t *)v76 = 128;
            }
            v77 = v67 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v77)) {
                *(uint8_t *)v77 = 128;
            }
            v78 = v67 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v78)) {
                *(uint8_t *)v78 = 128;
            }
            v79 = v67 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v79)) {
                *(uint8_t *)v79 = 128;
            }
            v80 = v67 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v80)) {
                *(uint8_t *)v80 = 128;
            }
            v81 = v67 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v81)) {
                *(uint8_t *)v81 = 128;
            }
            v82 = v67 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v82)) {
                *(uint8_t *)v82 = 128;
            }
            v66 = v66 + 272;
        } while ((uint64_t)v65 * 272 != v66);
        v64 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v64 != NULL) {
        sub_144d9c130(v64);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void sub_142cbbd20(void)
{
    uint64_t v1;

    v1 = sub_144d9c160(96);
    if (v1 != 0) {
        *(v256_u *)(v1 + 64) = v256(0, 0, 0, 0);
        *(v256_u *)(v1 + 32) = v256(0, 0, 0, 0);
        *(v256_u *)v1 = v256(0, 0, 0, 0);
    }
    return;
}

uint128_t sub_142cbbd60(uint128_t a1, void *a2)
{
    if (a2 != NULL) {
        *(v256_u *)(a2 + 64) = v256(0, 0, 0, 0);
        *(v256_u *)(a2 + 32) = v256(0, 0, 0, 0);
        *(v256_u *)a2 = v256(0, 0, 0, 0);
        a1 = 0;
    }
    return a1;
}

void sub_142cbbd80(uint64_t a1, struct s_142cbb750_0 *a2)
{
    sub_142cbb750(a2); return;
}
