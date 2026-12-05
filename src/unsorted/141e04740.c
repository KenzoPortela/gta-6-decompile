#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141e04740.h"
#include "unsorted/140a03670.h"
#include "unsorted/140bb2c30.h"
#include "unsorted/141400f80.h"
#include "unsorted/141a978c0.h"
#include "unsorted/142d3fab0.h"
#include "unsorted/144d9a260.h"

void sub_141e04740(struct s_141e04740_0 *a1)
{
    uint128_t xmm7;
    uint16_t v1, v5, v66;
    uint128_t v2, v24, v29, v36, v40, v44, v49, v56, v60;
    struct s_141e04740_0 *v3;
    uint32_t v4, v9, v16, v19;
    void *v6, *v10, *v15, *v17, *v20, *v22, *v23, *v27, *v28, *v32, *v33, *v34, *v35, *v42, *v43, *v47,
        *v48, *v52, *v53, *v54, *v55, *v62;
    uint64_t v7, v8, v11, v12, v13, v14, v18, v21, v25, v26, v31, v37, v38, v45, v46, v51, v57, v58;
    v256_t v30, v39, v41, v50, v59, v61;
    int32_t v63, v65;
    bool v64;
    struct s_140a03670_0 *v67;
    uint64_t local_70;

    v1 = a1->f0x10_16;
    local_70 = (uint64_t)a1;
    if (v1 != 0) {
        v2 = v_eq32x4(xmm7, xmm7);
        v3 = a1;
        v4 = 0;
        do {
            v5 = *(uint16_u *)&g_14aa55320;
            v6 = *(ptr_u *)&g_14aa55318;
            v7 = (uint64_t)v4 << 4;
            v8 = v3->f0x8_64 + v7;
            v9 = *(uint32_u *)v8;
            if (*(uint8_t *)&g_14aa55310 == 0) {
                if (v5 == 0) goto L_b15;
                v10 = v6;
                v11 = 0;
                while (*(uint32_u *)v10 != v9) {
                    v11 = v11 + 1;
                    if (v5 == v11) goto L_b15;
                    v10 = v10 + 16;
                }
            } else {
                if (v5 == 0) goto L_b15;
                v12 = v5;
                v13 = (uint64_t)v6;
                do {
                    v14 = v12 >> 1;
                    v15 = (void *)(v13 + (v14 << 4));
                    v16 = *(uint32_u *)v15;
                    v12 = v16 >= v9 ? v14 : ~v14 + v12;
                    v13 = v16 < v9 ? (uint64_t)v15 + 16 : v13;
                } while ((int64_t)v12 > 0);
                if (v13 == ((uint32_t)v5 << 4) + (uint64_t)v6 || *(uint32_u *)v13 != v9) goto L_b15;
                v11 = (v13 - (uint64_t)v6) >> 4;
            }
            if ((uint32_t)v11 != -1) {
                v17 = v6 + ((uint64_t)(uint32_t)v11 << 4) + 8;
                sub_142d41530(v17);
                goto continue_b52;
            }
        L_b15:
            *(uint8_t *)&g_14aa55310 = 0;
            if (v5 != *(uint16_u *)&g_14aa55322) {
                v18 = v5;
            } else {
                v19 = (uint64_t)v5 + 16;
                v20 = (void *)sub_144d9c140(8, v19 << 4);
                v21 = (uint32_t)v5 << 4;
                memcpy(v20, v6, v21);
                v22 = v20 + v21;
                v23 = v22 + 16;
                v24 = v_shuffle64x2((uint128_t)(uint64_t)v22, (uint128_t)(uint64_t)v23, 0, 2);
                v25 = v_truncsats32to16x4(v_eq64x2(v24, 0));
                v26 = v_truncsats32to16x4((((uint128_t)v25 << 64) | v25) ^ v2);
                if (((uint8_t)v26 & 1) != 0) {
                    *(uint32_u *)v22 = 0;
                }
                v27 = v22 + 32;
                v28 = v22 + 48;
                if (((uint8_t)(v26 >> 16) & 1) != 0) {
                    *(uint32_u *)v23 = 0;
                }
                v29 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v27, (uint128_t)(uint64_t)v28, 0, 2), v24), v256(0, 0, 0, 0)));
                v30 = concat256_128(v29, v29);
                v31 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v31 & 1) != 0) {
                    *(uint32_u *)v27 = 0;
                }
                if (((uint8_t)(v31 >> 16) & 1) != 0) {
                    *(uint32_u *)v28 = 0;
                }
                v32 = v22 + 96;
                v33 = v22 + 112;
                v34 = v22 + 64;
                v35 = v22 + 80;
                v36 = v_shuffle64x2((uint128_t)(uint64_t)v34, (uint128_t)(uint64_t)v35, 0, 2);
                v37 = v_truncsats32to16x4(v_eq64x2(v36, 0));
                v38 = v_truncsats32to16x4((((uint128_t)v37 << 64) | v37) ^ v2);
                if (((uint8_t)(v38 >> 32) & 1) != 0) {
                    *(uint32_u *)v34 = 0;
                }
                if (((uint8_t)(v38 >> 48) & 1) != 0) {
                    *(uint32_u *)v35 = 0;
                }
                v39 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v32, (uint128_t)(uint64_t)v33, 0, 2), v36), v256(0, 0, 0, 0));
                v40 = v_truncsats32to16x8(v39);
                v41 = concat256_128(v40, v40);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v32 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v39, v39, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v33 = 0;
                }
                v42 = v22 + 128;
                v43 = v22 + 144;
                v44 = v_shuffle64x2((uint128_t)(uint64_t)v42, (uint128_t)(uint64_t)v43, 0, 2);
                v45 = v_truncsats32to16x4(v_eq64x2(v44, 0));
                v46 = v_truncsats32to16x4((((uint128_t)v45 << 64) | v45) ^ v2);
                if (((uint8_t)v46 & 1) != 0) {
                    *(uint32_u *)v42 = 0;
                }
                v47 = v22 + 160;
                v48 = v22 + 176;
                if (((uint8_t)(v46 >> 16) & 1) != 0) {
                    *(uint32_u *)v43 = 0;
                }
                v49 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v47, (uint128_t)(uint64_t)v48, 0, 2), v44), v256(0, 0, 0, 0)));
                v50 = concat256_128(v49, v49);
                v51 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v51 & 1) != 0) {
                    *(uint32_u *)v47 = 0;
                }
                if (((uint8_t)(v51 >> 16) & 1) != 0) {
                    *(uint32_u *)v48 = 0;
                }
                v52 = v22 + 192;
                v53 = v22 + 224;
                v54 = v22 + 208;
                v55 = v22 + 240;
                v56 = v_shuffle64x2((uint128_t)(uint64_t)v52, (uint128_t)(uint64_t)v54, 0, 2);
                v57 = v_truncsats32to16x4(v_eq64x2(v56, 0));
                v58 = v_truncsats32to16x4((((uint128_t)v57 << 64) | v57) ^ v2);
                if (((uint8_t)(v58 >> 32) & 1) != 0) {
                    *(uint32_u *)v52 = 0;
                }
                if (((uint8_t)(v58 >> 48) & 1) != 0) {
                    *(uint32_u *)v54 = 0;
                }
                v59 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v53, (uint128_t)(uint64_t)v55, 0, 2), v56), v256(0, 0, 0, 0));
                v60 = v_truncsats32to16x8(v59);
                v61 = concat256_128(v60, v60);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v53 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v59, v59, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v55 = 0;
                }
                if (v6 != NULL) {
                    sub_144d9c130(v6);
                }
                *(uint16_u *)&g_14aa55322 = v19;
                *(ptr_u *)&g_14aa55318 = v20;
                v18 = *(uint16_u *)&g_14aa55320;
                v6 = v20;
            }
            *(uint16_u *)&g_14aa55320 = v18 + 1;
            v62 = v6 + ((uint32_t)(uint16_t)v18 << 4);
            *(uint32_u *)v62 = *(uint32_u *)v8;
            v17 = v62 + 8;
        continue_b52:
            v63 = v4 + 1;
            *(uint64_u *)v17 = *(uint64_u *)(v3->f0x8_64 + v7 + 8);
            v64 = v63 >= v3->f0x10_16;
            v65 = v64 ? 0 : v63;
            v3 = v64 ? NULL : v3;
            v4 = v65;
        } while (((v3 != NULL) | (v4 != 0)) != 0);
    }
    a1->f0x10_16 = 0;
    a1->f0x0_8 = 1;
    if (*(uint8_t *)&g_14aa55310 == 0) {
        v66 = *(uint16_u *)&g_14aa55320;
        if (v66 != 0) {
            v67 = *(ptr_u *)&g_14aa55318;
            sub_140a03670(v67, (void *)v67 + ((uint32_t)v66 << 4), v66);
        }
        *(uint8_t *)&g_14aa55310 = 1;
    }
    return;
}

void sub_141e04ca0(struct s_141e04ca0_0 *a1)
{
    uint16_t v1, v6, v41, v71;
    struct s_141e04ca0_0 *v2;
    uint32_t v3, v10, v20, v26, v31, v36, v53, v58, v63;
    void *v4, *v7, *v9, *v11, *v14, *v17, *v21, *v23, *v25, *v27, *v29, *v30, *v32, *v34, *v35, *v37,
        *v39, *v43, *v44, *v46, *v48, *v50, *v52, *v54, *v59, *v64;
    uint64_t v5, v8, v12, v13, v16, v19, v22, v24, v28, v33, v38, v40, v42, v45, v47, v49, v51, v55, v56,
        v57, v60, v61, v62, v65, v66, v67;
    int64_t v15;
    struct s_141e04ca0_32 *v18;
    int32_t v68, v70;
    bool v69;
    struct s_142d41550_0 *v72;
    uint32_t local_8c;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    v1 = a1->f0x10_16;
    local_88 = (uint64_t)a1;
    if (v1 != 0) {
        v2 = a1;
        v3 = 0;
        do {
            v4 = (void *)v2->f0x8_64;
            v5 = v3;
            v6 = *(uint16_u *)&g_14aa552f0;
            v7 = *(ptr_u *)&g_14aa552e8;
            v8 = v5 * 96;
            v9 = v4 + v8;
            v10 = *(uint32_u *)v9;
            if (*(uint8_t *)&g_14aa552e0 == 0) {
                if (v6 == 0) goto L_b17;
                v11 = v7;
                v12 = 0;
                while (*(uint32_u *)v11 != v10) {
                    v12 = v12 + 1;
                    if (v6 == v12) goto L_b17;
                    v11 = v11 + 96;
                }
            } else {
                if (v6 == 0) goto L_b17;
                v13 = v6;
                v14 = v7;
                v15 = v6;
                do {
                    v16 = v13 >> 1;
                    v17 = v14 + ((v16 + (v13 & 0xfffffffffffffffe)) << 5);
                    if (*(uint32_u *)v17 >= v10) {
                        v13 = v16;
                    } else {
                        v13 = ~v16 + v15;
                        v14 = v17 + 96;
                    }
                    v15 = v13;
                } while (v15 > 0);
                if ((uint64_t)v14 == ((uint32_t)((uint64_t)v6 * 3) << 5) + (uint64_t)v7 || *(uint32_u *)v14 != v10) goto L_b17;
                v12 = ((uint64_t)v14 - (uint64_t)v7) / 96;
            }
            if ((uint32_t)v12 != -1) {
                v18 = v7 + (uint64_t)(uint32_t)v12 * 96 + 8;
                sub_142d41530(v18);
                goto L_b51;
            }
        L_b17:
            *(uint8_t *)&g_14aa552e0 = 0;
            if (v6 != *(uint16_u *)&g_14aa552f2) {
                v19 = v6;
            } else {
                v20 = (uint64_t)v6 + 16;
                local_78 = (uint64_t)v4;
                local_70 = v8;
                local_68 = (uint64_t)v2;
                local_60 = v5;
                local_80 = v6;
                local_8c = v20;
                v21 = (void *)sub_144d9c140(8, (uint64_t)(v20 << 5) * 3);
                if (v6 != 0) {
                    v22 = 0;
                    do {
                        v23 = v21 + v22;
                        if (v23 == NULL) goto continue_141e04f3b;
                        v24 = (uint64_t)v7 + 88 + v22;
                        *(uint32_u *)v23 = *(uint32_u *)(v24 - 88);
                        *(uint128_u *)(v23 + 8) = *(uint128_u *)(v24 - 80);
                        v25 = v23 + 24;
                        *(uint128_u *)v25 = 0;
                        v26 = *(uint32_u *)(v24 - 60);
                        if (v26 != 0) {
                            v27 = *(ptr_u *)(v24 - 56);
                            v28 = (uint64_t)v26 << 2;
                            v29 = (void *)sub_144d9c140(4, v28);
                            *(ptr_u *)(v23 + 32) = v29;
                            if (v29 == NULL) {
                                __trap("bp");
                            }
                            *(uint32_u *)v25 = v26;
                            memcpy(v29, v27, v28);
                            *(uint32_u *)(v23 + 28) = v26;
                        }
                        *(uint32_u *)(v23 + 48) = *(uint32_u *)(v24 - 40);
                        *(uint64_u *)(v23 + 40) = *(uint64_u *)(v24 - 48);
                        v30 = v23 + 56;
                        *(uint128_u *)v30 = 0;
                        v31 = *(uint32_u *)(v24 - 28);
                        if (v31 != 0) {
                            v32 = *(ptr_u *)(v24 - 24);
                            v33 = ((uint64_t)v31 << 2) + ((uint64_t)v31 << 3);
                            v34 = (void *)sub_144d9c140(4, v33);
                            *(ptr_u *)(v23 + 64) = v34;
                            if (v34 == NULL) {
                                __trap("bp");
                            }
                            *(uint32_u *)v30 = v31;
                            memcpy(v34, v32, v33);
                            *(uint32_u *)(v23 + 60) = v31;
                        }
                        v35 = v23 + 72;
                        *(uint128_u *)v35 = 0;
                        v36 = *(uint32_u *)(v24 - 12);
                        if (v36 != 0) {
                            v37 = *(ptr_u *)(v24 - 8);
                            v38 = ((uint64_t)v36 << 2) + ((uint64_t)v36 << 3);
                            v39 = (void *)sub_144d9c140(4, v38);
                            *(ptr_u *)(v23 + 80) = v39;
                            if (v39 == NULL) {
                                __trap("bp");
                            }
                            *(uint32_u *)v35 = v36;
                            memcpy(v39, v37, v38);
                            *(uint32_u *)(v23 + 76) = v36;
                        }
                        *(uint32_u *)(v23 + 88) = *(uint32_u *)v24;
                    continue_141e04f3b:
                        v22 = v22 + 96;
                    } while ((uint64_t)((uint32_t)v6 << 5) * 3 != v22);
                }
                v40 = ((uint32_t)((uint64_t)v6 * 3) << 5) + (uint64_t)v21;
                if (v21 != NULL) {
                    *(uint32_u *)v40 = 0;
                    sub_141400f80(v40 + 8);
                }
                *(uint32_u *)(v40 + 96) = 0;
                sub_141400f80(v40 + 104);
                *(uint32_u *)(v40 + 192) = 0;
                sub_141400f80(v40 + 200);
                *(uint32_u *)(v40 + 288) = 0;
                sub_141400f80(v40 + 296);
                *(uint32_u *)(v40 + 384) = 0;
                sub_141400f80(v40 + 392);
                *(uint32_u *)(v40 + 480) = 0;
                sub_141400f80(v40 + 488);
                *(uint32_u *)(v40 + 576) = 0;
                sub_141400f80(v40 + 584);
                *(uint32_u *)(v40 + 672) = 0;
                sub_141400f80(v40 + 680);
                *(uint32_u *)(v40 + 768) = 0;
                sub_141400f80(v40 + 776);
                *(uint32_u *)(v40 + 864) = 0;
                sub_141400f80(v40 + 872);
                *(uint32_u *)(v40 + 960) = 0;
                sub_141400f80(v40 + 968);
                *(uint32_u *)(v40 + 1056) = 0;
                sub_141400f80(v40 + 1064);
                *(uint32_u *)(v40 + 1152) = 0;
                sub_141400f80(v40 + 1160);
                *(uint32_u *)(v40 + 1248) = 0;
                sub_141400f80(v40 + 1256);
                *(uint32_u *)(v40 + 1344) = 0;
                sub_141400f80(v40 + 1352);
                *(uint32_u *)(v40 + 1440) = 0;
                sub_141400f80(v40 + 1448);
                v41 = *(uint16_u *)&g_14aa552f2;
                if (v41 != 0) {
                    v42 = 0;
                    do {
                        v43 = v7 + v42;
                        *(uint32_u *)(v43 + 76) = 0;
                        v44 = v43 + 80;
                        v45 = *(uint64_u *)v44;
                        if (v45 != 0) {
                            sub_144d9c130(v45);
                        }
                        *(uint32_u *)(v43 + 72) = 0;
                        *(uint64_u *)v44 = 0;
                        *(uint32_u *)(v43 + 60) = 0;
                        v46 = v43 + 64;
                        v47 = *(uint64_u *)v46;
                        if (v47 != 0) {
                            sub_144d9c130(v47);
                        }
                        *(uint32_u *)(v43 + 56) = 0;
                        *(uint64_u *)v46 = 0;
                        *(uint32_u *)(v43 + 28) = 0;
                        v48 = v43 + 32;
                        v49 = *(uint64_u *)v48;
                        if (v49 != 0) {
                            sub_144d9c130(v49);
                        }
                        *(uint32_u *)(v43 + 24) = 0;
                        *(uint64_u *)v48 = 0;
                        v42 = v42 + 96;
                    } while ((uint64_t)((uint32_t)v41 << 5) * 3 != v42);
                }
                if (v7 != NULL) {
                    sub_144d9c130(v7);
                }
                *(uint16_u *)&g_14aa552f2 = v20;
                *(ptr_u *)&g_14aa552e8 = v21;
                v19 = *(uint16_u *)&g_14aa552f0;
                v7 = v21;
            }
            *(uint16_u *)&g_14aa552f0 = v19 + 1;
            v50 = v7 + ((uint32_t)((uint64_t)(uint16_t)v19 * 3) << 5);
            *(uint32_u *)v50 = *(uint32_u *)v9;
            v18 = v50 + 8;
        L_b51:
            v51 = v2->f0x8_64 + v8;
            v52 = (void *)(v51 + 8);
            *(uint128_u *)v18 = *(uint128_u *)v52;
            if (v52 == v18) {
                v18->f0x28_32 = *(uint32_u *)(v51 + 48);
                v18->f0x20_64 = *(uint64_u *)(v51 + 40);
            } else {
                v18->f0x14_32 = 0;
                v53 = *(uint32_u *)(v51 + 28);
                if (v53 != 0) {
                    v54 = *(ptr_u *)(v51 + 32);
                    v55 = (uint64_t)v53 << 2;
                    if (v18->f0x10_32 < v53) {
                        v56 = v18->f0x18_64;
                        if (v56 != 0) {
                            sub_144d9c130(v56);
                        }
                        v18->f0x18_64 = 0;
                        v18->f0x10_32 = 0;
                        v57 = sub_144d9c140(4, v55);
                        v18->f0x18_64 = v57;
                        if (v57 == 0) {
                            __trap("bp");
                        }
                        v18->f0x10_32 = v53;
                    }
                    memcpy(v18->f0x18_64, v54, v55);
                    v18->f0x14_32 = v53;
                }
                v18->f0x28_32 = *(uint32_u *)(v51 + 48);
                v18->f0x20_64 = *(uint64_u *)(v51 + 40);
                v18->f0x34_32 = 0;
                v58 = *(uint32_u *)(v51 + 60);
                if (v58 != 0) {
                    v59 = *(ptr_u *)(v51 + 64);
                    v60 = ((uint64_t)v58 << 2) + ((uint64_t)v58 << 3);
                    if (v18->f0x30_32 < v58) {
                        v61 = v18->f0x38_64;
                        if (v61 != 0) {
                            sub_144d9c130(v61);
                        }
                        v18->f0x38_64 = 0;
                        v18->f0x30_32 = 0;
                        v62 = sub_144d9c140(4, v60);
                        v18->f0x38_64 = v62;
                        if (v62 == 0) {
                            __trap("bp");
                        }
                        v18->f0x30_32 = v58;
                    }
                    memcpy(v18->f0x38_64, v59, v60);
                    v18->f0x34_32 = v58;
                }
                v18->f0x44_32 = 0;
                v63 = *(uint32_u *)(v51 + 76);
                if (v63 == 0) goto continue_b72;
                v64 = *(ptr_u *)(v51 + 80);
                v65 = ((uint64_t)v63 << 2) + ((uint64_t)v63 << 3);
                if (v18->f0x40_32 < v63) {
                    v66 = v18->f0x48_64;
                    if (v66 != 0) {
                        sub_144d9c130(v66);
                    }
                    v18->f0x48_64 = 0;
                    v18->f0x40_32 = 0;
                    v67 = sub_144d9c140(4, v65);
                    v18->f0x48_64 = v67;
                    if (v67 == 0) {
                        __trap("bp");
                    }
                    v18->f0x40_32 = v63;
                }
                memcpy(v18->f0x48_64, v64, v65);
                v18->f0x44_32 = v63;
            }
        continue_b72:
            v68 = v3 + 1;
            v18->f0x50_32 = *(uint32_u *)(v51 + 88);
            v69 = v68 >= v2->f0x10_16;
            v70 = v69 ? 0 : v68;
            v2 = v69 ? NULL : v2;
            v3 = v70;
        } while (((v2 != NULL) | (v3 != 0)) != 0);
    }
    a1->f0x10_16 = 0;
    a1->f0x0_8 = 1;
    if (*(uint8_t *)&g_14aa552e0 == 0) {
        v71 = *(uint16_u *)&g_14aa552f0;
        if (v71 != 0) {
            v72 = *(ptr_u *)&g_14aa552e8;
            sub_142d41550(v72, (void *)v72 + ((uint32_t)((uint64_t)v71 * 3) << 5), v71);
        }
        *(uint8_t *)&g_14aa552e0 = 1;
    }
    return;
}
