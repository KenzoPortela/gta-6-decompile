#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1413e0dc0.h"
#include "unsorted/140001000.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140101200.h"
#include "unsorted/14063af30.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144f1f5f0.h"
#include "unsorted/144f924c0.h"
#include "unsorted/144f97130.h"
#include "unsorted/145024b40.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/14573bc70.h"
#include "unsorted/1457581c0.h"
#include "unsorted/1457582d0.h"

void sub_1413e0dc0(void *a1)
{
    void *v1, *v3, *v5, *v27, *v52, *v71;
    uint64_t v2, v19, v22, v26, v33, v34, v35, v37, v47, v49, v56, v57, v58, v59, v60, v65, v67, v68,
        v70, v73, v75, v76;
    uint32_t v4, v9, v11, v12, v13, v14, v15, v17, v18, v21, v23, v24, v25, v29, v30, v31, v32, v38, v41,
        v42, v43, v44, v45, v46, v48, v50, v51, v53, v54, v55, v62, v64, v69, v74;
    struct s_1413e0dc0_34 *v6, *v10;
    struct s_1413e0dc0_35 *v7;
    struct s_1413e0dc0_36 *v8;
    uint128_t v16, v20;
    struct s_1413e0dc0_38 *v28;
    uint16_t v36, v66, v72;
    uint8_t v39, v40;
    struct s_1413e0dc0_40 *v61;
    struct class_146393690 *v63;
    uint8_t local_428[8];
    uint8_t local_420[8];
    uint64_t local_418;
    uint8_t local_410[40];
    uint8_t local_3e8[40];
    uint8_t local_3c0[17];
    uint8_t local_3ac[17];
    uint128_t local_398;
    uint8_t local_380[24];
    uint8_t local_368[256];
    uint8_t local_268[32];
    uint8_t local_248[72];

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        return;
    }
    local_398 = *(uint128_t *)(((char *)(v1)) + 112);
    sub_144dc3790(&local_398, local_248);
    *(v256_u *)local_268 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_248[16] = 0;
    *(uint8_t *)&local_248[24] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)&g_14ab76f20;
    *(ptr_u *)&local_380[16] = local_368;
    *(uint64_u *)&local_380[8] = 32;
    *(ptr_u *)local_380 = (void *)&g_146540970;
    *(uint32_u *)&local_248[56] = 109;
    *(uint128_u *)&local_248[40] = 0;
    *(uint128_u *)&local_248[28] = 0;
    *(uint32_u *)&local_248[32] = 256;
    *(uint32_u *)&local_248[60] = 2;
    *(uint64_u *)&local_248[64] = v2;
    sub_145024b40(((struct s_140004850_16 *)(local_268)), local_380);
    v3 = *(ptr_u *)&local_380[16];
    v4 = *(uint32_u *)&local_380[12];
    if (v4 != 0) {
        v5 = v3;
        do {
            v6 = ((struct s_1413e0dc0_34 *)(*(ptr_u *)v5));
            v7 = (struct s_1413e0dc0_35 *)sub_144f93d60(v6->f0x24_32, ((void *)(v6->f0x28_64)), 40);
            if (v7 == NULL) goto continue_b14;
            v8 = (struct s_1413e0dc0_36 *)sub_1413e14d0(v6->f0x14_32);
            v9 = v7->f0x18_32;
            if (v9 == 0) {
                v10 = v6;
            } else {
                v10 = (struct s_1413e0dc0_34 *)sub_144f1f810(v9);
            }
            v11 = *(uint32_u *)&g_149e40d78;
            if (v11 != 0) {
                v12 = v10->f0x14_32;
                *(uint64_u *)local_428 = *(uint64_u *)&g_149e40d80;
                v13 = ((v12 >> 16) ^ v12) * 0x85ebca6b;
                v14 = ((v13 >> 13) ^ v13) * 0xc2b2ae35;
                v15 = (v14 >> 16) ^ v14;
                v16 = (uint8_t)v15 & 0x7f;
                v17 = v15 >> 7;
                for (;;) {
                    v18 = v17 & (v11 - 1);
                    v19 = (uint64_t)v18 * 528;
                    v20 = *(uint128_t *)(*(uint64_u *)local_428 + v19);
                    v21 = movemask8x16(v_eq8x16(v20, v_shuffle8x16(v16, v16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v21 != 0) {
                        v22 = v19 + *(uint64_u *)local_428 + 16;
                        v23 = (uint16_t)v21;
                        do {
                            v24 = ctz32(v23);
                            if (*(uint32_u *)(v22 + (v24 << 5)) != v12) goto continue_1413e118f;
                            v25 = (v18 << 4) | v24;
                            v26 = ((v24 & 0xf) << 5) + (*(uint64_u *)local_428 + (uint64_t)(v25 >> 4) * 528) + 16;
                            local_418 = v26;
                            if (v25 == -1) goto break_b10;
                            if (*(uint8_t *)(local_418 + 30) != 0) goto continue_b14;
                            v27 = (void *)local_418;
                            *(uint8_t *)(((char *)(v27)) + 28) = 1;
                            if (*(uint8_t *)(((char *)(v27)) + 29) != 1) goto break_b10;
                            *(uint8_t *)a1 = 1;
                            v28 = (struct s_1413e0dc0_38 *)local_418;
                            v29 = *(uint32_u *)((v25 != -1 ? v26 : 0) + 8) << 4;
                            *(uint32_u *)local_428 = v29;
                            *(uint64_u *)&local_410[24] = v28->f0x10_64;
                            if (v29 == 0) {
                                *(uint32_u *)local_420 = 0;
                            } else {
                                *(uint32_u *)local_420 = 0;
                                while ((v30 = *(uint32_u *)local_420, sub_overflow_s8(0, *(uint8_t *)((v30 & 0xf) + ((uint64_t)(v30 >> 4) * 144 + *(uint64_u *)&local_410[24]))))) {
                                    v31 = *(uint32_u *)local_420 + 1;
                                    *(uint32_u *)local_420 = v31;
                                    if (*(uint32_u *)local_428 == v31) {
                                        *(uint32_u *)local_420 = *(uint32_u *)local_428;
                                        break;
                                    }
                                }
                            }
                            v32 = *(uint32_u *)local_420;
                            v33 = (uint64_t)v29 * 9;
                            v34 = (uint64_t)(v32 >> 4) * 144 + ((uint64_t)(v32 & 0xf) << 3);
                            if (v34 != v33) {
                                *(uint64_u *)&local_3e8[32] = v33 + 16;
                                *(uint64_u *)&local_410[32] = v34 + 16;
                                do {
                                    sub_14573bc70(&local_410[4]);
                                    v35 = *(uint64_u *)&local_410[24] + *(uint64_u *)&local_410[32];
                                    *(uint8_t *)local_410 = *(uint8_t *)(v35 + 4);
                                    *(uint8_t *)&local_410[16] = 1;
                                    v36 = *(uint16_u *)&local_410[13];
                                    v37 = *(uint64_u *)&local_410[1];
                                    v38 = *(uint32_u *)&local_410[9];
                                    v39 = *(uint8_t *)&local_410[15];
                                    *(uint32_u *)&local_3e8[16] = *(uint32_u *)&local_410[16];
                                    v40 = *(uint8_t *)local_410;
                                    *(uint64_u *)&local_3e8[1] = v37;
                                    *(uint32_u *)&local_3e8[9] = v38;
                                    *(uint8_t *)&local_3e8[15] = v39;
                                    *(uint16_u *)&local_3e8[13] = v36;
                                    *(uint8_t *)local_3e8 = v40;
                                    v41 = *(uint32_u *)v35;
                                    sub_1457582d0(v10->f0x14_32, v41, v41, ((struct s_140003340_34 *)(local_3e8)));
                                    v42 = *(uint32_u *)local_428;
                                    if (*(uint32_u *)local_420 == v42) {
                                        v43 = v42;
                                        goto continue_b53;
                                    }
                                    v44 = *(uint32_u *)local_420;
                                    for (;;) {
                                        v45 = v44 + 1;
                                        v46 = *(uint32_u *)local_428;
                                        if (v45 >= v46) {
                                            if (v45 == v46) break;
                                            v44 = v45;
                                        } else {
                                            if (!sub_overflow_s8(0, *(uint8_t *)((v45 & 0xf) + ((uint64_t)(v45 >> 4) * 144 + *(uint64_u *)&local_410[24])))) {
                                                v43 = v45;
                                                goto continue_b53;
                                            }
                                            v44 = v45;
                                        }
                                    }
                                    v43 = *(uint32_u *)local_428;
                                continue_b53:
                                    *(uint32_u *)local_420 = v43;
                                    v47 = (uint64_t)(v43 >> 4) * 144 + ((uint64_t)(v43 & 0xf) << 3) + 16;
                                    *(uint64_u *)&local_410[32] = v47;
                                } while (v47 != *(uint64_u *)&local_3e8[32]);
                            }
                            *(uint8_t *)(local_418 + 29) = 0;
                            goto break_b10;
                        continue_1413e118f:
                            v48 = (v23 - 1) & v23;
                            v23 = v48;
                        } while (v23 != 0);
                    }
                    if (movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0)) != 0) break;
                    v17 = v18 + 1;
                }
            }
        break_b10:
            if (v10 == NULL) {
                v49 = 0;
            } else {
                v49 = ((uint64_t)(sub_144f93d60(v10->f0x24_32, ((void *)(v10->f0x28_64)), 39)));
            }
            if (v8 == NULL) {
                v50 = v7->f0x8_32;
                if (v50 != 0) {
                    v51 = *(uint32_u *)&g_149e40d68;
                    v52 = *(ptr_u *)&g_149e40d70;
                    *(uint64_u *)local_428 = v51;
                    v53 = v51 << 4;
                    if (v53 == 0) {
                        v54 = 0;
                    } else {
                        v54 = 0;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v52)) + (uint64_t)(v54 >> 4) * 272 + (v54 & 0xf)))) break;
                            v55 = v54 + 1;
                            if (v53 == v55) {
                                v54 = v53;
                                break;
                            }
                            v54 = v55;
                        }
                    }
                    v56 = (uint64_t)(v54 >> 4) * 272;
                    v57 = (uint8_t)(v54 << 4);
                    v58 = (uint64_t)((uint32_t)*(uint64_u *)local_428 & 0xfffffff) * 272;
                    *(uint64_u *)local_420 = v56;
                    *(uint64_u *)local_428 = v58;
                    if (v56 + v57 != v58) {
                        v59 = *(uint64_u *)local_420;
                        *(uint64_u *)local_428 = *(uint64_u *)local_428 + 16;
                        v60 = v59 + v57 + 16;
                        for (;;) {
                            v61 = ((struct s_1413e0dc0_40 *)(*(ptr_u *)(((char *)(v52)) + v60 + 8)));
                            if (v61->f0x8_32 == v50) {
                                if (v61->f0xc_f32 > v7->f0xc_f32) goto continue_b14;
                                v61->f0x4a_8 = 1;
                            }
                            if (v54 == v53) {
                                v62 = v53;
                                goto continue_b73;
                            }
                            v62 = v54 + 1;
                            for (;;) {
                                if (v62 >= v53) {
                                    if (v62 == v53) break;
                                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v52)) + (uint64_t)(v62 >> 4) * 272 + (v62 & 0xf)))) goto continue_b73;
                                v62 = v62 + 1;
                            }
                            v62 = v53;
                        continue_b73:
                            v60 = (uint64_t)(v62 >> 4) * 272 + (uint8_t)(v62 << 4) + 16;
                            if (v60 == *(uint64_u *)local_428) break;
                            v54 = v62;
                        }
                    }
                }
                if (v49 == 0) goto continue_b14;
                *(ptr_u *)local_428 = ((char *)((void *)v6)) + 20;
                v63 = (struct class_146393690 *)sub_144f97130(80);
                if (v63 != NULL) {
                    ((struct class_146393690 *)(v63))->ctor(*(uint32_u *)*(uint64_u *)local_428, v10->f0x14_32, v7);
                }
                sub_145758e30(((struct s_1400155c0_1 *)(local_410)), ((void *)(*(uint64_u *)local_428)));
                if (*(uint8_t *)&local_410[16] == 1) {
                    v64 = *(uint32_u *)&local_410[12];
                    v65 = ((v64 & 0xf) << 4) + ((uint64_t)(v64 >> 4) * 272 + *(uint64_u *)local_410);
                    *(uint32_u *)(v65 + 16) = *(uint32_u *)*(uint64_u *)local_428;
                    *(ptr_u *)(v65 + 24) = v63;
                }
                *(uint8_t *)a1 = 1;
                v66 = v7->f0x28_16;
                if (v66 != 0) {
                    v67 = v7->f0x20_64;
                    *(uint64_u *)local_428 = (uint32_t)v66 << 2;
                    *(uint64_u *)local_420 = v67;
                    v68 = 0;
                    do {
                        v69 = v6->f0x84_32;
                        v70 = v7->f0x8_64;
                        *(uint8_t *)local_3ac = 1;
                        *(uint64_u *)&local_3ac[4] = v70;
                        v71 = *(ptr_u *)local_420;
                        *(uint32_u *)&local_3ac[12] = v69;
                        *(uint8_t *)&local_3ac[16] = 0;
                        sub_1457582d0(v10->f0x14_32, *(uint32_u *)(((char *)(v71)) + v68), v6->f0x14_32, ((struct s_140003340_34 *)(local_3ac)));
                        v68 = v68 + 4;
                    } while (*(uint64_u *)local_428 != v68);
                }
                v72 = v7->f0x38_16;
                if (v72 == 0) goto continue_b14;
                *(uint64_u *)local_428 = v7->f0x30_64;
                v73 = 0;
                for (;;) {
                    v74 = v6->f0x84_32;
                    v75 = v7->f0x8_64;
                    *(uint64_u *)local_420 = v73;
                    *(uint8_t *)local_3c0 = 0;
                    *(uint64_u *)&local_3c0[4] = v75;
                    v76 = *(uint64_u *)local_428;
                    *(uint32_u *)&local_3c0[12] = v74;
                    *(uint8_t *)&local_3c0[16] = 0;
                    sub_1457582d0(v10->f0x14_32, *(uint32_u *)(v76 + v73), v6->f0x14_32, ((struct s_140003340_34 *)(local_3c0)));
                    v73 = *(uint64_u *)local_420 + 4;
                    if ((uint32_t)v72 << 2 == v73) break;
                }
            } else {
                v8->f0x48_8 = 1;
            }
        continue_b14:
            v5 = ((char *)(v5)) + 8;
        } while ((uint64_t)v5 != (uint64_t)v3 + ((uint64_t)v4 << 3));
        v3 = *(ptr_u *)&local_380[16];
    }
    *(uint32_u *)&local_380[12] = 0;
    if ((void *)local_368 != v3 && v3 != NULL) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    return;
}

void *sub_1413e14d0(uint32_t a1)
{
    uint32_t v1, v2, v3, v4, v7, v8, v11, v12, v13, v14, v15;
    void *v5, *v9;
    uint128_t v6, v10;

    v1 = *(uint32_u *)&g_149e40d68;
    if (v1 == 0) {
        return NULL;
    }
    v2 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = (v3 >> 16) ^ v3;
    v5 = *(ptr_u *)&g_149e40d70;
    v6 = (uint8_t)v4 & 0x7f;
    v7 = v4 >> 7;
    for (;;) {
        v8 = v7 & (v1 - 1);
        v9 = ((char *)(v5)) + (uint64_t)v8 * 272;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = (uint16_t)v11;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(((char *)(v9)) + 16 + (v13 << 4)) != a1) goto continue_1413e1582;
                v14 = (v8 << 4) | v13;
                if (v14 == -1) {
                    return NULL;
                }
                return *(ptr_u *)(((char *)(v5)) + (uint64_t)(v14 >> 4) * 272 + ((v13 & 0xf) << 4) + 24);
            continue_1413e1582:
                v15 = (v12 - 1) & v12;
                v12 = v15;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    return NULL;
}
