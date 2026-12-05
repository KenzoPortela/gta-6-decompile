#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141db6c80.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1400607c0.h"
#include "unsorted/14016d020.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14041bc50.h"
#include "unsorted/1412be990.h"
#include "unsorted/14249ee20.h"
#include "unsorted/1424d46d0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145b24010.h"

void sub_141db6c80(void)
{
    struct s_141db6c80_32 *v1;
    struct s_14249ee20_0 *v2;
    uint32_t v3, v6, v12, v13, v32, v33, v35, v38, v40, v41, v44, v45, v46, v47, v48, v50, v51, v52, v53,
        v54, v55, v57, v58, v59, v61, v63, v64, v65, v68;
    uint64_t v4, v7, v10, v15, v49, v60, v66, v70;
    struct s_141db6c80_33 *v5;
    struct s_141db6c80_34 *v8;
    void *v9, *v14, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29,
        *v30, *v31, *v34, *v39, *v42, *v56, *v62, *v67;
    struct s_141db6c80_35 *v11;
    struct s_141db6c80_36 *v36;
    uint8_t v37;
    uint128_t v43;
    struct s_141db6c80_37 *v69;
    uint64_t local_120;
    uint8_t local_118[32];
    uint8_t local_f8[32];
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[64];

    v1 = *(ptr_u *)&g_14763b230;
    v2 = (struct s_14249ee20_0 *)v1->f0x8_64;
    v3 = v1->f0x4_32;
    if (v3 != 0) {
        v4 = (uint64_t)v3 * 344;
        do {
            sub_14249ee20(v2);
            v2 = (void *)v2 + 344;
            v4 = v4 - 344;
        } while (v4 != 0);
        v2 = (struct s_14249ee20_0 *)v1->f0x8_64;
    }
    v1->f0x4_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    v1->f0x8_64 = 0;
    v1->f0x0_32 = 0;
    v5 = *(ptr_u *)&g_14abcd238;
    sub_1401bd1f0(local_98, 0, 0);
    *(uint64_u *)&local_98[29] = 0;
    *(uint64_u *)&local_98[24] = 0;
    *(uint32_u *)&local_98[37] = 1;
    *(uint8_t *)&local_98[41] = 1;
    *(uint64_u *)&local_98[44] = 0;
    *(uint64_u *)&local_98[56] = 0;
    *(v256_u *)local_118 = v256(0, 0, 0, 0);
    *(v256_u *)local_f8 = v256(0, 0, 0, 0);
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_98[16] = 0xffffffff00000198;
    v6 = v5->f0x4_32 + 1;
    v7 = 0xffffffffffffff40;
    for (;;) {
        if (v6 == 1) {
            v8 = (void *)v5 + 96;
            break;
        }
        v9 = (void *)v5->f0x8_64;
        v10 = v7 + 192;
        if (*(uint32_u *)(v9 + v7 + 336) == 408) {
            v8 = v9 + v10;
            break;
        }
        v6 = v6 - 1;
        v7 = v10;
    }
    sub_1403c9020(local_98);
    if (v8->f0x94_32 != -1) {
        sub_145b24010(v8, *(uint64_u *)&g_14763b230);
    }
    v11 = *(ptr_u *)&g_14763b230;
    v12 = v11->f0x20_32;
    if (v12 == 0) {
        v13 = 0;
    } else {
        v14 = (void *)v11->f0x28_64;
        v15 = 0;
        do {
            v16 = v14 + v15;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v16 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v16 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v16 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v16 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = v16 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = v16 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = v16 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = v16 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = v16 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = v16 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = v16 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = v16 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = v16 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = v16 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = v16 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v15 = v15 + 272;
        } while ((uint64_t)v12 * 272 != v15);
        v13 = v11->f0x20_32 * 1392 / 100;
    }
    v11->f0x24_32 = 0;
    v32 = v11->f0x4_32;
    if (v13 >= v32) {
        v33 = v32;
    } else {
        sub_1424d8ce0((void *)v11 + 32, v32);
        v11 = *(ptr_u *)&g_14763b230;
        v33 = v11->f0x4_32;
    }
    if (v33 != 0) {
        v34 = (void *)v11->f0x8_64;
        local_120 = (uint64_t)v33 * 344 + (uint64_t)v34;
        do {
            v35 = *(uint32_u *)v34;
            v36 = *(ptr_u *)&g_14763b230;
            v37 = (uint8_t)v35 & 0x7f;
            for (;;) {
                v38 = v36->f0x20_32;
                if (v38 != 0) {
                    v39 = (void *)v36->f0x28_64;
                    v40 = v38 - 1;
                    v41 = (v35 >> 7) & v40;
                    for (;;) {
                        v42 = v39 + (uint64_t)v41 * 272;
                        v43 = *(uint128_t *)v42;
                        v44 = movemask8x16(v_eq8x16(v43, v_shuffle8x16((uint128_t)v37, (uint128_t)v37, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v44 != 0) {
                            v45 = (uint16_t)v44;
                            do {
                                v46 = ctz32(v45);
                                if (*(uint32_u *)(v42 + 16 + (v46 << 4)) != v35) goto continue_141db6f70;
                                v47 = v38 << 4;
                                v48 = v46 | (v41 << 4);
                                if (v48 == v47) goto break_b76;
                                v49 = v48;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v39 + (uint64_t)((uint32_t)v49 >> 4) * 272 + ((uint32_t)v49 & 0xf)))) goto break_b76;
                                    if (v47 - 1 == (uint32_t)v49) goto break_b76;
                                    v49 = (uint32_t)(v49 + 1);
                                }
                            continue_141db6f70:
                                v50 = (v45 - 1) & v45;
                                v45 = v50;
                            } while (v45 != 0);
                        }
                        v51 = movemask8x16(v_select8x16(v43, v_neg8x16(v43), v43) & v_ne8x16(v43, 0));
                        if (v51 != 0) break;
                        v41 = (v41 + 1) & v40;
                    }
                    v52 = v36->f0x24_32;
                    if (v52 == v38 * 1392 / 100) {
                        v53 = v52;
                        goto continue_b65;
                    }
                    v54 = ctz32(v51);
                    *(uint8_t *)(v42 + v54) = v37;
                    v36->f0x24_32 = v36->f0x24_32 + 1;
                    v55 = (v41 << 4) | v54;
                    v56 = (void *)v36->f0x28_64;
                    v57 = v36->f0x20_32 << 4;
                    if (v55 == v57) {
                        v58 = v55;
                    } else {
                        v58 = v55;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v56 + (uint64_t)(v58 >> 4) * 272 + (v58 & 0xf)))) break;
                            v59 = v58 + 1;
                            if (v57 == v59) {
                                v58 = v57;
                                break;
                            }
                            v58 = v59;
                        }
                    }
                    v60 = ((v58 & 0xf) << 4) + ((uint64_t)v56 + (uint64_t)(v58 >> 4) * 272);
                    *(uint32_u *)(v60 + 16) = v35;
                    *(ptr_u *)(v60 + 24) = v34;
                    break;
                }
                v53 = 0;
            continue_b65:
                sub_1424d8ce0((void *)v36 + 32, v53 << 1);
            }
        break_b76:
            v34 = v34 + 344;
        } while ((uint64_t)v34 != local_120);
        v11 = *(ptr_u *)&g_14763b230;
    }
    v61 = v11->f0x10_32;
    v62 = (void *)v11->f0x18_64;
    v63 = v61 << 4;
    if (v63 == 0) {
        v64 = 0;
    } else {
        v64 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v62 + (uint64_t)(v64 >> 4) * 784 + (v64 & 0xf)))) break;
            v65 = v64 + 1;
            if (v63 == v65) {
                v64 = v63;
                break;
            }
            v64 = v65;
        }
    }
    v66 = (uint64_t)(v64 >> 4) * 784 + (v64 & 0xf) * 48;
    if (v66 == (uint64_t)(v61 & 0xfffffff) * 784) {
        return;
    }
    v67 = v62 + (v66 + 16);
    do {
        sub_1424d8e70(v67 + 8, *(uint32_u *)v67);
        if (v64 == v63) {
            v68 = v63;
            goto continue_b94;
        }
        v68 = v64 + 1;
        for (;;) {
            if (v68 >= v63) {
                if (v68 == v63) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v62 + (uint64_t)(v68 >> 4) * 784 + (v68 & 0xf)))) goto continue_b94;
            v68 = v68 + 1;
        }
        v68 = v63;
    continue_b94:
        v69 = *(ptr_u *)&g_14763b230;
        v70 = (v68 & 0xf) * 48 + ((uint64_t)(v68 >> 4) * 784 + (uint64_t)v62);
        v67 = (void *)(v70 + 16);
        v64 = v68;
    } while (v70 != (uint64_t)(v69->f0x10_32 & 0xfffffff) * 784 + v69->f0x18_64);
    return;
}
