#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f6e3a0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140058f30.h"
#include "unsorted/14011f640.h"
#include "unsorted/1401338a0.h"
#include "unsorted/140162ff0.h"
#include "unsorted/141089140.h"
#include "unsorted/14139e130.h"
#include "unsorted/142ef8400.h"
#include "unsorted/144a60200.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145ea8110.h"

uint64_t sub_142f6e3a0(struct s_142f6e3a0_0 *a1, uint8_t a2)
{
    uint64_t v1, v3, v6, v9, v16, v17, v18, v25, v30, v31, v33, v34, v37, v39, v42;
    uint8_t v2;
    struct s_142f6e3a0_32 *v4;
    uint32_t v5, v7, v8, v11, v13, v14, v15, v26, v40, v41, v59, v60, v61;
    struct s_142f6e3a0_33 *v10;
    void *v12, *v19, *v24, *v27, *v35, *v36, *v38, *v43, *v44, *v45, *v46, *v47, *v48, *v49, *v50, *v51,
        *v52, *v53, *v54, *v55, *v56, *v57, *v58;
    uint128_t v20, v21, v22;
    uint16_t v23, v32;
    struct s_145ea8110_0 *v28;
    struct s_145ea8110_1 *v29;
    uint64_t local_e0;

    v1 = sub_144a60200();
    v2 = (uint8_t)v1 ^ 1;
    v3 = (v1 & 0xffffffffffffff00) | v2;
    if ((((a2 & 1) == 0) | v2) != 0) {
        return v3;
    }
    v4 = *(ptr_u *)&g_1499aaeb0;
    v5 = v4->f0xc_32;
    if (v5 == 0) {
        v6 = 0;
    } else {
        v3 = v4->f0x28_64;
        v7 = v4->f0x30_32;
        v6 = 0;
        for (;;) {
            if ((~*(uint32_u *)(v3 + ((uint64_t)((uint32_t)v6 & 0x1ffff) << 2)) & v7) == 0) break;
            v8 = (uint32_t)v6 + 1;
            if (v5 == v8) {
                return v3;
            }
            v6 = v8;
        }
    }
    if ((uint32_t)v6 == v5) {
        return v3;
    }
    v3 = v5;
    do {
        v9 = v4->f0x0_64 + v4->f0x8_32 * (uint32_t)v6;
        if (*(uint64_u *)(v9 + 104) != 0) {
            v10 = *(ptr_u *)(v9 + 112);
            if (v10 != NULL) {
                v11 = v10->f0x218_32;
                v12 = (void *)v10->f0x220_64;
                v13 = v11 << 4;
                if (v13 == 0) {
                    v14 = 0;
                } else {
                    v14 = 0;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v12 + (uint64_t)(v14 >> 4) * 528 + (v14 & 0xf)))) break;
                        v15 = v14 + 1;
                        if (v13 == v15) {
                            v14 = v13;
                            break;
                        }
                        v14 = v15;
                    }
                }
                v16 = (uint64_t)(v11 & 0xfffffff) * 528;
                v17 = (uint64_t)(v14 >> 4) * 528 + ((v14 & 0xf) << 5);
                if (v17 != v16) {
                    v18 = v17 + 16;
                    do {
                        v19 = v12 + v18;
                        v20 = *(uint128_t *)(v19 + 16);
                        v21 = *(uint32_u *)(v19 + 28);
                        v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
                        v23 = a1->f0x8_16;
                        v24 = (void *)a1->f0x0_64;
                        if (v23 != a1->f0xa_16) {
                            v25 = v23;
                        } else {
                            v26 = (uint64_t)v23 + 16;
                            v27 = (void *)sub_144d9c140(16, (uint64_t)(v26 << 5) * 3);
                            if (v23 != 0) {
                                v28 = v27 + 64;
                                v29 = v24 + 64;
                                v30 = (uint64_t)((uint32_t)v23 << 5) * 3;
                                for (;;) {
                                    if ((uint64_t)v28 != 64) {
                                        *(uint128_t *)((void *)v28 - 64) = *(uint128_t *)((void *)v29 - 64);
                                        *(uint128_t *)((void *)v28 - 48) = *(uint128_t *)((void *)v29 - 48);
                                        *(v256_u *)((void *)v28 - 32) = *(v256_u *)((void *)v29 - 32);
                                        *(uint128_u *)v28 = 0;
                                        sub_145ea8110(v28, v29);
                                        *(uint128_t *)((void *)v28 + 16) = *(uint128_t *)((void *)v29 + 16);
                                    }
                                    v29 = (void *)v29 + 96;
                                    local_e0 = (uint64_t)v29;
                                    if (v30 == 96) break;
                                    v28 = (void *)v28 + 96;
                                    v30 = v30 - 96;
                                }
                            }
                            v31 = ((uint32_t)((uint64_t)v23 * 3) << 5) + (uint64_t)v27;
                            if (v27 != NULL) {
                                *(uint64_u *)v31 = 0x7f7fffff7f7fffff;
                                *(uint64_u *)((void *)v31 + 8) = 0x7f7fffff7f7fffff;
                                *(uint64_u *)(v31 + 16) = 0xff7fffffff7fffff;
                                *(uint64_u *)((void *)(v31 + 16) + 8) = 0xff7fffffff7fffff;
                                *(uint128_u *)(v31 + 64) = 0;
                                *(uint128_u *)(v31 + 74) = 0;
                                *(uint16_u *)(v31 + 90) = 1;
                                *(uint8_t *)(v31 + 92) = 1;
                            }
                            *(uint64_u *)(v31 + 96) = 0x7f7fffff7f7fffff;
                            *(uint64_u *)((void *)(v31 + 96) + 8) = 0x7f7fffff7f7fffff;
                            *(uint64_u *)(v31 + 112) = 0xff7fffffff7fffff;
                            *(uint64_u *)((void *)(v31 + 112) + 8) = 0xff7fffffff7fffff;
                            *(uint128_u *)(v31 + 160) = 0;
                            *(uint128_u *)(v31 + 170) = 0;
                            *(uint16_u *)(v31 + 186) = 1;
                            *(uint8_t *)(v31 + 188) = 1;
                            *(uint64_u *)(v31 + 192) = 0x7f7fffff7f7fffff;
                            *(uint64_u *)((void *)(v31 + 192) + 8) = 0x7f7fffff7f7fffff;
                            *(uint64_u *)(v31 + 208) = 0xff7fffffff7fffff;
                            *(uint64_u *)((void *)(v31 + 208) + 8) = 0xff7fffffff7fffff;
                            *(uint128_u *)(v31 + 256) = 0;
                            *(uint128_u *)(v31 + 266) = 0;
                            *(uint16_u *)(v31 + 282) = 1;
                            *(uint8_t *)(v31 + 284) = 1;
                            *(uint64_u *)(v31 + 288) = 0x7f7fffff7f7fffff;
                            *(uint64_u *)((void *)(v31 + 288) + 8) = 0x7f7fffff7f7fffff;
                            *(uint64_u *)(v31 + 304) = 0xff7fffffff7fffff;
                            *(uint64_u *)((void *)(v31 + 304) + 8) = 0xff7fffffff7fffff;
                            *(uint128_u *)(v31 + 352) = 0;
                            *(uint128_u *)(v31 + 362) = 0;
                            *(uint16_u *)(v31 + 378) = 1;
                            *(uint8_t *)(v31 + 380) = 1;
                            *(uint64_u *)(v31 + 384) = 0x7f7fffff7f7fffff;
                            *(uint64_u *)((void *)(v31 + 384) + 8) = 0x7f7fffff7f7fffff;
                            *(uint64_u *)(v31 + 400) = 0xff7fffffff7fffff;
                            *(uint64_u *)((void *)(v31 + 400) + 8) = 0xff7fffffff7fffff;
                            *(uint128_u *)(v31 + 458) = 0;
                            *(uint128_u *)(v31 + 448) = 0;
                            *(uint8_t *)(v31 + 474) = 1;
                            *(uint16_u *)(v31 + 475) = 256;
                            *(uint64_u *)(v31 + 480) = 0x7f7fffff7f7fffff;
                            *(uint64_u *)((void *)(v31 + 480) + 8) = 0x7f7fffff7f7fffff;
                            *(uint64_u *)(v31 + 496) = 0xff7fffffff7fffff;
                            *(uint64_u *)((void *)(v31 + 496) + 8) = 0xff7fffffff7fffff;
                            *(uint128_u *)(v31 + 544) = 0;
                            *(uint128_u *)(v31 + 554) = 0;
                            *(uint8_t *)(v31 + 570) = 1;
                            *(uint16_u *)(v31 + 571) = 256;
                            *(uint64_u *)(v31 + 576) = 0x7f7fffff7f7fffff;
                            *(uint64_u *)((void *)(v31 + 576) + 8) = 0x7f7fffff7f7fffff;
                            *(uint64_u *)(v31 + 592) = 0xff7fffffff7fffff;
                            *(uint64_u *)((void *)(v31 + 592) + 8) = 0xff7fffffff7fffff;
                            *(uint128_u *)(v31 + 640) = 0;
                            *(uint128_u *)(v31 + 650) = 0;
                            *(uint16_u *)(v31 + 666) = 1;
                            *(uint8_t *)(v31 + 668) = 1;
                            *(uint64_u *)(v31 + 672) = 0x7f7fffff7f7fffff;
                            *(uint64_u *)((void *)(v31 + 672) + 8) = 0x7f7fffff7f7fffff;
                            *(uint64_u *)(v31 + 688) = 0xff7fffffff7fffff;
                            *(uint64_u *)((void *)(v31 + 688) + 8) = 0xff7fffffff7fffff;
                            *(uint128_u *)(v31 + 746) = 0;
                            *(uint128_u *)(v31 + 736) = 0;
                            *(uint16_u *)(v31 + 762) = 1;
                            *(uint8_t *)(v31 + 764) = 1;
                            *(uint64_u *)(v31 + 768) = 0x7f7fffff7f7fffff;
                            *(uint64_u *)((void *)(v31 + 768) + 8) = 0x7f7fffff7f7fffff;
                            *(uint64_u *)(v31 + 784) = 0xff7fffffff7fffff;
                            *(uint64_u *)((void *)(v31 + 784) + 8) = 0xff7fffffff7fffff;
                            *(uint128_u *)(v31 + 842) = 0;
                            *(uint128_u *)(v31 + 832) = 0;
                            *(uint16_u *)(v31 + 858) = 1;
                            *(uint8_t *)(v31 + 860) = 1;
                            *(uint64_u *)(v31 + 864) = 0x7f7fffff7f7fffff;
                            *(uint64_u *)((void *)(v31 + 864) + 8) = 0x7f7fffff7f7fffff;
                            *(uint64_u *)(v31 + 880) = 0xff7fffffff7fffff;
                            *(uint64_u *)((void *)(v31 + 880) + 8) = 0xff7fffffff7fffff;
                            *(uint128_u *)(v31 + 938) = 0;
                            *(uint128_u *)(v31 + 928) = 0;
                            *(uint16_u *)(v31 + 954) = 1;
                            *(uint8_t *)(v31 + 956) = 1;
                            *(uint64_u *)(v31 + 960) = 0x7f7fffff7f7fffff;
                            *(uint64_u *)((void *)(v31 + 960) + 8) = 0x7f7fffff7f7fffff;
                            *(uint64_u *)(v31 + 976) = 0xff7fffffff7fffff;
                            *(uint64_u *)((void *)(v31 + 976) + 8) = 0xff7fffffff7fffff;
                            *(uint128_u *)(v31 + 1034) = 0;
                            *(uint128_u *)(v31 + 1024) = 0;
                            *(uint16_u *)(v31 + 1050) = 1;
                            *(uint8_t *)(v31 + 1052) = 1;
                            *(uint64_u *)(v31 + 1056) = 0x7f7fffff7f7fffff;
                            *(uint64_u *)((void *)(v31 + 1056) + 8) = 0x7f7fffff7f7fffff;
                            *(uint64_u *)(v31 + 1072) = 0xff7fffffff7fffff;
                            *(uint64_u *)((void *)(v31 + 1072) + 8) = 0xff7fffffff7fffff;
                            *(uint128_u *)(v31 + 1130) = 0;
                            *(uint128_u *)(v31 + 1120) = 0;
                            *(uint16_u *)(v31 + 1146) = 1;
                            *(uint8_t *)(v31 + 1148) = 1;
                            *(uint64_u *)(v31 + 1152) = 0x7f7fffff7f7fffff;
                            *(uint64_u *)((void *)(v31 + 1152) + 8) = 0x7f7fffff7f7fffff;
                            *(uint64_u *)(v31 + 1168) = 0xff7fffffff7fffff;
                            *(uint64_u *)((void *)(v31 + 1168) + 8) = 0xff7fffffff7fffff;
                            *(uint128_u *)(v31 + 1226) = 0;
                            *(uint128_u *)(v31 + 1216) = 0;
                            *(uint16_u *)(v31 + 1242) = 1;
                            *(uint8_t *)(v31 + 1244) = 1;
                            *(uint64_u *)(v31 + 1248) = 0x7f7fffff7f7fffff;
                            *(uint64_u *)((void *)(v31 + 1248) + 8) = 0x7f7fffff7f7fffff;
                            *(uint64_u *)(v31 + 1264) = 0xff7fffffff7fffff;
                            *(uint64_u *)((void *)(v31 + 1264) + 8) = 0xff7fffffff7fffff;
                            *(uint128_u *)(v31 + 1322) = 0;
                            *(uint128_u *)(v31 + 1312) = 0;
                            *(uint16_u *)(v31 + 1338) = 1;
                            *(uint8_t *)(v31 + 1340) = 1;
                            *(uint64_u *)(v31 + 1344) = 0x7f7fffff7f7fffff;
                            *(uint64_u *)((void *)(v31 + 1344) + 8) = 0x7f7fffff7f7fffff;
                            *(uint64_u *)(v31 + 1360) = 0xff7fffffff7fffff;
                            *(uint64_u *)((void *)(v31 + 1360) + 8) = 0xff7fffffff7fffff;
                            *(uint128_u *)(v31 + 1418) = 0;
                            *(uint128_u *)(v31 + 1408) = 0;
                            *(uint16_u *)(v31 + 1434) = 1;
                            *(uint8_t *)(v31 + 1436) = 1;
                            *(uint64_u *)(v31 + 1440) = 0x7f7fffff7f7fffff;
                            *(uint64_u *)((void *)(v31 + 1440) + 8) = 0x7f7fffff7f7fffff;
                            *(uint64_u *)(v31 + 1456) = 0xff7fffffff7fffff;
                            *(uint64_u *)((void *)(v31 + 1456) + 8) = 0xff7fffffff7fffff;
                            *(uint128_u *)(v31 + 1514) = 0;
                            *(uint128_u *)(v31 + 1504) = 0;
                            *(uint16_u *)(v31 + 1530) = 1;
                            *(uint8_t *)(v31 + 1532) = 1;
                            v32 = a1->f0xa_16;
                            if (v32 != 0) {
                                v33 = (uint64_t)((uint32_t)v32 << 5) * 3;
                                local_e0 = v33;
                                v34 = 0;
                                for (;;) {
                                    v35 = v24 + v34;
                                    *(uint32_u *)(v35 + 68) = 0;
                                    v36 = v35 + 72;
                                    v37 = *(uint64_u *)v36;
                                    if (v37 != 0) {
                                        sub_144d9c130(v37);
                                    }
                                    *(uint32_u *)(v35 + 64) = 0;
                                    *(uint64_u *)v36 = 0;
                                    v34 = v34 + 96;
                                    if (v33 == v34) break;
                                }
                            }
                            if (v24 != NULL) {
                                sub_144d9c130(v24);
                            }
                            a1->f0xa_16 = v26;
                            a1->f0x0_64 = (uint64_t)v27;
                            v25 = a1->f0x8_16;
                            v24 = v27;
                        }
                        a1->f0x8_16 = v25 + 1;
                        v38 = v24 + ((uint32_t)((uint64_t)(uint16_t)v25 * 3) << 5);
                        *(uint128_t *)v38 = v_fsub32x4(v20, v22);
                        *(uint128_t *)(v38 + 16) = v_fadd32x4(v22, v20);
                        *(uint32_u *)(v38 + 68) = 0;
                        v39 = *(uint64_u *)(v38 + 72);
                        if (v39 != 0) {
                            sub_144d9c130(v39);
                        }
                        *(uint128_u *)(v38 + 64) = 0;
                        *(uint32_u *)(v38 + 80) = 0;
                        *(uint64_u *)(v38 + 84) = 0x100010000000b;
                        *(uint8_t *)(v38 + 92) = 1;
                        if (v14 == v13) {
                            v40 = v13;
                            goto continue_b36;
                        }
                        v40 = v14 + 1;
                        for (;;) {
                            if (v40 >= v13) {
                                if (v40 == v13) break;
                            } else if (!sub_overflow_s8(0, *(uint8_t *)(v12 + (uint64_t)(v40 >> 4) * 528 + (v40 & 0xf)))) goto continue_b36;
                            v40 = v40 + 1;
                        }
                        v40 = v13;
                    continue_b36:
                        v18 = (uint64_t)(v40 >> 4) * 528 + ((v40 & 0xf) << 5) + 16;
                        v14 = v40;
                    } while (v18 != v16 + 16);
                    v41 = v10->f0x218_32;
                    v12 = (void *)v10->f0x220_64;
                } else {
                    v41 = v11;
                }
                if (v41 != 0) {
                    v42 = 0;
                    do {
                        v43 = v12 + v42;
                        if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                            *(uint8_t *)v43 = 128;
                        }
                        v44 = v43 + 1;
                        if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                            *(uint8_t *)v44 = 128;
                        }
                        v45 = v43 + 2;
                        if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                            *(uint8_t *)v45 = 128;
                        }
                        v46 = v43 + 3;
                        if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                            *(uint8_t *)v46 = 128;
                        }
                        v47 = v43 + 4;
                        if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                            *(uint8_t *)v47 = 128;
                        }
                        v48 = v43 + 5;
                        if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                            *(uint8_t *)v48 = 128;
                        }
                        v49 = v43 + 6;
                        if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                            *(uint8_t *)v49 = 128;
                        }
                        v50 = v43 + 7;
                        if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                            *(uint8_t *)v50 = 128;
                        }
                        v51 = v43 + 8;
                        if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                            *(uint8_t *)v51 = 128;
                        }
                        v52 = v43 + 9;
                        if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                            *(uint8_t *)v52 = 128;
                        }
                        v53 = v43 + 10;
                        if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                            *(uint8_t *)v53 = 128;
                        }
                        v54 = v43 + 11;
                        if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                            *(uint8_t *)v54 = 128;
                        }
                        v55 = v43 + 12;
                        if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                            *(uint8_t *)v55 = 128;
                        }
                        v56 = v43 + 13;
                        if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                            *(uint8_t *)v56 = 128;
                        }
                        v57 = v43 + 14;
                        if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                            *(uint8_t *)v57 = 128;
                        }
                        v58 = v43 + 15;
                        if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                            *(uint8_t *)v58 = 128;
                        }
                        v42 = v42 + 528;
                    } while ((uint64_t)v41 * 528 != v42);
                }
                v10->f0x21c_32 = 0;
                v3 = v4->f0xc_32;
            }
        }
        v59 = v6 + 1;
        v60 = (uint32_t)v3 > v59 ? (uint32_t)v3 : v59;
        for (;;) {
            if (v60 - 1 == (uint32_t)v6) {
                v6 = v60;
                break;
            }
            v61 = (uint32_t)v6 + 1;
            if ((~*(uint32_u *)(v4->f0x28_64 + ((uint64_t)(v61 & 0x1ffff) << 2)) & v4->f0x30_32) == 0) {
                v6 = v61;
                break;
            }
            v6 = v61;
        }
    } while ((uint32_t)v6 != v5);
    return v3;
}
