#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453862d0.h"
#include "unsorted/140003ab0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1400053d0.h"
#include "unsorted/1400054d0.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/1406ed5a0.h"
#include "unsorted/1406ed5e0.h"
#include "unsorted/1406ed890.h"
#include "unsorted/1407ce9d0.h"
#include "unsorted/1416f8960.h"
#include "unsorted/1431344e0.h"
#include "unsorted/143136140.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145572a70.h"

void sub_1453862d0(struct s_1453862d0_0 *a1)
{
    struct s_1453862d0_32 *v1;
    struct s_1453862d0_33 *v2;
    uint32_t v3, v13, v33, v35, v36, v37, v40, v41, v43, v46, v48, v50, v51, v60, v61, v64, v69, v73,
        v74;
    void *v4, *v5, *v7, *v9, *v10, *v11, *v12, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24,
        *v25, *v26, *v27, *v28, *v29, *v30, *v34, *v42, *v45, *v59, *v71;
    uint64_t v6, v8, v14, v38, v39, v52, v53, v56, v58, v62, v67, v70, v72;
    struct s_1453862d0_36 *v31;
    struct s_1453862d0_37 *v32;
    struct s_1453862d0_38 *v44;
    struct s_1453862d0_39 *v47;
    struct s_1453862d0_40 *v49;
    struct s_1453862d0_41 *v54;
    struct s_1453862d0_42 *v55;
    uint8_t v57, v65;
    uint128_t v63;
    uint16_t v66;
    struct s_14313d7f0_0 *v68;
    uint64_t local_320;
    uint64_t local_318;
    uint8_t local_310[8];
    uint8_t local_308[8];
    uint64_t local_300;
    uint32_t local_2f4;
    uint8_t local_2f0[52];
    uint8_t local_2b8[265];
    uint8_t local_1a8[16];
    uint8_t local_198[52];
    uint8_t local_160[265];
    uint8_t local_50[16];

    v1 = (struct s_1453862d0_32 *)a1->f0x18_64;
    v2 = (struct s_1453862d0_33 *)v1->f0x8_64;
    if (v2 == NULL || (v2->f0x148_32 >= 18 && (v2->f0x158_8 & 1) == 0)) {
        if (*(uint32_u *)(a1->f0x8_64 + 60) != 0) {
            return;
        }
    }
    v3 = a1->f0x88_32;
    local_318 = (uint64_t)v1;
    local_320 = (uint64_t)a1;
    if (v3 != 0) {
        v4 = *(ptr_u *)(local_320 + 144);
        *(ptr_u *)local_310 = ((char *)(v4)) + (uint64_t)v3 * 5648;
        do {
            *(ptr_u *)local_308 = v4;
            v5 = v4;
            v6 = 0;
            do {
                v7 = ((char *)(v5)) + v6;
                if (sub_overflow_s8(0, *(uint8_t *)v7)) goto continue_b9;
                *(uint8_t *)v7 = 128;
                v8 = (uint64_t)v4 + 16 + v6 * 352;
                v9 = (void *)(v8 + 8);
                *(ptr_u *)v9 = (void *)&g_14671ce60;
                v10 = (void *)(v8 + 344);
                v11 = *(ptr_u *)v10;
                v12 = (void *)(v8 + 336);
                v13 = *(uint32_u *)v12;
                if (v13 != 0) {
                    v14 = 0;
                    do {
                        v15 = ((char *)(v11)) + v14;
                        if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                            *(uint8_t *)v15 = 128;
                            *(ptr_u *)(((char *)(v15)) + 24) = (void *)&g_14671ce40;
                            class_14671ce10__dtor((struct class_14671ce10 *)((uint64_t)v15 + 80));
                        }
                        v16 = ((char *)(v15)) + 1;
                        if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                            *(uint8_t *)v16 = 128;
                            *(ptr_u *)(((char *)(v15)) + 352) = (void *)&g_14671ce40;
                            class_14671ce10__dtor((struct class_14671ce10 *)((uint64_t)v15 + 408));
                        }
                        v17 = ((char *)(v15)) + 2;
                        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                            *(uint8_t *)v17 = 128;
                            *(ptr_u *)(((char *)(v15)) + 680) = (void *)&g_14671ce40;
                            class_14671ce10__dtor((struct class_14671ce10 *)((uint64_t)v15 + 736));
                        }
                        v18 = ((char *)(v15)) + 3;
                        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                            *(uint8_t *)v18 = 128;
                            *(ptr_u *)(((char *)(v15)) + 1008) = (void *)&g_14671ce40;
                            class_14671ce10__dtor((struct class_14671ce10 *)((uint64_t)v15 + 1064));
                        }
                        v19 = ((char *)(v15)) + 4;
                        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                            *(uint8_t *)v19 = 128;
                            *(ptr_u *)(((char *)(v15)) + 1336) = (void *)&g_14671ce40;
                            class_14671ce10__dtor((struct class_14671ce10 *)((uint64_t)v15 + 1392));
                        }
                        v20 = ((char *)(v15)) + 5;
                        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                            *(uint8_t *)v20 = 128;
                            *(ptr_u *)(((char *)(v15)) + 1664) = (void *)&g_14671ce40;
                            class_14671ce10__dtor((struct class_14671ce10 *)((uint64_t)v15 + 1720));
                        }
                        v21 = ((char *)(v15)) + 6;
                        if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                            *(uint8_t *)v21 = 128;
                            *(ptr_u *)(((char *)(v15)) + 1992) = (void *)&g_14671ce40;
                            class_14671ce10__dtor((struct class_14671ce10 *)((uint64_t)v15 + 2048));
                        }
                        v22 = ((char *)(v15)) + 7;
                        if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                            *(uint8_t *)v22 = 128;
                            *(ptr_u *)(((char *)(v15)) + 2320) = (void *)&g_14671ce40;
                            class_14671ce10__dtor((struct class_14671ce10 *)((uint64_t)v15 + 2376));
                        }
                        v23 = ((char *)(v15)) + 8;
                        if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                            *(uint8_t *)v23 = 128;
                            *(ptr_u *)(((char *)(v15)) + 2648) = (void *)&g_14671ce40;
                            class_14671ce10__dtor((struct class_14671ce10 *)((uint64_t)v15 + 2704));
                        }
                        v24 = ((char *)(v15)) + 9;
                        if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                            *(uint8_t *)v24 = 128;
                            *(ptr_u *)(((char *)(v15)) + 2976) = (void *)&g_14671ce40;
                            class_14671ce10__dtor((struct class_14671ce10 *)((uint64_t)v15 + 3032));
                        }
                        v25 = ((char *)(v15)) + 10;
                        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                            *(uint8_t *)v25 = 128;
                            *(ptr_u *)(((char *)(v15)) + 3304) = (void *)&g_14671ce40;
                            class_14671ce10__dtor((struct class_14671ce10 *)((uint64_t)v15 + 3360));
                        }
                        v26 = ((char *)(v15)) + 11;
                        if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                            *(uint8_t *)v26 = 128;
                            *(ptr_u *)(((char *)(v15)) + 3632) = (void *)&g_14671ce40;
                            class_14671ce10__dtor((struct class_14671ce10 *)((uint64_t)v15 + 3688));
                        }
                        v27 = ((char *)(v15)) + 12;
                        if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                            *(uint8_t *)v27 = 128;
                            *(ptr_u *)(((char *)(v15)) + 3960) = (void *)&g_14671ce40;
                            class_14671ce10__dtor((struct class_14671ce10 *)((uint64_t)v15 + 4016));
                        }
                        v28 = ((char *)(v15)) + 13;
                        if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                            *(uint8_t *)v28 = 128;
                            *(ptr_u *)(((char *)(v15)) + 4288) = (void *)&g_14671ce40;
                            class_14671ce10__dtor((struct class_14671ce10 *)((uint64_t)v15 + 4344));
                        }
                        v29 = ((char *)(v15)) + 14;
                        if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                            *(uint8_t *)v29 = 128;
                            *(ptr_u *)(((char *)(v15)) + 4616) = (void *)&g_14671ce40;
                            class_14671ce10__dtor((struct class_14671ce10 *)((uint64_t)v15 + 4672));
                        }
                        v30 = ((char *)(v15)) + 15;
                        if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                            *(uint8_t *)v30 = 128;
                            *(ptr_u *)(((char *)(v15)) + 4944) = (void *)&g_14671ce40;
                            class_14671ce10__dtor((struct class_14671ce10 *)((uint64_t)v15 + 5000));
                        }
                        v14 = v14 + 5264;
                    } while ((uint64_t)v13 * 5264 != v14);
                    v11 = *(ptr_u *)v10;
                    v5 = *(ptr_u *)local_308;
                }
                *(uint32_u *)(v8 + 340) = 0;
                if (v11 != NULL) {
                    sub_144d9c130(((uint64_t)(v11)));
                }
                *(uint32_u *)v12 = 0;
                *(uint64_u *)v10 = 0;
                *(ptr_u *)v9 = (void *)&g_14671ce40;
                class_14671ce10__dtor((struct class_14671ce10 *)(v8 + 64));
            continue_b9:
                v6 = v6 + 1;
            } while (v6 != 16);
            v4 = ((char *)(v5)) + 5648;
        } while ((uint64_t)v4 != *(uint64_u *)local_310);
    }
    v31 = (struct s_1453862d0_36 *)local_320;
    v32 = (struct s_1453862d0_37 *)local_318;
    v31->f0x8c_32 = 0;
    v33 = v32->f0x4d0_32;
    v34 = (void *)v32->f0x4e0_64;
    v35 = v33 << 4;
    if (v35 == 0) {
        v36 = 0;
    } else {
        v36 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v34)) + (uint64_t)(v36 >> 4) * 272 + (v36 & 0xf)))) break;
            v37 = v36 + 1;
            if (v35 == v37) {
                v36 = v35;
                break;
            }
            v36 = v37;
        }
    }
    v38 = (uint64_t)(v33 & 0xfffffff) * 272;
    v39 = (uint64_t)(v36 >> 4) * 272 + (uint8_t)(v36 << 4);
    if (v39 == v38) {
        v40 = 0;
        v41 = v35;
        v42 = v34;
        v43 = v33;
    } else {
        v44 = ((struct s_140003ab0_36 *)(((char *)(v34)) + (v39 + 16)));
        v40 = 0;
        do {
            v45 = (void *)v44->f0x8_64;
            if (v45 != NULL) {
                v40 = v40 + (uint8_t)VCALL(v45, 12)(v45, v44, v39, v38);
            }
            if (v36 == v35) {
                v46 = v35;
                goto continue_b64;
            }
            v46 = v36 + 1;
            for (;;) {
                if (v46 >= v35) {
                    if (v46 == v35) {
                        v46 = v35;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v34)) + (uint64_t)(v46 >> 4) * 272 + (v46 & 0xf)))) break;
                v46 = v46 + 1;
            }
        continue_b64:
            v47 = (struct s_1453862d0_39 *)local_318;
            v48 = v47->f0x4d0_32;
            v42 = (void *)v47->f0x4e0_64;
            v38 = ((v46 & 0xf) << 4) + ((uint64_t)(v46 >> 4) * 272 + (uint64_t)v34);
            v39 = (uint64_t)(v48 & 0xfffffff) * 272 + (uint64_t)v42;
            v44 = (struct s_1453862d0_38 *)(v38 + 16);
            v36 = v46;
        } while (v38 != v39);
        v41 = v48 << 4;
        v43 = v48;
    }
    v49 = (struct s_1453862d0_40 *)local_318;
    *(uint32_u *)local_310 = v40;
    if (v41 == 0) {
        v50 = 0;
    } else {
        v50 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v42)) + (uint64_t)(v50 >> 4) * 272 + (v50 & 0xf)))) break;
            v51 = v50 + 1;
            if (v41 == v51) {
                v50 = v41;
                break;
            }
            v50 = v51;
        }
    }
    v52 = (uint8_t)(v50 << 4);
    v53 = (uint64_t)(v50 >> 4) * 272 + v52;
    if (v53 == (uint64_t)(v43 & 0xfffffff) * 272) {
        return;
    }
    local_300 = (uint64_t)v31 + 136;
    v54 = ((struct s_1453862d0_41 *)(((char *)(v42)) + (v53 + 16)));
    do {
        v55 = (struct s_1453862d0_42 *)v54->f0x8_64;
        if ((uint8_t)VCALL(v55, 12)(v55, v52, v53, v38)   != 0) {
            ((struct class_14671ce60 *)((struct class_14671ce60 *)local_2f0))->ctor();
            if (v31->f0x2c_32 != 0) {
                v56 = 1;
                v57 = 0;
                for (;;) {
                    ((struct class_14671ce60 *)((struct class_14671ce60 *)local_198))->ctor();
                    v58 = *(uint64_u *)(local_320 + 48);
                    v59 = *(ptr_u *)(v58 + (v56 << 3) - 8);
                    *(uint32_u *)local_308 = (v58 & 0xffffffffffffff00) | 1;
                    if (v59 != NULL) {
                        if ((uint8_t)VCALL(v59, 9)(v59, v55->f0x84_32, local_198)   != 0) {
                            v60 = *(uint32_u *)&local_160[256];
                            *(uint32_u *)&local_2b8[256] = v60;
                            if (v60 == 0) {
                                v61 = *(uint32_u *)&local_198[48];
                                v62 = *(uint64_u *)&local_198[20];
                                v63 = *(uint128_u *)&local_198[28];
                                v64 = *(uint32_u *)&local_198[44];
                                v65 = *(uint8_t *)&local_160[262];
                                *(uint8_t *)&local_2f0[16] = *(uint8_t *)&local_198[16];
                                *(uint64_u *)&local_2f0[8] = *(uint64_u *)&local_198[8];
                                *(uint8_t *)&local_2b8[260] = *(uint8_t *)&local_160[260];
                                v66 = *(uint16_u *)&local_160[263];
                                *(uint32_u *)&local_2f0[48] = v61;
                                *(uint64_u *)&local_2f0[20] = v62;
                                *(uint128_u *)&local_2f0[28] = v63;
                                *(uint16_u *)&local_2b8[263] = v66;
                                *(uint32_u *)&local_2f0[44] = v64;
                                *(uint8_t *)&local_2b8[262] = v65;
                                sub_145572a70(((struct class_14671ce10 *)(local_2b8)), ((struct s_145572a70_1 *)(local_160)));
                            }
                            sub_1406ed890(((struct s_140003fc0_0 *)(local_1a8)));
                            sub_1431344e0(((struct s_140003fc0_0 *)(local_1a8)), ((struct s_1400095e0_32 *)(local_50)));
                            *(uint32_u *)local_308 = 0;
                            v57 = 1;
                        } else {
                            v57 = 0;
                        }
                    }
                    *(ptr_u *)local_198 = (void *)&g_14671ce60;
                    sub_1406ed890(((struct s_140003fc0_0 *)(local_50)));
                    v67 = *(uint64_u *)&local_50[8];
                    if (v67 != 0) {
                        sub_144d9c130(v67);
                    }
                    *(uint32_u *)local_50 = 0;
                    *(uint64_u *)&local_50[8] = 0;
                    *(ptr_u *)local_198 = (void *)&g_14671ce40;
                    class_14671ce10__dtor((struct class_14671ce10 *)local_160);
                    if ((*(uint8_t *)local_308 & (v56 < *(uint32_u *)(local_320 + 44))) != 0) {
                        v56 = v56 + 1;
                    } else {
                        break;
                    }
                }
                if ((v57 & 1) != 0) {
                    if (*(uint32_u *)local_300 * 1392 / 100 < *(uint32_u *)local_310) {
                        sub_14313cfa0(((struct s_140003fc0_0 *)(local_300)), *(uint32_u *)local_310);
                    }
                    v68 = (struct s_14313d7f0_0 *)local_300;
                    local_2f4 = v55->f0x84_32;
                    sub_14313d7f0(v68, ((struct s_1400155c0_1 *)(local_198)), &local_2f4);
                    v69 = *(uint32_u *)&local_198[12];
                    v70 = (uint64_t)(v69 & 0xf) * 352 + ((uint64_t)(v69 >> 4) * 5648 + *(uint64_u *)local_198);
                    *(uint32_u *)(v70 + 48) = *(uint32_u *)&local_2f0[24];
                    *(uint128_u *)(v70 + 32) = *(uint128_u *)&local_2f0[8];
                    *(uint64_u *)(v70 + 52) = *(uint64_u *)&local_2f0[28];
                    *(uint64_u *)(v70 + 60) = *(uint64_u *)&local_2f0[36];
                    *(uint64_u *)(v70 + 68) = *(uint64_u *)&local_2f0[44];
                    sub_145572a70(((struct class_14671ce10 *)(v70 + 80)), ((struct s_145572a70_1 *)(local_2b8)));
                    *(uint64_u *)(v70 + 336) = *(uint64_u *)&local_2b8[256];
                    *(uint8_t *)(v70 + 344) = *(uint8_t *)&local_2b8[264];
                    if ((uint64_t)local_2f0 != v70 + 24) {
                        v71 = (void *)(v70 + 352);
                        sub_1406ed890(((struct s_140003fc0_0 *)(v71)));
                        sub_1431344e0(((struct s_140003fc0_0 *)(v71)), ((struct s_1400095e0_32 *)(local_1a8)));
                    }
                }
            }
            *(ptr_u *)local_2f0 = (void *)&g_14671ce60;
            sub_1406ed890(((struct s_140003fc0_0 *)(local_1a8)));
            v72 = *(uint64_u *)&local_1a8[8];
            v31 = (struct s_1453862d0_36 *)local_320;
            v49 = (struct s_1453862d0_40 *)local_318;
            if (v72 != 0) {
                sub_144d9c130(v72);
            }
            *(uint32_u *)local_1a8 = 0;
            *(uint64_u *)&local_1a8[8] = 0;
            *(ptr_u *)local_2f0 = (void *)&g_14671ce40;
            class_14671ce10__dtor((struct class_14671ce10 *)local_2b8);
        }
        v73 = v41;
        if (v50 == v41) goto continue_b81;
        v74 = v50 + 1;
        for (;;) {
            if (v74 >= v41) {
                if (v74 == v41) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v42)) + (uint64_t)(v74 >> 4) * 272 + (v74 & 0xf)))) {
                v73 = v74;
                break;
            }
            v74 = v74 + 1;
        }
    continue_b81:
        v53 = (v73 & 0xf) << 4;
        v52 = (uint64_t)(v49->f0x4d0_32 & 0xfffffff) * 272 + v49->f0x4e0_64;
        v38 = v53 + ((uint64_t)(v73 >> 4) * 272 + (uint64_t)v42);
        v54 = (struct s_1453862d0_41 *)(v38 + 16);
        v50 = v73;
    } while (v38 != v52);
    return;
}
