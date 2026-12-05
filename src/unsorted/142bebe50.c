#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142bebe50.h"
#include "unsorted/140164010.h"
#include "unsorted/14087d240.h"
#include "unsorted/144d9a260.h"

void sub_142bebe50(struct s_142bebe50_0 *a1)
{
    uint16_t v1, v3, v5, v74;
    uint64_t v2, v7, v8, v9, v10, v11, v14, v15, v17, v22, v25, v28, v31, v34, v37, v40, v43, v46, v49,
        v52, v55, v58, v61, v64, v67, v70, v73, v77, v80, v83;
    struct s_142bebe50_32 *v4;
    void *v6, *v12, *v16, *v18, *v19, *v20, *v23, *v26, *v27, *v29, *v30, *v32, *v33, *v35, *v36, *v38,
        *v39, *v41, *v42, *v44, *v45, *v47, *v48, *v50, *v51, *v53, *v54, *v56, *v57, *v59, *v60, *v62,
        *v63, *v65, *v66, *v68, *v69, *v71, *v72, *v78, *v81, *v82;
    uint32_t v13, v21, v24, v79;
    struct s_142bebe50_33 *v75, *v76;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a1->f0x48_16;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(a1->f0x40_64 + (v2 << 3));
            if (v4 == NULL) goto continue_b15;
            v5 = v4->f0x72_16;
            if (v5 != 0) {
                v6 = (void *)v4->f0x68_64;
                v7 = 0;
                do {
                    sub_140164010(*(uint64_u *)(v6 + v7 + 88));
                    v7 = v7 + 128;
                } while ((uint32_t)v5 << 7 != v7);
                if (v6 != NULL) {
                    sub_144d9c130(v6);
                }
            }
            if (v4->f0x2a_16 != 0) {
                v8 = v4->f0x20_64;
                if (v8 != 0) {
                    sub_144d9c130(v8);
                }
            }
            if (v4->f0x12_16 != 0) {
                v9 = v4->f0x8_64;
                if (v9 != 0) {
                    sub_144d9c130(v9);
                }
            }
            sub_144d9c130(v4);
            v3 = a1->f0x48_16;
        continue_b15:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    if (a1->f0x4a_16 != 0) {
        v10 = a1->f0x40_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
    }
    sub_14087d240((void *)a1 + 48);
    v11 = a1->f0x38_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    a1->f0x38_64 = 0;
    v12 = (void *)a1->f0x28_64;
    v13 = a1->f0x20_32;
    if (v13 != 0) {
        local_50 = (uint64_t)a1;
        v14 = (uint64_t)v13 * 528 + (uint64_t)v12;
        local_48 = v14;
        do {
            v15 = 0;
            do {
                v16 = v12 + v15;
                if (sub_overflow_s8(0, *(uint8_t *)v16)) goto continue_b32;
                *(uint8_t *)v16 = 128;
                v17 = (uint64_t)v12 + 16 + (v15 << 5);
                v18 = (void *)(v17 + 24);
                v19 = *(ptr_u *)v18;
                v20 = (void *)(v17 + 20);
                v21 = *(uint32_u *)v20;
                if (v21 != 0) {
                    v22 = 0;
                    do {
                        sub_140164010(*(uint64_u *)(v19 + v22 + 8));
                        v22 = v22 + 16;
                    } while ((uint64_t)v21 << 4 != v22);
                    v19 = *(ptr_u *)v18;
                }
                *(uint32_u *)v20 = 0;
                if (v19 != NULL) {
                    sub_144d9c130(v19);
                }
                *(uint32_u *)(v17 + 16) = 0;
                *(uint64_u *)v18 = 0;
            continue_b32:
                v15 = v15 + 1;
            } while (v15 != 16);
            v12 = v12 + 528;
        } while ((uint64_t)v12 != v14);
        v12 = (void *)a1->f0x28_64;
    }
    a1->f0x24_32 = 0;
    if (v12 != NULL) {
        sub_144d9c130(v12);
    }
    a1->f0x20_32 = 0;
    a1->f0x28_64 = 0;
    v23 = (void *)a1->f0x18_64;
    v24 = a1->f0x10_32;
    if (v24 != 0) {
        v25 = 0;
        do {
            v26 = v23 + v25;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
                *(uint32_u *)(v26 + 28) = 0;
                v27 = v26 + 32;
                v28 = *(uint64_u *)v27;
                if (v28 != 0) {
                    sub_144d9c130(v28);
                }
                *(uint32_u *)(v26 + 24) = 0;
                *(uint64_u *)v27 = 0;
            }
            v29 = v26 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
                *(uint32_u *)(v26 + 92) = 0;
                v30 = v26 + 96;
                v31 = *(uint64_u *)v30;
                if (v31 != 0) {
                    sub_144d9c130(v31);
                }
                *(uint32_u *)(v26 + 88) = 0;
                *(uint64_u *)v30 = 0;
            }
            v32 = v26 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
                *(uint32_u *)(v26 + 156) = 0;
                v33 = v26 + 160;
                v34 = *(uint64_u *)v33;
                if (v34 != 0) {
                    sub_144d9c130(v34);
                }
                *(uint32_u *)(v26 + 152) = 0;
                *(uint64_u *)v33 = 0;
            }
            v35 = v26 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
                *(uint32_u *)(v26 + 220) = 0;
                v36 = v26 + 224;
                v37 = *(uint64_u *)v36;
                if (v37 != 0) {
                    sub_144d9c130(v37);
                }
                *(uint32_u *)(v26 + 216) = 0;
                *(uint64_u *)v36 = 0;
            }
            v38 = v26 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
                *(uint32_u *)(v26 + 284) = 0;
                v39 = v26 + 288;
                v40 = *(uint64_u *)v39;
                if (v40 != 0) {
                    sub_144d9c130(v40);
                }
                *(uint32_u *)(v26 + 280) = 0;
                *(uint64_u *)v39 = 0;
            }
            v41 = v26 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
                *(uint32_u *)(v26 + 348) = 0;
                v42 = v26 + 352;
                v43 = *(uint64_u *)v42;
                if (v43 != 0) {
                    sub_144d9c130(v43);
                }
                *(uint32_u *)(v26 + 344) = 0;
                *(uint64_u *)v42 = 0;
            }
            v44 = v26 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                *(uint8_t *)v44 = 128;
                *(uint32_u *)(v26 + 412) = 0;
                v45 = v26 + 416;
                v46 = *(uint64_u *)v45;
                if (v46 != 0) {
                    sub_144d9c130(v46);
                }
                *(uint32_u *)(v26 + 408) = 0;
                *(uint64_u *)v45 = 0;
            }
            v47 = v26 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                *(uint8_t *)v47 = 128;
                *(uint32_u *)(v26 + 476) = 0;
                v48 = v26 + 480;
                v49 = *(uint64_u *)v48;
                if (v49 != 0) {
                    sub_144d9c130(v49);
                }
                *(uint32_u *)(v26 + 472) = 0;
                *(uint64_u *)v48 = 0;
            }
            v50 = v26 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                *(uint8_t *)v50 = 128;
                *(uint32_u *)(v26 + 540) = 0;
                v51 = v26 + 544;
                v52 = *(uint64_u *)v51;
                if (v52 != 0) {
                    sub_144d9c130(v52);
                }
                *(uint32_u *)(v26 + 536) = 0;
                *(uint64_u *)v51 = 0;
            }
            v53 = v26 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                *(uint8_t *)v53 = 128;
                *(uint32_u *)(v26 + 604) = 0;
                v54 = v26 + 608;
                v55 = *(uint64_u *)v54;
                if (v55 != 0) {
                    sub_144d9c130(v55);
                }
                *(uint32_u *)(v26 + 600) = 0;
                *(uint64_u *)v54 = 0;
            }
            v56 = v26 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                *(uint8_t *)v56 = 128;
                *(uint32_u *)(v26 + 668) = 0;
                v57 = v26 + 672;
                v58 = *(uint64_u *)v57;
                if (v58 != 0) {
                    sub_144d9c130(v58);
                }
                *(uint32_u *)(v26 + 664) = 0;
                *(uint64_u *)v57 = 0;
            }
            v59 = v26 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                *(uint8_t *)v59 = 128;
                *(uint32_u *)(v26 + 732) = 0;
                v60 = v26 + 736;
                v61 = *(uint64_u *)v60;
                if (v61 != 0) {
                    sub_144d9c130(v61);
                }
                *(uint32_u *)(v26 + 728) = 0;
                *(uint64_u *)v60 = 0;
            }
            v62 = v26 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                *(uint8_t *)v62 = 128;
                *(uint32_u *)(v26 + 796) = 0;
                v63 = v26 + 800;
                v64 = *(uint64_u *)v63;
                if (v64 != 0) {
                    sub_144d9c130(v64);
                }
                *(uint32_u *)(v26 + 792) = 0;
                *(uint64_u *)v63 = 0;
            }
            v65 = v26 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
                *(uint8_t *)v65 = 128;
                *(uint32_u *)(v26 + 860) = 0;
                v66 = v26 + 864;
                v67 = *(uint64_u *)v66;
                if (v67 != 0) {
                    sub_144d9c130(v67);
                }
                *(uint32_u *)(v26 + 856) = 0;
                *(uint64_u *)v66 = 0;
            }
            v68 = v26 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
                *(uint8_t *)v68 = 128;
                *(uint32_u *)(v26 + 924) = 0;
                v69 = v26 + 928;
                v70 = *(uint64_u *)v69;
                if (v70 != 0) {
                    sub_144d9c130(v70);
                }
                *(uint32_u *)(v26 + 920) = 0;
                *(uint64_u *)v69 = 0;
            }
            v71 = v26 + 15;
            if (sub_overflow_s8(0, *(uint8_t *)v71)) goto continue_b103;
            *(uint8_t *)v71 = 128;
            *(uint32_u *)(v26 + 988) = 0;
            v72 = v26 + 992;
            v73 = *(uint64_u *)v72;
            if (v73 != 0) {
                sub_144d9c130(v73);
            }
            *(uint32_u *)(v26 + 984) = 0;
            *(uint64_u *)v72 = 0;
        continue_b103:
            v25 = v25 + 1040;
        } while ((uint64_t)v24 * 1040 != v25);
        v23 = (void *)a1->f0x18_64;
    }
    a1->f0x14_32 = 0;
    if (v23 != NULL) {
        sub_144d9c130(v23);
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    v74 = a1->f0xa_16;
    if (v74 == 0) {
        return;
    }
    v75 = (struct s_142bebe50_33 *)a1->f0x0_64;
    v76 = v75;
    do {
        v76->f0xc0_64 = 4;
        if (v76->f0x2a_16 != 0) {
            v77 = v76->f0x20_64;
            if (v77 != 0) {
                sub_144d9c130(v77);
            }
        }
        v78 = (void *)v76->f0x18_64;
        v79 = v76->f0x14_32;
        if (v79 != 0) {
            v80 = 0;
            do {
                v81 = v78 + v80;
                *(uint32_u *)(v81 + 4) = 0;
                v82 = v81 + 8;
                v83 = *(uint64_u *)v82;
                if (v83 != 0) {
                    sub_144d9c130(v83);
                }
                *(uint32_u *)v81 = 0;
                *(uint64_u *)v82 = 0;
                v80 = v80 + 96;
            } while (((uint64_t)v79 << 5) + ((uint64_t)v79 << 6) != v80);
            v78 = (void *)v76->f0x18_64;
        }
        v76->f0x14_32 = 0;
        if (v78 != NULL) {
            sub_144d9c130(v78);
        }
        v76->f0x10_32 = 0;
        v76->f0x18_64 = 0;
        v76 = (void *)v76 + 272;
    } while ((uint64_t)v76 != (uint64_t)v74 * 272 + (uint64_t)v75);
    if (v75 != NULL) {
        sub_144d9c130(v75); return;
    }
    return;
}
