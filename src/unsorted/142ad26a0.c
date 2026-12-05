#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ad26a0.h"
#include "unsorted/140070be0.h"
#include "unsorted/142ad2f80.h"
#include "unsorted/144d9a260.h"

void sub_142ad26a0(uint64_t a1, struct s_142ad26b0_0 *a2)
{
    sub_142ad26b0(a2); return;
}

void sub_142ad26b0(struct s_142ad26b0_0 *a1)
{
    void *v1, *v4, *v5, *v7, *v8, *v10, *v11, *v13, *v14, *v16, *v17, *v19, *v20, *v22, *v23, *v25, *v26,
        *v28, *v29, *v31, *v32, *v34, *v35, *v37, *v38, *v40, *v41, *v43, *v44, *v46, *v47, *v49, *v50,
        *v52, *v54, *v56, *v58, *v59, *v60, *v63, *v65, *v67, *v69, *v70, *v71, *v74, *v76, *v78, *v80,
        *v81, *v82, *v85, *v87, *v89, *v91, *v93, *v94, *v95, *v100;
    uint32_t v2, v53, v61, v64, v72, v75, v83, v86, v96, v101;
    uint64_t v3, v6, v9, v12, v15, v18, v21, v24, v27, v30, v33, v36, v39, v42, v45, v48, v51, v55, v57,
        v62, v66, v68, v73, v77, v79, v84, v88, v90, v92, v98, v99, v103;
    struct s_142ad2f80_0 *v97;
    struct s_142ad2f80_0 *v102;
    uint64_t local_48;

    v1 = (void *)a1->f0xa0_64;
    v2 = a1->f0x98_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = v1 + v3;
            if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
                *(uint8_t *)v4 = 128;
                *(uint32_u *)(v4 + 28) = 0;
                v5 = v4 + 32;
                v6 = *(uint64_u *)v5;
                if (v6 != 0) {
                    sub_144d9c130(v6);
                }
                *(uint32_u *)(v4 + 24) = 0;
                *(uint64_u *)v5 = 0;
            }
            v7 = v4 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
                *(uint32_u *)(v4 + 52) = 0;
                v8 = v4 + 56;
                v9 = *(uint64_u *)v8;
                if (v9 != 0) {
                    sub_144d9c130(v9);
                }
                *(uint32_u *)(v4 + 48) = 0;
                *(uint64_u *)v8 = 0;
            }
            v10 = v4 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
                *(uint32_u *)(v4 + 76) = 0;
                v11 = v4 + 80;
                v12 = *(uint64_u *)v11;
                if (v12 != 0) {
                    sub_144d9c130(v12);
                }
                *(uint32_u *)(v4 + 72) = 0;
                *(uint64_u *)v11 = 0;
            }
            v13 = v4 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                *(uint32_u *)(v4 + 100) = 0;
                v14 = v4 + 104;
                v15 = *(uint64_u *)v14;
                if (v15 != 0) {
                    sub_144d9c130(v15);
                }
                *(uint32_u *)(v4 + 96) = 0;
                *(uint64_u *)v14 = 0;
            }
            v16 = v4 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                *(uint32_u *)(v4 + 124) = 0;
                v17 = v4 + 128;
                v18 = *(uint64_u *)v17;
                if (v18 != 0) {
                    sub_144d9c130(v18);
                }
                *(uint32_u *)(v4 + 120) = 0;
                *(uint64_u *)v17 = 0;
            }
            v19 = v4 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                *(uint32_u *)(v4 + 148) = 0;
                v20 = v4 + 152;
                v21 = *(uint64_u *)v20;
                if (v21 != 0) {
                    sub_144d9c130(v21);
                }
                *(uint32_u *)(v4 + 144) = 0;
                *(uint64_u *)v20 = 0;
            }
            v22 = v4 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
                *(uint32_u *)(v4 + 172) = 0;
                v23 = v4 + 176;
                v24 = *(uint64_u *)v23;
                if (v24 != 0) {
                    sub_144d9c130(v24);
                }
                *(uint32_u *)(v4 + 168) = 0;
                *(uint64_u *)v23 = 0;
            }
            v25 = v4 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
                *(uint32_u *)(v4 + 196) = 0;
                v26 = v4 + 200;
                v27 = *(uint64_u *)v26;
                if (v27 != 0) {
                    sub_144d9c130(v27);
                }
                *(uint32_u *)(v4 + 192) = 0;
                *(uint64_u *)v26 = 0;
            }
            v28 = v4 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
                *(uint32_u *)(v4 + 220) = 0;
                v29 = v4 + 224;
                v30 = *(uint64_u *)v29;
                if (v30 != 0) {
                    sub_144d9c130(v30);
                }
                *(uint32_u *)(v4 + 216) = 0;
                *(uint64_u *)v29 = 0;
            }
            v31 = v4 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
                *(uint32_u *)(v4 + 244) = 0;
                v32 = v4 + 248;
                v33 = *(uint64_u *)v32;
                if (v33 != 0) {
                    sub_144d9c130(v33);
                }
                *(uint32_u *)(v4 + 240) = 0;
                *(uint64_u *)v32 = 0;
            }
            v34 = v4 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
                *(uint32_u *)(v4 + 268) = 0;
                v35 = v4 + 272;
                v36 = *(uint64_u *)v35;
                if (v36 != 0) {
                    sub_144d9c130(v36);
                }
                *(uint32_u *)(v4 + 264) = 0;
                *(uint64_u *)v35 = 0;
            }
            v37 = v4 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
                *(uint32_u *)(v4 + 292) = 0;
                v38 = v4 + 296;
                v39 = *(uint64_u *)v38;
                if (v39 != 0) {
                    sub_144d9c130(v39);
                }
                *(uint32_u *)(v4 + 288) = 0;
                *(uint64_u *)v38 = 0;
            }
            v40 = v4 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
                *(uint32_u *)(v4 + 316) = 0;
                v41 = v4 + 320;
                v42 = *(uint64_u *)v41;
                if (v42 != 0) {
                    sub_144d9c130(v42);
                }
                *(uint32_u *)(v4 + 312) = 0;
                *(uint64_u *)v41 = 0;
            }
            v43 = v4 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                *(uint8_t *)v43 = 128;
                *(uint32_u *)(v4 + 340) = 0;
                v44 = v4 + 344;
                v45 = *(uint64_u *)v44;
                if (v45 != 0) {
                    sub_144d9c130(v45);
                }
                *(uint32_u *)(v4 + 336) = 0;
                *(uint64_u *)v44 = 0;
            }
            v46 = v4 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                *(uint8_t *)v46 = 128;
                *(uint32_u *)(v4 + 364) = 0;
                v47 = v4 + 368;
                v48 = *(uint64_u *)v47;
                if (v48 != 0) {
                    sub_144d9c130(v48);
                }
                *(uint32_u *)(v4 + 360) = 0;
                *(uint64_u *)v47 = 0;
            }
            v49 = v4 + 15;
            if (sub_overflow_s8(0, *(uint8_t *)v49)) goto continue_b66;
            *(uint8_t *)v49 = 128;
            *(uint32_u *)(v4 + 388) = 0;
            v50 = v4 + 392;
            v51 = *(uint64_u *)v50;
            if (v51 != 0) {
                sub_144d9c130(v51);
            }
            *(uint32_u *)(v4 + 384) = 0;
            *(uint64_u *)v50 = 0;
        continue_b66:
            v3 = v3 + 400;
        } while ((uint64_t)v2 * 400 != v3);
        v1 = (void *)a1->f0xa0_64;
    }
    a1->f0x9c_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x98_32 = 0;
    a1->f0xa0_64 = 0;
    local_48 = (uint64_t)a1;
    v52 = (void *)a1->f0x90_64;
    v53 = a1->f0x88_32;
    if (v53 != 0) {
        v54 = v52;
        do {
            v55 = 0;
            do {
                v56 = v54 + v55;
                if (sub_overflow_s8(0, *(uint8_t *)v56)) goto continue_b81;
                *(uint8_t *)v56 = 128;
                v57 = (uint64_t)v54 + 16 + v55 * 56;
                v58 = (void *)(v57 + 48);
                v59 = *(ptr_u *)v58;
                v60 = (void *)(v57 + 44);
                v61 = *(uint32_u *)v60;
                if (v61 != 0) {
                    v62 = ((uint64_t)v61 << 3) + ((uint64_t)v61 << 4);
                    do {
                        VCALL(v59, 0)(v59, 0);
                        v59 = v59 + 24;
                        v62 = v62 - 24;
                    } while (v62 != 0);
                    v59 = *(ptr_u *)v58;
                }
                *(uint32_u *)v60 = 0;
                if (v59 != NULL) {
                    sub_144d9c130(v59);
                }
                *(uint32_u *)(v57 + 40) = 0;
                *(uint64_u *)v58 = 0;
            continue_b81:
                v55 = v55 + 1;
            } while (v55 != 16);
            v54 = v54 + 912;
        } while ((uint64_t)v54 != (uint64_t)v53 * 912 + (uint64_t)v52);
        v52 = (void *)a1->f0x90_64;
    }
    a1->f0x8c_32 = 0;
    if (v52 != NULL) {
        sub_144d9c130(v52);
    }
    a1->f0x88_32 = 0;
    a1->f0x90_64 = 0;
    v63 = (void *)a1->f0x80_64;
    v64 = a1->f0x78_32;
    if (v64 != 0) {
        v65 = v63;
        do {
            v66 = 0;
            do {
                v67 = v65 + v66;
                if (sub_overflow_s8(0, *(uint8_t *)v67)) goto continue_b97;
                *(uint8_t *)v67 = 128;
                v68 = (uint64_t)v65 + 16 + v66 * 48;
                v69 = (void *)(v68 + 40);
                v70 = *(ptr_u *)v69;
                v71 = (void *)(v68 + 36);
                v72 = *(uint32_u *)v71;
                if (v72 != 0) {
                    v73 = ((uint64_t)v72 << 3) + ((uint64_t)v72 << 4);
                    do {
                        VCALL(v70, 0)(v70, 0);
                        v70 = v70 + 24;
                        v73 = v73 - 24;
                    } while (v73 != 0);
                    v70 = *(ptr_u *)v69;
                }
                *(uint32_u *)v71 = 0;
                if (v70 != NULL) {
                    sub_144d9c130(v70);
                }
                *(uint32_u *)(v68 + 32) = 0;
                *(uint64_u *)v69 = 0;
            continue_b97:
                v66 = v66 + 1;
            } while (v66 != 16);
            v65 = v65 + 784;
        } while ((uint64_t)v65 != (uint64_t)v64 * 784 + (uint64_t)v63);
        v63 = (void *)a1->f0x80_64;
    }
    a1->f0x7c_32 = 0;
    if (v63 != NULL) {
        sub_144d9c130(v63);
    }
    a1->f0x78_32 = 0;
    a1->f0x80_64 = 0;
    v74 = (void *)a1->f0x70_64;
    v75 = a1->f0x68_32;
    if (v75 != 0) {
        v76 = v74;
        do {
            v77 = 0;
            do {
                v78 = v76 + v77;
                if (sub_overflow_s8(0, *(uint8_t *)v78)) goto continue_b113;
                *(uint8_t *)v78 = 128;
                v79 = (uint64_t)v76 + 16 + v77 * 48;
                v80 = (void *)(v79 + 40);
                v81 = *(ptr_u *)v80;
                v82 = (void *)(v79 + 36);
                v83 = *(uint32_u *)v82;
                if (v83 != 0) {
                    v84 = ((uint64_t)v83 << 3) + ((uint64_t)v83 << 4);
                    do {
                        VCALL(v81, 0)(v81, 0);
                        v81 = v81 + 24;
                        v84 = v84 - 24;
                    } while (v84 != 0);
                    v81 = *(ptr_u *)v80;
                }
                *(uint32_u *)v82 = 0;
                if (v81 != NULL) {
                    sub_144d9c130(v81);
                }
                *(uint32_u *)(v79 + 32) = 0;
                *(uint64_u *)v80 = 0;
            continue_b113:
                v77 = v77 + 1;
            } while (v77 != 16);
            v76 = v76 + 784;
        } while ((uint64_t)v76 != (uint64_t)v75 * 784 + (uint64_t)v74);
        v74 = (void *)a1->f0x70_64;
    }
    a1->f0x6c_32 = 0;
    if (v74 != NULL) {
        sub_144d9c130(v74);
    }
    a1->f0x68_32 = 0;
    a1->f0x70_64 = 0;
    v85 = (void *)a1->f0x60_64;
    v86 = a1->f0x58_32;
    if (v86 != 0) {
        v87 = v85;
        do {
            v88 = 0;
            do {
                v89 = v87 + v88;
                if (sub_overflow_s8(0, *(uint8_t *)v89)) goto continue_b131;
                *(uint8_t *)v89 = 128;
                v90 = (uint64_t)v87 + 16 + v88 * 48;
                *(uint32_u *)(v90 + 28) = 0;
                v91 = (void *)(v90 + 32);
                v92 = *(uint64_u *)v91;
                if (v92 != 0) {
                    sub_144d9c130(v92);
                }
                *(uint32_u *)(v90 + 24) = 0;
                *(uint64_u *)v91 = 0;
                v93 = (void *)(v90 + 16);
                v94 = *(ptr_u *)v93;
                v95 = (void *)(v90 + 12);
                v96 = *(uint32_u *)v95;
                if (v96 != 0) {
                    v97 = v94 + 24;
                    v98 = ((uint64_t)v96 << 3) + ((uint64_t)v96 << 5);
                    do {
                        sub_142ad2f80(v97);
                        sub_142ad2f80((void *)v97 - 16);
                        v97 = (void *)v97 + 40;
                        v98 = v98 - 40;
                    } while (v98 != 0);
                    v94 = *(ptr_u *)v93;
                }
                *(uint32_u *)v95 = 0;
                if (v94 != NULL) {
                    sub_144d9c130(v94);
                }
                *(uint32_u *)(v90 + 8) = 0;
                *(uint64_u *)v93 = 0;
            continue_b131:
                v88 = v88 + 1;
            } while (v88 != 16);
            v87 = v87 + 784;
        } while ((uint64_t)v87 != (uint64_t)v86 * 784 + (uint64_t)v85);
        v85 = (void *)a1->f0x60_64;
    }
    a1->f0x5c_32 = 0;
    if (v85 != NULL) {
        sub_144d9c130(v85);
    }
    a1->f0x58_32 = 0;
    a1->f0x60_64 = 0;
    a1->f0x44_32 = 0;
    v99 = a1->f0x48_64;
    if (v99 != 0) {
        sub_144d9c130(v99);
    }
    a1->f0x40_32 = 0;
    a1->f0x48_64 = 0;
    v100 = (void *)a1->f0x38_64;
    v101 = a1->f0x34_32;
    if (v101 != 0) {
        v102 = v100 + 24;
        v103 = ((uint64_t)v101 << 3) + ((uint64_t)v101 << 5);
        do {
            sub_142ad2f80(v102);
            sub_142ad2f80((void *)v102 - 16);
            v102 = (void *)v102 + 40;
            v103 = v103 - 40;
        } while (v103 != 0);
        v100 = (void *)a1->f0x38_64;
    }
    a1->f0x34_32 = 0;
    if (v100 != NULL) {
        sub_144d9c130(v100);
    }
    a1->f0x30_32 = 0;
    a1->f0x38_64 = 0;
    return;
}
