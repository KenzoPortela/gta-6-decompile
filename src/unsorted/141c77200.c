#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c77200.h"
#include "unsorted/140003340.h"
#include "unsorted/140004ce0.h"
#include "unsorted/1400056a0.h"
#include "unsorted/140007b80.h"
#include "unsorted/140014c60.h"
#include "unsorted/1400189b0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140086830.h"
#include "unsorted/14010a790.h"
#include "unsorted/1401a0620.h"
#include "unsorted/140458660.h"
#include "unsorted/1411aca00.h"
#include "unsorted/14437a200.h"
#include "unsorted/14437a640.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145953540.h"
#include "unsorted/145e0dec0.h"

void sub_141c77200(struct s_141c77200_0 *a1)
{
    struct s_141c77200_32 *v1;
    uint32_t v2, v4, v5, v6, v11, v12, v14;
    void *v3, *v10;
    uint64_t v7, v8, v9, v13;
    uint64_t local_60;
    uint8_t local_58[16];

    sub_141c785f0(a1);
    v1 = (struct s_141c77200_32 *)sub_14045af80(*(uint64_u *)&g_14ab7ef10);
    v2 = v1->f0x0_32;
    v3 = (void *)v1->f0x10_64;
    v4 = v2 << 4;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v5 >> 4) * 400 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = (uint64_t)(v2 & 0xfffffff) * 400;
    local_60 = v7;
    v8 = (uint64_t)(v5 >> 4) * 400 + (v5 & 0xf) * 24;
    if (v8 == v7) {
        return;
    }
    local_60 = local_60 + 16;
    v9 = v8 + 16;
    do {
        v10 = v3 + v9;
        sub_141c77cc0(a1, local_58, v10);
        v11 = *(uint32_u *)&local_58[12];
        *(uint64_u *)((uint64_t)(v11 & 0xf) * 0x8220 + ((uint64_t)(v11 >> 4) * 0x82210 + *(uint64_u *)local_58) + 0x8228) = *(uint64_u *)v10;
        sub_141c77cc0(a1, local_58, v10);
        v12 = *(uint32_u *)&local_58[12];
        if ((uint8_t)sub_1459536f0((uint64_t)(v12 & 0xf) * 0x8220 + ((uint64_t)(v12 >> 4) * 0x82210 + *(uint64_u *)local_58) + 24, v10 + 8) == 0) {
            v13 = sub_141c773d0(a1->f0x0_32, a1->f0x10_64, *(uint64_u *)v10);
            if ((uint32_t)v13 != -1) {
                sub_141c77ae0(a1, (uint32_t)v13);
            }
        }
        if (v5 == v4) {
            v14 = v4;
            goto continue_b15;
        }
        v14 = v5 + 1;
        for (;;) {
            if (v14 >= v4) {
                if (v14 == v4) {
                    v14 = v4;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v14 >> 4) * 400 + (v14 & 0xf)))) break;
            v14 = v14 + 1;
        }
    continue_b15:
        v9 = (uint64_t)(v14 >> 4) * 400 + (v14 & 0xf) * 24 + 16;
        v5 = v14;
    } while (v9 != local_60);
    return;
}

int32_t sub_141c773d0(uint32_t a1, void *a2, uint64_t a3)
{
    uint128_t v1, v5;
    uint32_t v2, v3, v6, v7, v8, v9, v10;
    void *v4;

    if (a1 == 0) {
        return 0xffffffff;
    }
    v1 = (uint8_t)a3 & 0x7f;
    v2 = (uint32_t)a3 >> 7;
    for (;;) {
        v3 = v2 & (a1 - 1);
        v4 = a2 + (uint64_t)v3 * 0x82210;
        v5 = *(uint128_t *)v4;
        v6 = movemask8x16(v_eq8x16(v5, v_shuffle8x16(v1, v1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v6 != 0) {
            v7 = (uint16_t)v6;
            do {
                v8 = ctz32(v7);
                if (*(uint64_u *)(v4 + 16 + (uint64_t)v8 * 0x8220) == a3) {
                    return v8 | (v3 << 4);
                }
                v9 = (v7 - 1) & v7;
                v7 = v9;
            } while (v7 != 0);
        }
        if (movemask8x16(v_select8x16(v5, v_neg8x16(v5), v5) & v_ne8x16(v5, 0)) != 0) {
            v10 = 0xffffffff;
            break;
        }
        v2 = v3 + 1;
    }
    return v10;
}

void sub_141c77460(struct s_141c77460_0 *a1, uint32_t a2, void *a3, uint32_t a4, uint64_t a5)
{
    uint128_t v1, v5;
    uint32_t v2, v3, v6, v7, v8, v9, v13, v14, v20, v21, v26, v27, v28, v29, v37, v39, v41;
    void *v4, *v24, *v31, *v32, *v34, *v35, *v38, *v40;
    bool v10;
    uint64_t v11, v12, v17, v18, v19, v22, v23, v25, v30, v33;
    struct class_1463ce850 *v15;
    struct s_141c77460_32 *v16;
    struct s_141c77460_33 *v36;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[12];

    if (a2 == 0) {
        return;
    }
    v1 = (uint8_t)a4 & 0x7f;
    v2 = a4 >> 7;
    for (;;) {
        v3 = v2 & (a2 - 1);
        v4 = a3 + (uint64_t)v3 * 2064;
        v5 = *(uint128_t *)v4;
        v6 = movemask8x16(v_eq8x16(v5, v_shuffle8x16(v1, v1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v6 != 0) {
            v7 = (uint16_t)v6;
            do {
                v8 = ctz32(v7);
                if (*(uint32_u *)(v4 + 16 + (v8 << 7)) != a4) goto continue_141c774d0;
                v9 = (v3 << 4) | v8;
                v10 = v9 == -1;
                if (v10) {
                    return;
                }
                v11 = 0;
                do {
                    v12 = (v10 ? 0 : (v10 ? 0 : ((v8 & 0xf) << 7) + ((uint64_t)a3 + (uint64_t)(v9 >> 4) * 2064) + 16) + 8) + v11 * 24;
                    v13 = *(uint32_u *)v12;
                    v14 = *(uint32_u *)(v12 + 4);
                    if ((v13 | v14) == 0) goto continue_b27;
                    v15 = *(ptr_u *)&g_14a9b1b48;
                    v16 = (struct s_141c77460_32 *)v15->vt->vf13(v15, v13, v14);
                    if (v16 == NULL) goto continue_b27;
                    v17 = ((uint64_t)a4 << 32) | v11;
                    v18 = ((v17 >> 33) ^ v17) * 0xff51afd7ed558ccd;
                    v19 = ((v18 >> 33) ^ v18) * 0xc4ceb9fe1a85ec53;
                    for (;;) {
                        v20 = a1->f0x0_32;
                        if (v20 == 0) goto continue_b29;
                        v21 = v20 - 1;
                        v22 = a1->f0x8_64;
                        v23 = v21 & ((uint32_t)(v19 >> 33) ^ (uint32_t)v19);
                        v24 = (void *)(v22 + v23 * 2080);
                        v25 = *(uint64_u *)v24;
                        if (v25 != v17) {
                            while (v25 != 0) {
                                v23 = ((uint32_t)(((uint64_t)v24 - v22 + 2080) >> 5) * 0xc0fc0fc1) & v21;
                                v24 = (void *)(v22 + v23 * 2080);
                                v25 = *(uint64_u *)v24;
                                if (v25 == v17) goto L_b32;
                            }
                            if (a1->f0x4_32 == v20 * 75 / 100) goto continue_b29;
                            *(uint64_u *)v24 = v17;
                            a1->f0x4_32 = a1->f0x4_32 + 1;
                            v22 = a1->f0x8_64;
                            v26 = a1->f0x0_32;
                            v27 = (uint32_t)(((uint64_t)v24 - v22) >> 5) * 0xc0fc0fc1;
                            if (v26 == v27) {
                                v28 = v27;
                            } else {
                                v28 = v27;
                                for (;;) {
                                    if (*(uint64_u *)(v22 + (uint64_t)v28 * 2080) != 0) break;
                                    v29 = v28 + 1;
                                    if (v26 == v29) {
                                        v28 = v26;
                                        break;
                                    }
                                    v28 = v29;
                                }
                            }
                            v30 = v28;
                            v31 = (void *)(v22 + v30 * 2080);
                            v32 = v31 + 32;
                            *(uint128_u *)(v31 + 8) = 0;
                            *(ptr_u *)(v31 + 24) = v32;
                            *(uint32_u *)(v31 + 16) = 128;
                            *(uint32_u *)v32 = 0;
                            *(uint32_u *)(v31 + 48) = 0;
                            *(uint32_u *)(v31 + 64) = 0;
                            *(uint32_u *)(v31 + 80) = 0;
                            *(uint32_u *)(v31 + 96) = 0;
                            *(uint32_u *)(v31 + 112) = 0;
                            *(uint32_u *)(v31 + 128) = 0;
                            *(uint32_u *)(v31 + 144) = 0;
                            *(uint32_u *)(v31 + 160) = 0;
                            *(uint32_u *)(v31 + 176) = 0;
                            *(uint32_u *)(v31 + 192) = 0;
                            *(uint32_u *)(v31 + 208) = 0;
                            *(uint32_u *)(v31 + 224) = 0;
                            *(uint32_u *)(v31 + 240) = 0;
                            *(uint32_u *)(v31 + 256) = 0;
                            *(uint32_u *)(v31 + 272) = 0;
                            *(uint32_u *)(v31 + 288) = 0;
                            *(uint32_u *)(v31 + 304) = 0;
                            *(uint32_u *)(v31 + 320) = 0;
                            *(uint32_u *)(v31 + 336) = 0;
                            *(uint32_u *)(v31 + 352) = 0;
                            *(uint32_u *)(v31 + 368) = 0;
                            *(uint32_u *)(v31 + 384) = 0;
                            *(uint32_u *)(v31 + 400) = 0;
                            *(uint32_u *)(v31 + 416) = 0;
                            *(uint32_u *)(v31 + 432) = 0;
                            *(uint32_u *)(v31 + 448) = 0;
                            *(uint32_u *)(v31 + 464) = 0;
                            *(uint32_u *)(v31 + 480) = 0;
                            *(uint32_u *)(v31 + 496) = 0;
                            *(uint32_u *)(v31 + 512) = 0;
                            *(uint32_u *)(v31 + 528) = 0;
                            *(uint32_u *)(v31 + 544) = 0;
                            *(uint32_u *)(v31 + 560) = 0;
                            *(uint32_u *)(v31 + 576) = 0;
                            *(uint32_u *)(v31 + 592) = 0;
                            *(uint32_u *)(v31 + 608) = 0;
                            *(uint32_u *)(v31 + 624) = 0;
                            *(uint32_u *)(v31 + 640) = 0;
                            *(uint32_u *)(v31 + 656) = 0;
                            *(uint32_u *)(v31 + 672) = 0;
                            *(uint32_u *)(v31 + 688) = 0;
                            *(uint32_u *)(v31 + 704) = 0;
                            *(uint32_u *)(v31 + 720) = 0;
                            *(uint32_u *)(v31 + 736) = 0;
                            *(uint32_u *)(v31 + 752) = 0;
                            *(uint32_u *)(v31 + 768) = 0;
                            *(uint32_u *)(v31 + 784) = 0;
                            *(uint32_u *)(v31 + 800) = 0;
                            *(uint32_u *)(v31 + 816) = 0;
                            *(uint32_u *)(v31 + 832) = 0;
                            *(uint32_u *)(v31 + 848) = 0;
                            *(uint32_u *)(v31 + 864) = 0;
                            *(uint32_u *)(v31 + 880) = 0;
                            *(uint32_u *)(v31 + 896) = 0;
                            *(uint32_u *)(v31 + 912) = 0;
                            *(uint32_u *)(v31 + 928) = 0;
                            *(uint32_u *)(v31 + 944) = 0;
                            *(uint32_u *)(v31 + 960) = 0;
                            *(uint32_u *)(v31 + 976) = 0;
                            *(uint32_u *)(v31 + 992) = 0;
                            *(uint32_u *)(v31 + 1008) = 0;
                            *(uint32_u *)(v31 + 1024) = 0;
                            *(uint32_u *)(v31 + 1040) = 0;
                            *(uint32_u *)(v31 + 1056) = 0;
                            *(uint32_u *)(v31 + 1072) = 0;
                            *(uint32_u *)(v31 + 1088) = 0;
                            *(uint32_u *)(v31 + 1104) = 0;
                            *(uint32_u *)(v31 + 1120) = 0;
                            *(uint32_u *)(v31 + 1136) = 0;
                            *(uint32_u *)(v31 + 1152) = 0;
                            *(uint32_u *)(v31 + 1168) = 0;
                            *(uint32_u *)(v31 + 1184) = 0;
                            *(uint32_u *)(v31 + 1200) = 0;
                            *(uint32_u *)(v31 + 1216) = 0;
                            *(uint32_u *)(v31 + 1232) = 0;
                            *(uint32_u *)(v31 + 1248) = 0;
                            *(uint32_u *)(v31 + 1264) = 0;
                            *(uint32_u *)(v31 + 1280) = 0;
                            *(uint32_u *)(v31 + 1296) = 0;
                            *(uint32_u *)(v31 + 1312) = 0;
                            *(uint32_u *)(v31 + 1328) = 0;
                            *(uint32_u *)(v31 + 1344) = 0;
                            *(uint32_u *)(v31 + 1360) = 0;
                            *(uint32_u *)(v31 + 1376) = 0;
                            *(uint32_u *)(v31 + 1392) = 0;
                            *(uint32_u *)(v31 + 1408) = 0;
                            *(uint32_u *)(v31 + 1424) = 0;
                            *(uint32_u *)(v31 + 1440) = 0;
                            *(uint32_u *)(v31 + 1456) = 0;
                            *(uint32_u *)(v31 + 1472) = 0;
                            *(uint32_u *)(v31 + 1488) = 0;
                            *(uint32_u *)(v31 + 1504) = 0;
                            *(uint32_u *)(v31 + 1520) = 0;
                            *(uint32_u *)(v31 + 1536) = 0;
                            *(uint32_u *)(v31 + 1552) = 0;
                            *(uint32_u *)(v31 + 1568) = 0;
                            *(uint32_u *)(v31 + 1584) = 0;
                            *(uint32_u *)(v31 + 1600) = 0;
                            *(uint32_u *)(v31 + 1616) = 0;
                            *(uint32_u *)(v31 + 1632) = 0;
                            *(uint32_u *)(v31 + 1648) = 0;
                            *(uint32_u *)(v31 + 1664) = 0;
                            *(uint32_u *)(v31 + 1680) = 0;
                            *(uint32_u *)(v31 + 1696) = 0;
                            *(uint32_u *)(v31 + 1712) = 0;
                            *(uint32_u *)(v31 + 1728) = 0;
                            *(uint32_u *)(v31 + 1744) = 0;
                            *(uint32_u *)(v31 + 1760) = 0;
                            *(uint32_u *)(v31 + 1776) = 0;
                            *(uint32_u *)(v31 + 1792) = 0;
                            *(uint32_u *)(v31 + 1808) = 0;
                            *(uint32_u *)(v31 + 1824) = 0;
                            *(uint32_u *)(v31 + 1840) = 0;
                            *(uint32_u *)(v31 + 1856) = 0;
                            *(uint32_u *)(v31 + 1872) = 0;
                            *(uint32_u *)(v31 + 1888) = 0;
                            *(uint32_u *)(v31 + 1904) = 0;
                            *(uint32_u *)(v31 + 1920) = 0;
                            *(uint32_u *)(v31 + 1936) = 0;
                            *(uint32_u *)(v31 + 1952) = 0;
                            *(uint32_u *)(v31 + 1968) = 0;
                            *(uint32_u *)(v31 + 1984) = 0;
                            *(uint32_u *)(v31 + 2000) = 0;
                            *(uint32_u *)(v31 + 2016) = 0;
                            *(uint32_u *)(v31 + 2032) = 0;
                            *(uint32_u *)(v31 + 2048) = 0;
                            *(uint32_u *)(v31 + 2064) = 0;
                            break;
                        }
                        for (;;) {
                        L_b32:
                            if (v20 == (uint32_t)v23) {
                                v33 = v20;
                                break;
                            }
                            v33 = (uint32_t)v23;
                            if (*(uint64_u *)(v22 + v33 * 2080) != 0) break;
                            v23 = (uint32_t)v23 + 1;
                        }
                        v30 = (uint32_t)v33;
                        break;
                    continue_b29:
                        local_78 = (uint64_t)v16;
                        sub_141c7ac70(a1, v20 << 1);
                        v16 = (struct s_141c77460_32 *)local_78;
                    }
                    v34 = (void *)(v22 + v30 * 2080);
                    v35 = v34 + 8;
                    if (*(uint64_u *)v35 != (uint64_t)v16) {
                        v16->f0x10_32 = v16->f0x10_32 + 1;
                        v36 = *(ptr_u *)v35;
                        if (v36 != NULL) {
                            v37 = v36->f0x10_32;
                            v36->f0x10_32 = v37 - 1;
                            if (v37 == 1) {
                                v38 = (void *)v36->f0x0_64;
                                local_70 = (uint64_t)v35;
                                local_78 = (uint64_t)v16;
                                VTCALL(v38, 0)(v36, 1, v38, v21);
                                v16 = (struct s_141c77460_32 *)local_78;
                                v35 = (void *)local_70;
                            }
                        }
                        *(ptr_u *)v35 = v16;
                    }
                    v39 = *(uint32_u *)(v12 + 12);
                    *(uint64_u *)local_68 = *(uint64_u *)(v12 + 16);
                    *(uint32_u *)&local_68[8] = v39;
                    sub_141c78860(v35, local_68);
                    v40 = (void *)a5;
                    *(uint8_t *)v40 = *(uint8_t *)v40 | (*(uint32_u *)(v34 + 20) != 0);
                continue_b27:
                    v11 = v11 + 1;
                } while (v11 != 5);
                return;
            continue_141c774d0:
                v41 = (v7 - 1) & v7;
                v7 = v41;
            } while (v7 != 0);
        }
        if (movemask8x16(v_select8x16(v5, v_neg8x16(v5), v5) & v_ne8x16(v5, 0)) != 0) break;
        v2 = v3 + 1;
    }
    return;
}

void sub_141c77ae0(struct s_141c77ae0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v9, v10, v11, v14, v20, v21;
    uint64_t v4, v6, v13, v15, v16, v18, v22, v25, v26;
    void *v5, *v7, *v17, *v23, *v24;
    uint128_t v8, v19;
    struct s_141c77ae0_32 *v12;
    uint64_t local_48;

    local_48 = (uint64_t)a1;
    v1 = a2 >> 4;
    v2 = v1;
    v3 = a2 & 0xf;
    for (;;) {
        v4 = v1;
        v5 = (void *)a1->f0x10_64;
        v6 = v4 * 0x82210;
        v7 = v5 + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (v1 != v2) {
            if (v10 == 0) break;
            v11 = a1->f0x0_32;
            v12 = v7 + 16;
            v13 = 0;
            while ((v14 = (v12->f0x0_32 >> 7) & (v11 - 1), (v2 < v14 ? v11 : 0) + (v2 - v14) > (v1 < v14 ? v11 : 0) + (v1 - v14))) {
                v13 = v13 + 1;
                if (v10 == v13) {
                    v15 = v10;
                    goto L_b12;
                }
                v12 = (void *)v12 + 0x8220;
            }
            v16 = v3;
            v17 = v5 + (uint64_t)v2 * 0x82210;
            *(uint8_t *)(v17 + v16) = *(uint8_t *)(v7 + v13);
            v18 = v16 * 0x8220 + (uint64_t)v17;
            *(uint64_u *)(v18 + 16) = v12->f0x0_64;
            sub_14437a640(v18 + 24, (void *)v12 + 8);
            *(uint64_u *)(v18 + 0x8228) = v12->f0x8218_64;
            v7 = (void *)(a1->f0x10_64 + v6);
            v19 = *(uint128_t *)v7;
            v20 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
            v15 = v20 == 0 ? 16 : ctz32(v20);
        } else {
            v15 = v10;
            v13 = v3;
        }
        v21 = v15 - 1;
        if (v21 != (uint32_t)v13) {
            v22 = (uint32_t)v13;
            *(uint8_t *)(v7 + v22) = *(uint8_t *)(v7 + v21);
            v23 = v7 + (uint64_t)v21 * 0x8220;
            v24 = v7 + v22 * 0x8220;
            *(uint64_u *)(v24 + 16) = *(uint64_u *)(v23 + 16);
            sub_14437a640(v24 + 24, v23 + 24);
            *(uint64_u *)(v24 + 0x8228) = *(uint64_u *)(v23 + 0x8228);
            v2 = v4;
            v3 = v21;
        } else {
            v2 = v4;
            v3 = v13;
        }
    L_b12:
        if ((uint32_t)v15 != 16) {
            v5 = (void *)a1->f0x10_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    v25 = v3;
    v26 = (uint64_t)v2 * 0x82210 + (uint64_t)v5;
    *(uint8_t *)(v25 + v26) = 128;
    sub_145e0dec0(v25 * 0x8220 + v26 + 24);
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}

void sub_141c77cc0(struct s_141c77cc0_0 *a1, struct s_141c77cc0_1 *a2, void *a3)
{
    uint128_t xmm8;
    void *v1, *v4, *v11, *v26, *v31, *v41, *v44, *v46, *v48, *v57, *v58, *v59, *v60, *v61, *v63, *v65,
        *v66, *v75, *v97, *v100, *v102;
    uint128_t v2, v12, v54, v79, v83, v85;
    uint32_t v3, v5, v6, v7, v10, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v27,
        v28, v29, v32, v42, v49, v50, v51, v55, v62, v64, v73, v86, v93, v96, v99, v101, v103, v104, v106,
        v107;
    uint64_t v8, v30, v33, v34, v35, v36, v37, v38, v39, v40, v43, v45, v47, v52, v53, v56, v67, v68,
        v69, v70, v71, v72, v76, v80, v89, v90, v91, v92, v94;
    uint8_t v9;
    bool v74;
    v256_t v77, v78, v81, v82, v84;
    struct s_141c77cc0_32 *v87, *v88;
    struct s_145953f70_0 *v95;
    struct s_141c77cc0_33 *v98;
    struct s_141c77cc0_34 *v105;

    v1 = (void *)a1 + 32;
    v2 = v_eq32x4(xmm8, xmm8);
    for (;;) {
        v3 = a1->f0x0_32;
        v4 = (void *)a1->f0x10_64;
        if (v3 == 0) {
            v5 = 0;
            v6 = 0;
        } else {
            v7 = v3 - 1;
            v8 = *(uint64_u *)a3;
            v9 = (uint8_t)v8 & 0x7f;
            v10 = ((uint32_t)v8 >> 7) & v7;
            for (;;) {
                v11 = v4 + (uint64_t)v10 * 0x82210;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v13 != 0) {
                    v14 = (uint16_t)v13;
                    do {
                        v15 = ctz32(v14);
                        if (*(uint64_u *)(v11 + 16 + (uint64_t)v15 * 0x8220) != v8) goto continue_141c77db8;
                        v16 = v3 << 4;
                        v17 = v15 | (v10 << 4);
                        if (v17 == v16) {
                            v18 = v16;
                        } else {
                            v19 = v17;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v19 >> 4) * 0x82210 + (v19 & 0xf)))) {
                                    v18 = v19;
                                    goto L_b80;
                                }
                                v20 = v19 + 1;
                                v19 = v20;
                            } while (v16 != v19);
                            v18 = v16;
                        }
                    L_b80:
                        a2->f0x8_32 = v16;
                        a2->f0xc_32 = v18;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v4;
                        return;
                    continue_141c77db8:
                        v21 = (v14 - 1) & v14;
                        v14 = v21;
                    } while (v14 != 0);
                }
                v22 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
                if (v22 != 0) break;
                v10 = (v10 + 1) & v7;
            }
            v23 = a1->f0x4_32;
            if (v23 != v3 * 1392 / 100) {
                v24 = ctz32(v22);
                *(uint8_t *)(v11 + v24) = v9;
                v25 = (v10 << 4) | v24;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v26 = (void *)a1->f0x10_64;
                v27 = a1->f0x0_32 << 4;
                if (v25 == v27) {
                    v28 = v25;
                } else {
                    v28 = v25;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v26 + (uint64_t)(v28 >> 4) * 0x82210 + (v28 & 0xf)))) break;
                        v29 = v28 + 1;
                        if (v27 == v29) {
                            v28 = v27;
                            break;
                        }
                        v28 = v29;
                    }
                }
                a2->f0x0_64 = (uint64_t)v26;
                a2->f0x8_32 = v27;
                a2->f0xc_32 = v28;
                a2->f0x10_8 = 1;
                v30 = (uint64_t)(v28 & 0xf) * 0x8220 + ((uint64_t)(v28 >> 4) * 0x82210 + (uint64_t)v26);
                v31 = (void *)(v30 + 40);
                *(uint64_u *)(v30 + 16) = *(uint64_u *)a3;
                *(ptr_u *)(v30 + 32) = v31;
                *(uint64_u *)(v30 + 24) = 16;
                *(uint64_u *)v31 = 0;
                *(uint64_u *)(v30 + 2120) = 0;
                *(uint64_u *)(v30 + 4200) = 0;
                *(uint64_u *)(v30 + 6280) = 0;
                *(uint64_u *)(v30 + 8360) = 0;
                *(uint64_u *)(v30 + 0x28c8) = 0;
                *(uint64_u *)(v30 + 0x30e8) = 0;
                *(uint64_u *)(v30 + 0x3908) = 0;
                *(uint64_u *)(v30 + 0x4128) = 0;
                *(uint64_u *)(v30 + 0x4948) = 0;
                *(uint64_u *)(v30 + 0x5168) = 0;
                *(uint64_u *)(v30 + 0x5988) = 0;
                *(uint64_u *)(v30 + 0x61a8) = 0;
                *(uint64_u *)(v30 + 0x69c8) = 0;
                *(uint64_u *)(v30 + 0x71e8) = 0;
                *(uint64_u *)(v30 + 0x7a08) = 0;
                *(uint64_u *)(v30 + 0x8228) = 0;
                break;
            }
            v5 = v23;
            v6 = v3;
        }
        v32 = v5 << 1;
        v33 = mulhi_u64((uint64_t)(v32 < 17 ? 16 : v32) * 100 + 86, 0x2f149902f149903) - 1;
        v34 = (v33 >> 1) | v33;
        v35 = (v34 >> 2) | v34;
        v36 = (v35 >> 4) | v35;
        v37 = (v36 >> 8) | v36;
        v38 = (v37 >> 16) | v37;
        v39 = v38 + 1;
        v40 = v39 >> 4;
        if (v38 < 31) {
            v41 = v1;
            v42 = 1;
        } else {
            v41 = (void *)sub_144d9c140(16, v40 * 0x82210);
            v42 = (uint32_t)(v39 >> 4);
        }
        a1->f0x10_64 = (uint64_t)v41;
        a1->f0x0_32 = v42;
        v43 = 0;
        do {
            *(uint64_u *)(v41 + v43) = 0x8080808080808080;
            *(uint64_u *)(v41 + v43 + 8) = 0x8080808080808080;
            v43 = v43 + 0x82210;
        } while (v40 * 0x82210 != v43);
        if (v6 != 0) {
            v44 = v4;
            do {
                v45 = 0;
                do {
                    v46 = v44 + v45;
                    if (sub_overflow_s8(0, *(uint8_t *)v46)) goto continue_b17;
                    v47 = (uint64_t)v44 + 16 + v45 * 0x8220;
                    v48 = (void *)(v47 + 24);
                    v49 = a1->f0x0_32;
                    v50 = *(uint64_u *)v47;
                    v51 = (v49 - 1) & (v50 >> 7);
                    v52 = v49;
                    do {
                        v53 = a1->f0x10_64 + (uint64_t)v51 * 0x82210;
                        v54 = *(uint128_t *)v53;
                        v55 = movemask8x16(v_select8x16(v54, v_neg8x16(v54), v54) & v_ne8x16(v54, 0));
                        if (v55 == 0) goto continue_b53;
                        v56 = ctz32(v55);
                        *(uint8_t *)(v53 + v56) = (uint8_t)v50 & 0x7f;
                        v57 = (void *)(v53 + v56 * 0x8220);
                        v58 = v57 + 40;
                        *(uint64_u *)(v57 + 16) = *(uint64_u *)v47;
                        v59 = v57 + 32;
                        *(ptr_u *)v59 = v58;
                        v60 = v57 + 24;
                        *(uint64_u *)v60 = 16;
                        *(uint64_u *)v58 = 0;
                        *(uint64_u *)(v57 + 2120) = 0;
                        *(uint64_u *)(v57 + 4200) = 0;
                        *(uint64_u *)(v57 + 6280) = 0;
                        *(uint64_u *)(v57 + 8360) = 0;
                        *(uint64_u *)(v57 + 0x28c8) = 0;
                        *(uint64_u *)(v57 + 0x30e8) = 0;
                        *(uint64_u *)(v57 + 0x3908) = 0;
                        *(uint64_u *)(v57 + 0x4128) = 0;
                        *(uint64_u *)(v57 + 0x4948) = 0;
                        *(uint64_u *)(v57 + 0x5168) = 0;
                        *(uint64_u *)(v57 + 0x5988) = 0;
                        *(uint64_u *)(v57 + 0x61a8) = 0;
                        *(uint64_u *)(v57 + 0x69c8) = 0;
                        *(uint64_u *)(v57 + 0x71e8) = 0;
                        *(uint64_u *)(v57 + 0x7a08) = 0;
                        v61 = (void *)(v47 + 12);
                        v62 = *(uint32_u *)v61;
                        v63 = (void *)(v47 + 8);
                        v64 = *(uint32_u *)v63;
                        if (((v64 == 16) & (v62 != 0)) != 1) {
                            *(uint32_u *)v60 = v64;
                            *(uint32_u *)(v57 + 28) = v62;
                            *(uint32_u *)v61 = 0;
                            *(ptr_u *)v59 = v58;
                            v65 = (void *)(v47 + 16);
                            v66 = *(ptr_u *)v65;
                            if (v48 != v66) {
                                *(ptr_u *)v59 = v66;
                                *(ptr_u *)v65 = v48;
                            }
                            *(uint32_u *)v63 = 16;
                        } else {
                            v67 = mulhi_u64((uint64_t)v62 * 100 + 74, 0x369d0369d0369d1) - 1;
                            v68 = (v67 >> 1) | v67;
                            v69 = (v68 >> 2) | v68;
                            v70 = (v69 >> 4) | v69;
                            v71 = (v70 >> 8) | v70;
                            v72 = (v71 >> 16) | v71;
                            v73 = ((uint32_t)(v72 >> 32) | (uint32_t)v72) + 1;
                            v74 = v73 < 17;
                            if (!v74) {
                                *(ptr_u *)v59 = v58;
                                *(uint32_u *)v60 = 16;
                                v75 = (void *)sub_144d9c140(8, (uint64_t)v73 * 2080);
                                if (v75 == NULL) {
                                    v75 = v58;
                                }
                                *(ptr_u *)v59 = v75;
                                *(uint32_u *)v60 = v73;
                                v58 = v75;
                            }
                            v76 = v74 ? 16 : v73;
                            v77 = zext256_64(v76 - 1);
                            v78 = v_shuffle64x4(v77, v77, 0, 0, 0, 0);
                            v79 = trunc128_256(v78) ^ u128(0x8000000000000000, 0x8000000000000000);
                            v80 = 0;
                            do {
                                v81 = v_shuffle64x4(zext256_64(v80), zext256_64(v80), 0, 0, 0, 0);
                                if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v81) ^ u128(0x8000000000000000, 0x8000000000000000), v79) & 1) != 0) {
                                    *(uint64_u *)v58 = 0;
                                }
                                v82 = or256(v81, v256(0x3, 0x2, 0x1, 0x0));
                                v83 = v_sgt64x2(trunc128_256(v82) ^ u128(0x8000000000000000, 0x8000000000000000), v79);
                                if (((uint8_t)((v2 ^ v_shuffle32x4(v83, v83, 2, 2, 2, 2)) >> 32) & 1) != 0) {
                                    *(uint64_u *)(v58 + 2080) = 0;
                                }
                                v84 = v_sgt64x4(xor256(v82, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v78, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
                                v85 = extract64_256(v84, 128);
                                if (((uint8_t)((v2 ^ v_shuffle64x2(v85, v85, 0, 0)) >> 64) & 1) != 0) {
                                    *(uint64_u *)(v58 + 4160) = 0;
                                }
                                if (((uint8_t)((v2 ^ v_shuffle32x4(extract128_256(v84, 128), extract128_256(v84, 128), 2, 2, 2, 2)) >> 96) & 1) != 0) {
                                    *(uint64_u *)(v58 + 6240) = 0;
                                }
                                v80 = v80 + 4;
                                v58 = v58 + 8320;
                            } while (((v76 + 3) & 0xfffffffffffffffc) != v80);
                            v86 = *(uint32_u *)v63;
                            if (v86 != 0) {
                                v87 = *(ptr_u *)(v47 + 16);
                                v88 = v87;
                                do {
                                    v89 = v88->f0x0_64;
                                    if (v89 == 0) goto continue_b38;
                                    v90 = *(uint64_u *)v59;
                                    v91 = ((v89 >> 33) ^ v89) * 0xff51afd7ed558ccd;
                                    v92 = ((v91 >> 33) ^ v91) * 0xc4ceb9fe1a85ec53;
                                    v93 = *(uint32_u *)v60 - 1;
                                    v94 = ((uint32_t)(v92 >> 33) ^ (uint32_t)v92) & v93;
                                    v95 = (struct s_145953f70_0 *)(v90 + v94 * 2080);
                                    if (*(uint64_u *)v95 != 0) {
                                        do {
                                            v94 = ((uint32_t)((v94 * 2080 + (v90 + 2080) - v90) >> 5) * 0xc0fc0fc1) & v93;
                                            v95 = (struct s_145953f70_0 *)(v90 + v94 * 2080);
                                        } while (*(uint64_u *)v95 != 0);
                                    }
                                    sub_145953f70(v95, v88);
                                continue_b38:
                                    v88 = (void *)v88 + 2080;
                                } while ((uint64_t)v88 != (uint64_t)v86 * 2080 + (uint64_t)v87);
                            }
                            *(uint32_u *)(v57 + 28) = *(uint32_u *)v61;
                            *(uint32_u *)v61 = 0;
                        }
                        *(uint64_u *)(v57 + 0x8228) = *(uint64_u *)(v47 + 0x8218);
                        *(uint8_t *)v46 = 128;
                        v96 = *(uint32_u *)v61;
                        v97 = (void *)(v47 + 16);
                        v98 = *(ptr_u *)v97;
                        if (v96 != 0) {
                            v99 = v96;
                            do {
                                if (v98->f0x0_64 == 0) goto continue_b68;
                                v98->f0x0_64 = 0;
                                v100 = (void *)v98->f0x18_64;
                                v101 = v98->f0x14_32;
                                v102 = v100;
                                v103 = v101;
                                while (v103 != 0) {
                                    if (*(uint32_u *)v102 != 0) {
                                        v104 = v103 - 1;
                                        *(uint32_u *)v102 = 0;
                                        v98->f0x14_32 = v104;
                                        v103 = v104;
                                    }
                                    v102 = v102 + 16;
                                }
                                if (((v100 == NULL) | ((uint64_t)v98 + 32 == (uint64_t)v100)) == 0) {
                                    sub_144d9c130(v100);
                                }
                                v98->f0x10_32 = 128;
                                v98->f0x18_64 = 0;
                                v105 = (struct s_141c77cc0_34 *)v98->f0x8_64;
                                if (v105 != NULL) {
                                    v106 = v105->f0x10_32;
                                    v105->f0x10_32 = v106 - 1;
                                    if (v106 == 1) {
                                        VCALL(v105, 0)(v105, 1);
                                    }
                                }
                                v107 = *(uint32_u *)v61 - 1;
                                *(uint32_u *)v61 = v107;
                                v99 = v107;
                            continue_b68:
                                v98 = (void *)v98 + 2080;
                            } while (v99 != 0);
                            v98 = *(ptr_u *)v97;
                        }
                        if (v48 != v98 && v98 != NULL) {
                            sub_144d9c130(v98);
                        }
                        *(uint32_u *)v63 = 16;
                        *(uint64_u *)v97 = 0;
                        v52 = a1->f0x0_32;
                    continue_b53:
                        v51 = (v51 + 1) & (uint32_t)(v52 - 1);
                    } while ((uint16_t)v55 == 0);
                continue_b17:
                    v45 = v45 + 1;
                } while (v45 != 16);
                v44 = v44 + 0x82210;
            } while ((uint64_t)v44 != (uint64_t)v6 * 0x82210 + (uint64_t)v4);
        }
        if (((v4 == NULL) | (v1 == v4)) == 0) {
            sub_144d9c130(v4);
        }
    }
    return;
}

void sub_141c785f0(struct s_141c785f0_0 *a1)
{
    void *v1, *v3, *v5, *v7, *v11, *v13, *v19, *v20, *v21;
    uint32_t v2, v8, v10, v12, v14, v15, v17, v18;
    uint64_t v4, v6;
    struct s_141c785f0_32 *v9;
    struct s_141c785f0_33 *v16;

    v1 = (void *)a1->f0x10_64;
    v2 = a1->f0x0_32;
    if (v2 != 0) {
        v3 = v1;
        do {
            v4 = 0;
            do {
                v5 = v3 + v4;
                if (sub_overflow_s8(0, *(uint8_t *)v5)) goto continue_b7;
                *(uint8_t *)v5 = 128;
                v6 = (uint64_t)v3 + 16 + v4 * 0x8220;
                v7 = (void *)(v6 + 12);
                v8 = *(uint32_u *)v7;
                if (v8 != 0) {
                    v9 = *(ptr_u *)(v6 + 16);
                    v10 = v8;
                    for (;;) {
                        if (v9->f0x0_64 != 0) {
                            v9->f0x0_64 = 0;
                            v11 = (void *)v9->f0x18_64;
                            v12 = v9->f0x14_32;
                            v13 = v11;
                            v14 = v12;
                            while (v14 != 0) {
                                if (*(uint32_u *)v13 != 0) {
                                    v15 = v14 - 1;
                                    *(uint32_u *)v13 = 0;
                                    v9->f0x14_32 = v15;
                                    v14 = v15;
                                }
                                v13 = v13 + 16;
                            }
                            if (((v11 == NULL) | ((uint64_t)v9 + 32 == (uint64_t)v11)) == 0) {
                                sub_144d9c130(v11);
                            }
                            v9->f0x10_32 = 128;
                            v9->f0x18_64 = 0;
                            v16 = (struct s_141c785f0_33 *)v9->f0x8_64;
                            if (v16 != NULL) {
                                v17 = v16->f0x10_32;
                                v16->f0x10_32 = v17 - 1;
                                if (v17 == 1) {
                                    VCALL(v16, 0)(v16, 1);
                                }
                            }
                            v18 = *(uint32_u *)v7 - 1;
                            *(uint32_u *)v7 = v18;
                            v10 = v18;
                        }
                        if (v10 == 0) break;
                        v9 = (void *)v9 + 2080;
                    }
                }
                v19 = (void *)(v6 + 16);
                v20 = *(ptr_u *)v19;
                if (v6 + 24 != (uint64_t)v20 && v20 != NULL) {
                    sub_144d9c130(v20);
                }
                *(uint32_u *)(v6 + 8) = 16;
                *(uint64_u *)v19 = 0;
            continue_b7:
                v4 = v4 + 1;
            } while (v4 != 16);
            v3 = v3 + 0x82210;
        } while ((uint64_t)v3 != (uint64_t)v2 * 0x82210 + (uint64_t)v1);
        v1 = (void *)a1->f0x10_64;
    }
    v21 = (void *)a1 + 32;
    a1->f0x4_32 = 0;
    if (((v1 == NULL) | (v21 == v1)) == 0) {
        sub_144d9c130(v1);
    }
    a1->f0x10_64 = (uint64_t)v21;
    a1->f0x0_32 = 1;
    return;
}

void sub_141c78790(void *a1)
{
    sub_141c787a0(a1); return;
}

void sub_141c787a0(void *a1)
{
    uint8_t v1;
    uint16_t v2;
    void *v3, *v5, *v7;
    uint64_t v4, v6;

    v1 = *(uint8_t *)a1;
    if (v1 > 47) {
        v2 = *(uint16_u *)&g_149fe6070;
        v3 = *(ptr_u *)&g_149fe6068;
        if (v2 != *(uint16_u *)&g_149fe6078) {
            v4 = v2;
            v5 = v3;
        } else {
            v6 = (uint64_t)v2 << 3;
            v5 = (void *)sub_144d9c140(8, v6 + 128);
            memcpy(v5, v3, v6);
            if (v3 != NULL) {
                sub_144d9c130(v3);
            }
            v4 = *(uint16_u *)&g_149fe6070;
            *(uint16_u *)&g_149fe6078 = v2 + 16;
            *(ptr_u *)&g_149fe6068 = v5;
        }
        *(uint16_u *)&g_149fe6070 = v4 + 1;
        v7 = v5 + ((uint64_t)(uint16_t)v4 << 3);
    } else {
        v7 = (void *)(((uint32_t)v1 << 3) + *(uint64_u *)&g_149fe6068);
    }
    *(ptr_u *)v7 = a1;
    return;
}

uint64_t sub_141c78860(void *a1, struct s_141c78860_1 *a2)
{
    struct class_1463d19d0 *v1;
    uint32_t v2, v3, v8, v9, v10, v15, v16, v17, v22, v23, v24, v29, v30, v31, v36, v37, v38, v43, v44,
        v45, v50, v51, v52, v57, v58, v59, v64, v65, v66, v71, v72, v73, v78, v79, v80, v85, v86, v87,
        v92, v93, v94, v99, v100, v101, v106, v107, v108, v113, v114, v115, v120, v121, v122, v127, v128,
        v129, v134, v135, v136, v141, v142, v143, v148, v149, v150, v155, v156, v157, v162, v163, v164,
        v169, v170, v171, v176, v177, v178, v183, v184, v185, v190, v191, v192, v197, v198, v199, v204,
        v205, v206, v211, v212, v213, v218, v219, v220, v225, v226, v227, v232, v233, v234, v239, v240,
        v241, v246, v247, v248, v253, v254, v255, v260, v261, v262, v267, v268, v269, v274, v275, v276,
        v281, v282, v283, v288, v289, v290, v295, v296, v297, v302, v303, v304, v309, v310, v311, v316,
        v317, v318, v323, v324, v325, v330, v331, v332, v337, v338, v339, v344, v345, v346, v351, v352,
        v353, v358, v359, v360, v365, v366, v367, v372, v373, v374, v379, v380, v381, v386, v387, v388,
        v393, v394, v395, v400, v401, v402;
    void *v4, *v7, *v11, *v14, *v18, *v21, *v25, *v28, *v32, *v35, *v39, *v42, *v46, *v49, *v53, *v56,
        *v60, *v63, *v67, *v70, *v74, *v77, *v81, *v84, *v88, *v91, *v95, *v98, *v102, *v105, *v109, *v112,
        *v116, *v119, *v123, *v126, *v130, *v133, *v137, *v140, *v144, *v147, *v151, *v154, *v158, *v161,
        *v165, *v168, *v172, *v175, *v179, *v182, *v186, *v189, *v193, *v196, *v200, *v203, *v207, *v210,
        *v214, *v217, *v221, *v224, *v228, *v231, *v235, *v238, *v242, *v245, *v249, *v252, *v256, *v259,
        *v263, *v266, *v270, *v273, *v277, *v280, *v284, *v287, *v291, *v294, *v298, *v301, *v305, *v308,
        *v312, *v315, *v319, *v322, *v326, *v329, *v333, *v336, *v340, *v343, *v347, *v350, *v354, *v357,
        *v361, *v364, *v368, *v371, *v375, *v378, *v382, *v385, *v389, *v392, *v396, *v399, *v403, *v407;
    uint64_t v5, v12, v19, v26, v33, v40, v47, v54, v61, v68, v75, v82, v89, v96, v103, v110, v117, v124,
        v131, v138, v145, v152, v159, v166, v173, v180, v187, v194, v201, v208, v215, v222, v229, v236,
        v243, v250, v257, v264, v271, v278, v285, v292, v299, v306, v313, v320, v327, v334, v341, v348,
        v355, v362, v369, v376, v383, v390, v397, v404, v405, v408;
    struct s_141c78860_32 *v6, *v13, *v20, *v27, *v34, *v41, *v48, *v55, *v62, *v69, *v76, *v83, *v90,
        *v97, *v104, *v111, *v118, *v125, *v132, *v139, *v146, *v153, *v160, *v167, *v174, *v181, *v188,
        *v195, *v202, *v209, *v216, *v223, *v230, *v237, *v244, *v251, *v258, *v265, *v272, *v279, *v286,
        *v293, *v300, *v307, *v314, *v321, *v328, *v335, *v342, *v349, *v356, *v363, *v370, *v377, *v384,
        *v391, *v398, *v406;
    uint8_t v409;
    uint32_t local_134;
    uint8_t local_130[17];
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_10c;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_fc;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;

    v1 = *(ptr_u *)(*(uint64_u *)&g_14ab7ef10 + 24);
    v1->vt->vf102(v1, &local_34);
    v2 = local_34;
    local_134 = v2;
    v3 = a2->f0x8_32;
    if (v3 != 0) {
        v4 = (void *)a2->f0x0_64;
        v5 = 0;
        do {
            if (*(uint32_u *)(v4 + v5) == v2) goto L_b7;
            v5 = v5 + 4;
        } while ((uint64_t)v3 << 2 != v5);
    }
    v6 = *(ptr_u *)a1;
    v7 = (void *)v6->f0x20_64;
    v8 = (uint32_t)sub_1411ace50(v2, v6->f0x1c_32, v7);
    if (((v7 == NULL) | (v8 == -1)) == 0) {
        sub_14437a200(a1 + 8, local_130, &local_134);
        if (*(uint8_t *)&local_130[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_130 + ((uint64_t)*(uint32_u *)&local_130[12] << 4) + 8) = v7 + (uint64_t)v8 * 144;
        }
    }
L_b7:
    v1->vt->vf100(v1, &local_38);
    v9 = local_38;
    local_134 = v9;
    v10 = a2->f0x8_32;
    if (v10 != 0) {
        v11 = (void *)a2->f0x0_64;
        v12 = 0;
        do {
            if (*(uint32_u *)(v11 + v12) == v9) goto L_b14;
            v12 = v12 + 4;
        } while ((uint64_t)v10 << 2 != v12);
    }
    v13 = *(ptr_u *)a1;
    v14 = (void *)v13->f0x20_64;
    v15 = (uint32_t)sub_1411ace50(v9, v13->f0x1c_32, v14);
    if (((v14 == NULL) | (v15 == -1)) == 0) {
        sub_14437a200(a1 + 8, local_130, &local_134);
        if (*(uint8_t *)&local_130[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_130 + ((uint64_t)*(uint32_u *)&local_130[12] << 4) + 8) = v14 + (uint64_t)v15 * 144;
        }
    }
L_b14:
    v1->vt->vf98(v1, &local_3c);
    v16 = local_3c;
    local_134 = v16;
    v17 = a2->f0x8_32;
    if (v17 != 0) {
        v18 = (void *)a2->f0x0_64;
        v19 = 0;
        do {
            if (*(uint32_u *)(v18 + v19) == v16) goto L_b21;
            v19 = v19 + 4;
        } while ((uint64_t)v17 << 2 != v19);
    }
    v20 = *(ptr_u *)a1;
    v21 = (void *)v20->f0x20_64;
    v22 = (uint32_t)sub_1411ace50(v16, v20->f0x1c_32, v21);
    if (((v21 == NULL) | (v22 == -1)) == 0) {
        sub_14437a200(a1 + 8, local_130, &local_134);
        if (*(uint8_t *)&local_130[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_130 + ((uint64_t)*(uint32_u *)&local_130[12] << 4) + 8) = v21 + (uint64_t)v22 * 144;
        }
    }
L_b21:
    v1->vt->vf42(v1, &local_40);
    v23 = local_40;
    local_134 = v23;
    v24 = a2->f0x8_32;
    if (v24 != 0) {
        v25 = (void *)a2->f0x0_64;
        v26 = 0;
        do {
            if (*(uint32_u *)(v25 + v26) == v23) goto L_b28;
            v26 = v26 + 4;
        } while ((uint64_t)v24 << 2 != v26);
    }
    v27 = *(ptr_u *)a1;
    v28 = (void *)v27->f0x20_64;
    v29 = (uint32_t)sub_1411ace50(v23, v27->f0x1c_32, v28);
    if (((v28 == NULL) | (v29 == -1)) == 0) {
        sub_14437a200(a1 + 8, local_130, &local_134);
        if (*(uint8_t *)&local_130[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_130 + ((uint64_t)*(uint32_u *)&local_130[12] << 4) + 8) = v28 + (uint64_t)v29 * 144;
        }
    }
L_b28:
    v1->vt->vf103(v1, &local_44);
    v30 = local_44;
    local_134 = v30;
    v31 = a2->f0x8_32;
    if (v31 != 0) {
        v32 = (void *)a2->f0x0_64;
        v33 = 0;
        do {
            if (*(uint32_u *)(v32 + v33) == v30) goto L_b35;
            v33 = v33 + 4;
        } while ((uint64_t)v31 << 2 != v33);
    }
    v34 = *(ptr_u *)a1;
    v35 = (void *)v34->f0x20_64;
    v36 = (uint32_t)sub_1411ace50(v30, v34->f0x1c_32, v35);
    if (((v35 == NULL) | (v36 == -1)) == 0) {
        sub_14437a200(a1 + 8, local_130, &local_134);
        if (*(uint8_t *)&local_130[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_130 + ((uint64_t)*(uint32_u *)&local_130[12] << 4) + 8) = v35 + (uint64_t)v36 * 144;
        }
    }
L_b35:
    v1->vt->vf101(v1, &local_48);
    v37 = local_48;
    local_134 = v37;
    v38 = a2->f0x8_32;
    if (v38 != 0) {
        v39 = (void *)a2->f0x0_64;
        v40 = 0;
        do {
            if (*(uint32_u *)(v39 + v40) == v37) goto L_b42;
            v40 = v40 + 4;
        } while ((uint64_t)v38 << 2 != v40);
    }
    v41 = *(ptr_u *)a1;
    v42 = (void *)v41->f0x20_64;
    v43 = (uint32_t)sub_1411ace50(v37, v41->f0x1c_32, v42);
    if (((v42 == NULL) | (v43 == -1)) == 0) {
        sub_14437a200(a1 + 8, local_130, &local_134);
        if (*(uint8_t *)&local_130[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_130 + ((uint64_t)*(uint32_u *)&local_130[12] << 4) + 8) = v42 + (uint64_t)v43 * 144;
        }
    }
L_b42:
    v1->vt->vf99(v1, &local_4c);
    v44 = local_4c;
    local_134 = v44;
    v45 = a2->f0x8_32;
    if (v45 != 0) {
        v46 = (void *)a2->f0x0_64;
        v47 = 0;
        do {
            if (*(uint32_u *)(v46 + v47) == v44) goto L_b49;
            v47 = v47 + 4;
        } while ((uint64_t)v45 << 2 != v47);
    }
    v48 = *(ptr_u *)a1;
    v49 = (void *)v48->f0x20_64;
    v50 = (uint32_t)sub_1411ace50(v44, v48->f0x1c_32, v49);
    if (((v49 == NULL) | (v50 == -1)) == 0) {
        sub_14437a200(a1 + 8, local_130, &local_134);
        if (*(uint8_t *)&local_130[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_130 + ((uint64_t)*(uint32_u *)&local_130[12] << 4) + 8) = v49 + (uint64_t)v50 * 144;
        }
    }
L_b49:
    v1->vt->vf70(v1, &local_50);
    v51 = local_50;
    local_134 = v51;
    v52 = a2->f0x8_32;
    if (v52 != 0) {
        v53 = (void *)a2->f0x0_64;
        v54 = 0;
        do {
            if (*(uint32_u *)(v53 + v54) == v51) goto L_b56;
            v54 = v54 + 4;
        } while ((uint64_t)v52 << 2 != v54);
    }
    v55 = *(ptr_u *)a1;
    v56 = (void *)v55->f0x20_64;
    v57 = (uint32_t)sub_1411ace50(v51, v55->f0x1c_32, v56);
    if (((v56 == NULL) | (v57 == -1)) == 0) {
        sub_14437a200(a1 + 8, local_130, &local_134);
        if (*(uint8_t *)&local_130[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_130 + ((uint64_t)*(uint32_u *)&local_130[12] << 4) + 8) = v56 + (uint64_t)v57 * 144;
        }
    }
L_b56:
    v1->vt->vf120(v1, &local_54);
    v58 = local_54;
    local_134 = v58;
    v59 = a2->f0x8_32;
    if (v59 != 0) {
        v60 = (void *)a2->f0x0_64;
        v61 = 0;
        do {
            if (*(uint32_u *)(v60 + v61) == v58) goto L_b63;
            v61 = v61 + 4;
        } while ((uint64_t)v59 << 2 != v61);
    }
    v62 = *(ptr_u *)a1;
    v63 = (void *)v62->f0x20_64;
    v64 = (uint32_t)sub_1411ace50(v58, v62->f0x1c_32, v63);
    if (((v63 == NULL) | (v64 == -1)) == 0) {
        sub_14437a200(a1 + 8, local_130, &local_134);
        if (*(uint8_t *)&local_130[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_130 + ((uint64_t)*(uint32_u *)&local_130[12] << 4) + 8) = v63 + (uint64_t)v64 * 144;
        }
    }
L_b63:
    v1->vt->vf118(v1, &local_58);
    v65 = local_58;
    local_134 = v65;
    v66 = a2->f0x8_32;
    if (v66 != 0) {
        v67 = (void *)a2->f0x0_64;
        v68 = 0;
        do {
            if (*(uint32_u *)(v67 + v68) == v65) goto L_b70;
            v68 = v68 + 4;
        } while ((uint64_t)v66 << 2 != v68);
    }
    v69 = *(ptr_u *)a1;
    v70 = (void *)v69->f0x20_64;
    v71 = (uint32_t)sub_1411ace50(v65, v69->f0x1c_32, v70);
    if (((v70 == NULL) | (v71 == -1)) == 0) {
        sub_14437a200(a1 + 8, local_130, &local_134);
        if (*(uint8_t *)&local_130[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_130 + ((uint64_t)*(uint32_u *)&local_130[12] << 4) + 8) = v70 + (uint64_t)v71 * 144;
        }
    }
L_b70:
    v1->vt->vf112(v1, &local_5c);
    v72 = local_5c;
    local_134 = v72;
    v73 = a2->f0x8_32;
    if (v73 != 0) {
        v74 = (void *)a2->f0x0_64;
        v75 = 0;
        do {
            if (*(uint32_u *)(v74 + v75) == v72) goto L_b77;
            v75 = v75 + 4;
        } while ((uint64_t)v73 << 2 != v75);
    }
    v76 = *(ptr_u *)a1;
    v77 = (void *)v76->f0x20_64;
    v78 = (uint32_t)sub_1411ace50(v72, v76->f0x1c_32, v77);
    if (((v77 == NULL) | (v78 == -1)) == 0) {
        sub_14437a200(a1 + 8, local_130, &local_134);
        if (*(uint8_t *)&local_130[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_130 + ((uint64_t)*(uint32_u *)&local_130[12] << 4) + 8) = v77 + (uint64_t)v78 * 144;
        }
    }
L_b77:
    v1->vt->vf121(v1, &local_60);
    v79 = local_60;
    local_134 = v79;
    v80 = a2->f0x8_32;
    if (v80 != 0) {
        v81 = (void *)a2->f0x0_64;
        v82 = 0;
        do {
            if (*(uint32_u *)(v81 + v82) == v79) goto L_b84;
            v82 = v82 + 4;
        } while ((uint64_t)v80 << 2 != v82);
    }
    v83 = *(ptr_u *)a1;
    v84 = (void *)v83->f0x20_64;
    v85 = (uint32_t)sub_1411ace50(v79, v83->f0x1c_32, v84);
    if (((v84 == NULL) | (v85 == -1)) == 0) {
        sub_14437a200(a1 + 8, local_130, &local_134);
        if (*(uint8_t *)&local_130[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_130 + ((uint64_t)*(uint32_u *)&local_130[12] << 4) + 8) = v84 + (uint64_t)v85 * 144;
        }
    }
L_b84:
    v1->vt->vf119(v1, &local_64);
    v86 = local_64;
    local_134 = v86;
    v87 = a2->f0x8_32;
    if (v87 != 0) {
        v88 = (void *)a2->f0x0_64;
        v89 = 0;
        do {
            if (*(uint32_u *)(v88 + v89) == v86) goto L_b91;
            v89 = v89 + 4;
        } while ((uint64_t)v87 << 2 != v89);
    }
    v90 = *(ptr_u *)a1;
    v91 = (void *)v90->f0x20_64;
    v92 = (uint32_t)sub_1411ace50(v86, v90->f0x1c_32, v91);
    if (((v91 == NULL) | (v92 == -1)) == 0) {
        sub_14437a200(a1 + 8, local_130, &local_134);
        if (*(uint8_t *)&local_130[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_130 + ((uint64_t)*(uint32_u *)&local_130[12] << 4) + 8) = v91 + (uint64_t)v92 * 144;
        }
    }
L_b91:
    v1->vt->vf115(v1, &local_68);
    v93 = local_68;
    local_134 = v93;
    v94 = a2->f0x8_32;
    if (v94 != 0) {
        v95 = (void *)a2->f0x0_64;
        v96 = 0;
        do {
            if (*(uint32_u *)(v95 + v96) == v93) goto L_b98;
            v96 = v96 + 4;
        } while ((uint64_t)v94 << 2 != v96);
    }
    v97 = *(ptr_u *)a1;
    v98 = (void *)v97->f0x20_64;
    v99 = (uint32_t)sub_1411ace50(v93, v97->f0x1c_32, v98);
    if (((v98 == NULL) | (v99 == -1)) == 0) {
        sub_14437a200(a1 + 8, local_130, &local_134);
        if (*(uint8_t *)&local_130[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_130 + ((uint64_t)*(uint32_u *)&local_130[12] << 4) + 8) = v98 + (uint64_t)v99 * 144;
        }
    }
L_b98:
    v1->vt->vf122(v1, &local_6c);
    v100 = local_6c;
    local_134 = v100;
    v101 = a2->f0x8_32;
    if (v101 != 0) {
        v102 = (void *)a2->f0x0_64;
        v103 = 0;
        do {
            if (*(uint32_u *)(v102 + v103) == v100) goto L_b105;
            v103 = v103 + 4;
        } while ((uint64_t)v101 << 2 != v103);
    }
    v104 = *(ptr_u *)a1;
    v105 = (void *)v104->f0x20_64;
    v106 = (uint32_t)sub_1411ace50(v100, v104->f0x1c_32, v105);
    if (((v105 == NULL) | (v106 == -1)) == 0) {
        sub_14437a200(a1 + 8, local_130, &local_134);
        if (*(uint8_t *)&local_130[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_130 + ((uint64_t)*(uint32_u *)&local_130[12] << 4) + 8) = v105 + (uint64_t)v106 * 144;
        }
    }
L_b105:
    v1->vt->vf123(v1, &local_70);
    v107 = local_70;
    local_134 = v107;
    v108 = a2->f0x8_32;
    if (v108 != 0) {
        v109 = (void *)a2->f0x0_64;
        v110 = 0;
        do {
            if (*(uint32_u *)(v109 + v110) == v107) goto L_b112;
            v110 = v110 + 4;
        } while ((uint64_t)v108 << 2 != v110);
    }
    v111 = *(ptr_u *)a1;
    v112 = (void *)v111->f0x20_64;
    v113 = (uint32_t)sub_1411ace50(v107, v111->f0x1c_32, v112);
    if (((v112 == NULL) | (v113 == -1)) == 0) {
        sub_14437a200(a1 + 8, local_130, &local_134);
        if (*(uint8_t *)&local_130[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_130 + ((uint64_t)*(uint32_u *)&local_130[12] << 4) + 8) = v112 + (uint64_t)v113 * 144;
        }
    }
L_b112:
    v1->vt->vf124(v1, &local_74);
    v114 = local_74;
    local_134 = v114;
    v115 = a2->f0x8_32;
    if (v115 != 0) {
        v116 = (void *)a2->f0x0_64;
        v117 = 0;
        do {
            if (*(uint32_u *)(v116 + v117) == v114) goto L_b119;
            v117 = v117 + 4;
        } while ((uint64_t)v115 << 2 != v117);
    }
    v118 = *(ptr_u *)a1;
    v119 = (void *)v118->f0x20_64;
    v120 = (uint32_t)sub_1411ace50(v114, v118->f0x1c_32, v119);
    if (((v119 == NULL) | (v120 == -1)) == 0) {
        sub_14437a200(a1 + 8, local_130, &local_134);
        if (*(uint8_t *)&local_130[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_130 + ((uint64_t)*(uint32_u *)&local_130[12] << 4) + 8) = v119 + (uint64_t)v120 * 144;
        }
    }
L_b119:
    v1->vt->vf125(v1, &local_78);
    v121 = local_78;
    local_134 = v121;
    v122 = a2->f0x8_32;
    if (v122 != 0) {
        v123 = (void *)a2->f0x0_64;
        v124 = 0;
        do {
            if (*(uint32_u *)(v123 + v124) == v121) goto L_b126;
            v124 = v124 + 4;
        } while ((uint64_t)v122 << 2 != v124);
    }
    v125 = *(ptr_u *)a1;
    v126 = (void *)v125->f0x20_64;
    v127 = (uint32_t)sub_1411ace50(v121, v125->f0x1c_32, v126);
    if (((v126 == NULL) | (v127 == -1)) == 0) {
        sub_14437a200(a1 + 8, local_130, &local_134);
        if (*(uint8_t *)&local_130[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_130 + ((uint64_t)*(uint32_u *)&local_130[12] << 4) + 8) = v126 + (uint64_t)v127 * 144;
        }
    }
L_b126:
    v1->vt->vf126(v1, &local_7c);
    v128 = local_7c;
    local_134 = v128;
    v129 = a2->f0x8_32;
    if (v129 != 0) {
        v130 = (void *)a2->f0x0_64;
        v131 = 0;
        do {
            if (*(uint32_u *)(v130 + v131) == v128) goto L_b133;
            v131 = v131 + 4;
        } while ((uint64_t)v129 << 2 != v131);
    }
    v132 = *(ptr_u *)a1;
    v133 = (void *)v132->f0x20_64;
    v134 = (uint32_t)sub_1411ace50(v128, v132->f0x1c_32, v133);
    if (((v133 == NULL) | (v134 == -1)) == 0) {
        sub_14437a200(a1 + 8, local_130, &local_134);
        if (*(uint8_t *)&local_130[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_130 + ((uint64_t)*(uint32_u *)&local_130[12] << 4) + 8) = v133 + (uint64_t)v134 * 144;
        }
    }
L_b133:
    v1->vt->vf127(v1, &local_80);
    v135 = local_80;
    local_134 = v135;
    v136 = a2->f0x8_32;
    if (v136 != 0) {
        v137 = (void *)a2->f0x0_64;
        v138 = 0;
        do {
            if (*(uint32_u *)(v137 + v138) == v135) goto L_b140;
            v138 = v138 + 4;
        } while ((uint64_t)v136 << 2 != v138);
    }
    v139 = *(ptr_u *)a1;
    v140 = (void *)v139->f0x20_64;
    v141 = (uint32_t)sub_1411ace50(v135, v139->f0x1c_32, v140);
    if (((v140 == NULL) | (v141 == -1)) == 0) {
        sub_14437a200(a1 + 8, local_130, &local_134);
        if (*(uint8_t *)&local_130[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_130 + ((uint64_t)*(uint32_u *)&local_130[12] << 4) + 8) = v140 + (uint64_t)v141 * 144;
        }
    }
L_b140:
    v1->vt->vf128(v1, &local_84);
    v142 = local_84;
    local_134 = v142;
    v143 = a2->f0x8_32;
    if (v143 != 0) {
        v144 = (void *)a2->f0x0_64;
        v145 = 0;
        do {
            if (*(uint32_u *)(v144 + v145) == v142) goto L_b147;
            v145 = v145 + 4;
        } while ((uint64_t)v143 << 2 != v145);
    }
    v146 = *(ptr_u *)a1;
    v147 = (void *)v146->f0x20_64;
    v148 = (uint32_t)sub_1411ace50(v142, v146->f0x1c_32, v147);
    if (((v147 == NULL) | (v148 == -1)) == 0) {
        sub_14437a200(a1 + 8, local_130, &local_134);
        if (*(uint8_t *)&local_130[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_130 + ((uint64_t)*(uint32_u *)&local_130[12] << 4) + 8) = v147 + (uint64_t)v148 * 144;
        }
    }
L_b147:
    v1->vt->vf129(v1, &local_88);
    v149 = local_88;
    local_134 = v149;
    v150 = a2->f0x8_32;
    if (v150 != 0) {
        v151 = (void *)a2->f0x0_64;
        v152 = 0;
        do {
            if (*(uint32_u *)(v151 + v152) == v149) goto L_b154;
            v152 = v152 + 4;
        } while ((uint64_t)v150 << 2 != v152);
    }
    v153 = *(ptr_u *)a1;
    v154 = (void *)v153->f0x20_64;
    v155 = (uint32_t)sub_1411ace50(v149, v153->f0x1c_32, v154);
    if (((v154 == NULL) | (v155 == -1)) == 0) {
        sub_14437a200(a1 + 8, local_130, &local_134);
        if (*(uint8_t *)&local_130[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_130 + ((uint64_t)*(uint32_u *)&local_130[12] << 4) + 8) = v154 + (uint64_t)v155 * 144;
        }
    }
L_b154:
    v1->vt->vf180(v1, &local_8c);
    v156 = local_8c;
    local_134 = v156;
    v157 = a2->f0x8_32;
    if (v157 != 0) {
        v158 = (void *)a2->f0x0_64;
        v159 = 0;
        do {
            if (*(uint32_u *)(v158 + v159) == v156) goto L_b161;
            v159 = v159 + 4;
        } while ((uint64_t)v157 << 2 != v159);
    }
    v160 = *(ptr_u *)a1;
    v161 = (void *)v160->f0x20_64;
    v162 = (uint32_t)sub_1411ace50(v156, v160->f0x1c_32, v161);
    if (((v161 == NULL) | (v162 == -1)) == 0) {
        sub_14437a200(a1 + 8, local_130, &local_134);
        if (*(uint8_t *)&local_130[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_130 + ((uint64_t)*(uint32_u *)&local_130[12] << 4) + 8) = v161 + (uint64_t)v162 * 144;
        }
    }
L_b161:
    v1->vt->vf181(v1, &local_90);
    v163 = local_90;
    local_134 = v163;
    v164 = a2->f0x8_32;
    if (v164 != 0) {
        v165 = (void *)a2->f0x0_64;
        v166 = 0;
        do {
            if (*(uint32_u *)(v165 + v166) == v163) goto L_b168;
            v166 = v166 + 4;
        } while ((uint64_t)v164 << 2 != v166);
    }
    v167 = *(ptr_u *)a1;
    v168 = (void *)v167->f0x20_64;
    v169 = (uint32_t)sub_1411ace50(v163, v167->f0x1c_32, v168);
    if (((v168 == NULL) | (v169 == -1)) == 0) {
        sub_14437a200(a1 + 8, local_130, &local_134);
        if (*(uint8_t *)&local_130[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_130 + ((uint64_t)*(uint32_u *)&local_130[12] << 4) + 8) = v168 + (uint64_t)v169 * 144;
        }
    }
L_b168:
    v1->vt->vf182(v1, &local_94);
    v170 = local_94;
    local_134 = v170;
    v171 = a2->f0x8_32;
    if (v171 != 0) {
        v172 = (void *)a2->f0x0_64;
        v173 = 0;
        do {
            if (*(uint32_u *)(v172 + v173) == v170) goto L_b175;
            v173 = v173 + 4;
        } while ((uint64_t)v171 << 2 != v173);
    }
    v174 = *(ptr_u *)a1;
    v175 = (void *)v174->f0x20_64;
    v176 = (uint32_t)sub_1411ace50(v170, v174->f0x1c_32, v175);
    if (((v175 == NULL) | (v176 == -1)) == 0) {
        sub_14437a200(a1 + 8, local_130, &local_134);
        if (*(uint8_t *)&local_130[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_130 + ((uint64_t)*(uint32_u *)&local_130[12] << 4) + 8) = v175 + (uint64_t)v176 * 144;
        }
    }
L_b175:
    v1->vt->vf183(v1, &local_98);
    v177 = local_98;
    local_134 = v177;
    v178 = a2->f0x8_32;
    if (v178 != 0) {
        v179 = (void *)a2->f0x0_64;
        v180 = 0;
        do {
            if (*(uint32_u *)(v179 + v180) == v177) goto L_b182;
            v180 = v180 + 4;
        } while ((uint64_t)v178 << 2 != v180);
    }
    v181 = *(ptr_u *)a1;
    v182 = (void *)v181->f0x20_64;
    v183 = (uint32_t)sub_1411ace50(v177, v181->f0x1c_32, v182);
    if (((v182 == NULL) | (v183 == -1)) == 0) {
        sub_14437a200(a1 + 8, local_130, &local_134);
        if (*(uint8_t *)&local_130[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_130 + ((uint64_t)*(uint32_u *)&local_130[12] << 4) + 8) = v182 + (uint64_t)v183 * 144;
        }
    }
L_b182:
    v1->vt->vf43(v1, &local_9c);
    v184 = local_9c;
    local_134 = v184;
    v185 = a2->f0x8_32;
    if (v185 != 0) {
        v186 = (void *)a2->f0x0_64;
        v187 = 0;
        do {
            if (*(uint32_u *)(v186 + v187) == v184) goto L_b189;
            v187 = v187 + 4;
        } while ((uint64_t)v185 << 2 != v187);
    }
    v188 = *(ptr_u *)a1;
    v189 = (void *)v188->f0x20_64;
    v190 = (uint32_t)sub_1411ace50(v184, v188->f0x1c_32, v189);
    if (((v189 == NULL) | (v190 == -1)) == 0) {
        sub_14437a200(a1 + 8, local_130, &local_134);
        if (*(uint8_t *)&local_130[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_130 + ((uint64_t)*(uint32_u *)&local_130[12] << 4) + 8) = v189 + (uint64_t)v190 * 144;
        }
    }
L_b189:
    v1->vt->vf44(v1, &local_a0);
    v191 = local_a0;
    local_134 = v191;
    v192 = a2->f0x8_32;
    if (v192 != 0) {
        v193 = (void *)a2->f0x0_64;
        v194 = 0;
        do {
            if (*(uint32_u *)(v193 + v194) == v191) goto L_b196;
            v194 = v194 + 4;
        } while ((uint64_t)v192 << 2 != v194);
    }
    v195 = *(ptr_u *)a1;
    v196 = (void *)v195->f0x20_64;
    v197 = (uint32_t)sub_1411ace50(v191, v195->f0x1c_32, v196);
    if (((v196 == NULL) | (v197 == -1)) == 0) {
        sub_14437a200(a1 + 8, local_130, &local_134);
        if (*(uint8_t *)&local_130[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_130 + ((uint64_t)*(uint32_u *)&local_130[12] << 4) + 8) = v196 + (uint64_t)v197 * 144;
        }
    }
L_b196:
    v1->vt->vf45(v1, &local_a4);
    v198 = local_a4;
    local_134 = v198;
    v199 = a2->f0x8_32;
    if (v199 != 0) {
        v200 = (void *)a2->f0x0_64;
        v201 = 0;
        do {
            if (*(uint32_u *)(v200 + v201) == v198) goto L_b203;
            v201 = v201 + 4;
        } while ((uint64_t)v199 << 2 != v201);
    }
    v202 = *(ptr_u *)a1;
    v203 = (void *)v202->f0x20_64;
    v204 = (uint32_t)sub_1411ace50(v198, v202->f0x1c_32, v203);
    if (((v203 == NULL) | (v204 == -1)) == 0) {
        sub_14437a200(a1 + 8, local_130, &local_134);
        if (*(uint8_t *)&local_130[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_130 + ((uint64_t)*(uint32_u *)&local_130[12] << 4) + 8) = v203 + (uint64_t)v204 * 144;
        }
    }
L_b203:
    v1->vt->vf47(v1, &local_a8);
    v205 = local_a8;
    local_134 = v205;
    v206 = a2->f0x8_32;
    if (v206 != 0) {
        v207 = (void *)a2->f0x0_64;
        v208 = 0;
        do {
            if (*(uint32_u *)(v207 + v208) == v205) goto L_b210;
            v208 = v208 + 4;
        } while ((uint64_t)v206 << 2 != v208);
    }
    v209 = *(ptr_u *)a1;
    v210 = (void *)v209->f0x20_64;
    v211 = (uint32_t)sub_1411ace50(v205, v209->f0x1c_32, v210);
    if (((v210 == NULL) | (v211 == -1)) == 0) {
        sub_14437a200(a1 + 8, local_130, &local_134);
        if (*(uint8_t *)&local_130[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_130 + ((uint64_t)*(uint32_u *)&local_130[12] << 4) + 8) = v210 + (uint64_t)v211 * 144;
        }
    }
L_b210:
    v1->vt->vf48(v1, &local_ac);
    v212 = local_ac;
    local_134 = v212;
    v213 = a2->f0x8_32;
    if (v213 != 0) {
        v214 = (void *)a2->f0x0_64;
        v215 = 0;
        do {
            if (*(uint32_u *)(v214 + v215) == v212) goto L_b217;
            v215 = v215 + 4;
        } while ((uint64_t)v213 << 2 != v215);
    }
    v216 = *(ptr_u *)a1;
    v217 = (void *)v216->f0x20_64;
    v218 = (uint32_t)sub_1411ace50(v212, v216->f0x1c_32, v217);
    if (((v217 == NULL) | (v218 == -1)) == 0) {
        sub_14437a200(a1 + 8, local_130, &local_134);
        if (*(uint8_t *)&local_130[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_130 + ((uint64_t)*(uint32_u *)&local_130[12] << 4) + 8) = v217 + (uint64_t)v218 * 144;
        }
    }
L_b217:
    v1->vt->vf49(v1, &local_b0);
    v219 = local_b0;
    local_134 = v219;
    v220 = a2->f0x8_32;
    if (v220 != 0) {
        v221 = (void *)a2->f0x0_64;
        v222 = 0;
        do {
            if (*(uint32_u *)(v221 + v222) == v219) goto L_b224;
            v222 = v222 + 4;
        } while ((uint64_t)v220 << 2 != v222);
    }
    v223 = *(ptr_u *)a1;
    v224 = (void *)v223->f0x20_64;
    v225 = (uint32_t)sub_1411ace50(v219, v223->f0x1c_32, v224);
    if (((v224 == NULL) | (v225 == -1)) == 0) {
        sub_14437a200(a1 + 8, local_130, &local_134);
        if (*(uint8_t *)&local_130[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_130 + ((uint64_t)*(uint32_u *)&local_130[12] << 4) + 8) = v224 + (uint64_t)v225 * 144;
        }
    }
L_b224:
    v1->vt->vf51(v1, &local_b4);
    v226 = local_b4;
    local_134 = v226;
    v227 = a2->f0x8_32;
    if (v227 != 0) {
        v228 = (void *)a2->f0x0_64;
        v229 = 0;
        do {
            if (*(uint32_u *)(v228 + v229) == v226) goto L_b231;
            v229 = v229 + 4;
        } while ((uint64_t)v227 << 2 != v229);
    }
    v230 = *(ptr_u *)a1;
    v231 = (void *)v230->f0x20_64;
    v232 = (uint32_t)sub_1411ace50(v226, v230->f0x1c_32, v231);
    if (((v231 == NULL) | (v232 == -1)) == 0) {
        sub_14437a200(a1 + 8, local_130, &local_134);
        if (*(uint8_t *)&local_130[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_130 + ((uint64_t)*(uint32_u *)&local_130[12] << 4) + 8) = v231 + (uint64_t)v232 * 144;
        }
    }
L_b231:
    v1->vt->vf52(v1, &local_b8);
    v233 = local_b8;
    local_134 = v233;
    v234 = a2->f0x8_32;
    if (v234 != 0) {
        v235 = (void *)a2->f0x0_64;
        v236 = 0;
        do {
            if (*(uint32_u *)(v235 + v236) == v233) goto L_b238;
            v236 = v236 + 4;
        } while ((uint64_t)v234 << 2 != v236);
    }
    v237 = *(ptr_u *)a1;
    v238 = (void *)v237->f0x20_64;
    v239 = (uint32_t)sub_1411ace50(v233, v237->f0x1c_32, v238);
    if (((v238 == NULL) | (v239 == -1)) == 0) {
        sub_14437a200(a1 + 8, local_130, &local_134);
        if (*(uint8_t *)&local_130[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_130 + ((uint64_t)*(uint32_u *)&local_130[12] << 4) + 8) = v238 + (uint64_t)v239 * 144;
        }
    }
L_b238:
    v1->vt->vf53(v1, &local_bc);
    v240 = local_bc;
    local_134 = v240;
    v241 = a2->f0x8_32;
    if (v241 != 0) {
        v242 = (void *)a2->f0x0_64;
        v243 = 0;
        do {
            if (*(uint32_u *)(v242 + v243) == v240) goto L_b245;
            v243 = v243 + 4;
        } while ((uint64_t)v241 << 2 != v243);
    }
    v244 = *(ptr_u *)a1;
    v245 = (void *)v244->f0x20_64;
    v246 = (uint32_t)sub_1411ace50(v240, v244->f0x1c_32, v245);
    if (((v245 == NULL) | (v246 == -1)) == 0) {
        sub_14437a200(a1 + 8, local_130, &local_134);
        if (*(uint8_t *)&local_130[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_130 + ((uint64_t)*(uint32_u *)&local_130[12] << 4) + 8) = v245 + (uint64_t)v246 * 144;
        }
    }
L_b245:
    v1->vt->vf55(v1, &local_c0);
    v247 = local_c0;
    local_134 = v247;
    v248 = a2->f0x8_32;
    if (v248 != 0) {
        v249 = (void *)a2->f0x0_64;
        v250 = 0;
        do {
            if (*(uint32_u *)(v249 + v250) == v247) goto L_b252;
            v250 = v250 + 4;
        } while ((uint64_t)v248 << 2 != v250);
    }
    v251 = *(ptr_u *)a1;
    v252 = (void *)v251->f0x20_64;
    v253 = (uint32_t)sub_1411ace50(v247, v251->f0x1c_32, v252);
    if (((v252 == NULL) | (v253 == -1)) == 0) {
        sub_14437a200(a1 + 8, local_130, &local_134);
        if (*(uint8_t *)&local_130[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_130 + ((uint64_t)*(uint32_u *)&local_130[12] << 4) + 8) = v252 + (uint64_t)v253 * 144;
        }
    }
L_b252:
    v1->vt->vf56(v1, &local_c4);
    v254 = local_c4;
    local_134 = v254;
    v255 = a2->f0x8_32;
    if (v255 != 0) {
        v256 = (void *)a2->f0x0_64;
        v257 = 0;
        do {
            if (*(uint32_u *)(v256 + v257) == v254) goto L_b259;
            v257 = v257 + 4;
        } while ((uint64_t)v255 << 2 != v257);
    }
    v258 = *(ptr_u *)a1;
    v259 = (void *)v258->f0x20_64;
    v260 = (uint32_t)sub_1411ace50(v254, v258->f0x1c_32, v259);
    if (((v259 == NULL) | (v260 == -1)) == 0) {
        sub_14437a200(a1 + 8, local_130, &local_134);
        if (*(uint8_t *)&local_130[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_130 + ((uint64_t)*(uint32_u *)&local_130[12] << 4) + 8) = v259 + (uint64_t)v260 * 144;
        }
    }
L_b259:
    v1->vt->vf57(v1, &local_c8);
    v261 = local_c8;
    local_134 = v261;
    v262 = a2->f0x8_32;
    if (v262 != 0) {
        v263 = (void *)a2->f0x0_64;
        v264 = 0;
        do {
            if (*(uint32_u *)(v263 + v264) == v261) goto L_b266;
            v264 = v264 + 4;
        } while ((uint64_t)v262 << 2 != v264);
    }
    v265 = *(ptr_u *)a1;
    v266 = (void *)v265->f0x20_64;
    v267 = (uint32_t)sub_1411ace50(v261, v265->f0x1c_32, v266);
    if (((v266 == NULL) | (v267 == -1)) == 0) {
        sub_14437a200(a1 + 8, local_130, &local_134);
        if (*(uint8_t *)&local_130[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_130 + ((uint64_t)*(uint32_u *)&local_130[12] << 4) + 8) = v266 + (uint64_t)v267 * 144;
        }
    }
L_b266:
    v1->vt->vf59(v1, &local_cc);
    v268 = local_cc;
    local_134 = v268;
    v269 = a2->f0x8_32;
    if (v269 != 0) {
        v270 = (void *)a2->f0x0_64;
        v271 = 0;
        do {
            if (*(uint32_u *)(v270 + v271) == v268) goto L_b273;
            v271 = v271 + 4;
        } while ((uint64_t)v269 << 2 != v271);
    }
    v272 = *(ptr_u *)a1;
    v273 = (void *)v272->f0x20_64;
    v274 = (uint32_t)sub_1411ace50(v268, v272->f0x1c_32, v273);
    if (((v273 == NULL) | (v274 == -1)) == 0) {
        sub_14437a200(a1 + 8, local_130, &local_134);
        if (*(uint8_t *)&local_130[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_130 + ((uint64_t)*(uint32_u *)&local_130[12] << 4) + 8) = v273 + (uint64_t)v274 * 144;
        }
    }
L_b273:
    v1->vt->vf60(v1, &local_d0);
    v275 = local_d0;
    local_134 = v275;
    v276 = a2->f0x8_32;
    if (v276 != 0) {
        v277 = (void *)a2->f0x0_64;
        v278 = 0;
        do {
            if (*(uint32_u *)(v277 + v278) == v275) goto L_b280;
            v278 = v278 + 4;
        } while ((uint64_t)v276 << 2 != v278);
    }
    v279 = *(ptr_u *)a1;
    v280 = (void *)v279->f0x20_64;
    v281 = (uint32_t)sub_1411ace50(v275, v279->f0x1c_32, v280);
    if (((v280 == NULL) | (v281 == -1)) == 0) {
        sub_14437a200(a1 + 8, local_130, &local_134);
        if (*(uint8_t *)&local_130[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_130 + ((uint64_t)*(uint32_u *)&local_130[12] << 4) + 8) = v280 + (uint64_t)v281 * 144;
        }
    }
L_b280:
    v1->vt->vf61(v1, &local_d4);
    v282 = local_d4;
    local_134 = v282;
    v283 = a2->f0x8_32;
    if (v283 != 0) {
        v284 = (void *)a2->f0x0_64;
        v285 = 0;
        do {
            if (*(uint32_u *)(v284 + v285) == v282) goto L_b287;
            v285 = v285 + 4;
        } while ((uint64_t)v283 << 2 != v285);
    }
    v286 = *(ptr_u *)a1;
    v287 = (void *)v286->f0x20_64;
    v288 = (uint32_t)sub_1411ace50(v282, v286->f0x1c_32, v287);
    if (((v287 == NULL) | (v288 == -1)) == 0) {
        sub_14437a200(a1 + 8, local_130, &local_134);
        if (*(uint8_t *)&local_130[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_130 + ((uint64_t)*(uint32_u *)&local_130[12] << 4) + 8) = v287 + (uint64_t)v288 * 144;
        }
    }
L_b287:
    v1->vt->vf71(v1, &local_d8);
    v289 = local_d8;
    local_134 = v289;
    v290 = a2->f0x8_32;
    if (v290 != 0) {
        v291 = (void *)a2->f0x0_64;
        v292 = 0;
        do {
            if (*(uint32_u *)(v291 + v292) == v289) goto L_b294;
            v292 = v292 + 4;
        } while ((uint64_t)v290 << 2 != v292);
    }
    v293 = *(ptr_u *)a1;
    v294 = (void *)v293->f0x20_64;
    v295 = (uint32_t)sub_1411ace50(v289, v293->f0x1c_32, v294);
    if (((v294 == NULL) | (v295 == -1)) == 0) {
        sub_14437a200(a1 + 8, local_130, &local_134);
        if (*(uint8_t *)&local_130[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_130 + ((uint64_t)*(uint32_u *)&local_130[12] << 4) + 8) = v294 + (uint64_t)v295 * 144;
        }
    }
L_b294:
    v1->vt->vf72(v1, &local_dc);
    v296 = local_dc;
    local_134 = v296;
    v297 = a2->f0x8_32;
    if (v297 != 0) {
        v298 = (void *)a2->f0x0_64;
        v299 = 0;
        do {
            if (*(uint32_u *)(v298 + v299) == v296) goto L_b301;
            v299 = v299 + 4;
        } while ((uint64_t)v297 << 2 != v299);
    }
    v300 = *(ptr_u *)a1;
    v301 = (void *)v300->f0x20_64;
    v302 = (uint32_t)sub_1411ace50(v296, v300->f0x1c_32, v301);
    if (((v301 == NULL) | (v302 == -1)) == 0) {
        sub_14437a200(a1 + 8, local_130, &local_134);
        if (*(uint8_t *)&local_130[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_130 + ((uint64_t)*(uint32_u *)&local_130[12] << 4) + 8) = v301 + (uint64_t)v302 * 144;
        }
    }
L_b301:
    v1->vt->vf73(v1, &local_e0);
    v303 = local_e0;
    local_134 = v303;
    v304 = a2->f0x8_32;
    if (v304 != 0) {
        v305 = (void *)a2->f0x0_64;
        v306 = 0;
        do {
            if (*(uint32_u *)(v305 + v306) == v303) goto L_b308;
            v306 = v306 + 4;
        } while ((uint64_t)v304 << 2 != v306);
    }
    v307 = *(ptr_u *)a1;
    v308 = (void *)v307->f0x20_64;
    v309 = (uint32_t)sub_1411ace50(v303, v307->f0x1c_32, v308);
    if (((v308 == NULL) | (v309 == -1)) == 0) {
        sub_14437a200(a1 + 8, local_130, &local_134);
        if (*(uint8_t *)&local_130[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_130 + ((uint64_t)*(uint32_u *)&local_130[12] << 4) + 8) = v308 + (uint64_t)v309 * 144;
        }
    }
L_b308:
    v1->vt->vf75(v1, &local_e4);
    v310 = local_e4;
    local_134 = v310;
    v311 = a2->f0x8_32;
    if (v311 != 0) {
        v312 = (void *)a2->f0x0_64;
        v313 = 0;
        do {
            if (*(uint32_u *)(v312 + v313) == v310) goto L_b315;
            v313 = v313 + 4;
        } while ((uint64_t)v311 << 2 != v313);
    }
    v314 = *(ptr_u *)a1;
    v315 = (void *)v314->f0x20_64;
    v316 = (uint32_t)sub_1411ace50(v310, v314->f0x1c_32, v315);
    if (((v315 == NULL) | (v316 == -1)) == 0) {
        sub_14437a200(a1 + 8, local_130, &local_134);
        if (*(uint8_t *)&local_130[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_130 + ((uint64_t)*(uint32_u *)&local_130[12] << 4) + 8) = v315 + (uint64_t)v316 * 144;
        }
    }
L_b315:
    v1->vt->vf76(v1, &local_e8);
    v317 = local_e8;
    local_134 = v317;
    v318 = a2->f0x8_32;
    if (v318 != 0) {
        v319 = (void *)a2->f0x0_64;
        v320 = 0;
        do {
            if (*(uint32_u *)(v319 + v320) == v317) goto L_b322;
            v320 = v320 + 4;
        } while ((uint64_t)v318 << 2 != v320);
    }
    v321 = *(ptr_u *)a1;
    v322 = (void *)v321->f0x20_64;
    v323 = (uint32_t)sub_1411ace50(v317, v321->f0x1c_32, v322);
    if (((v322 == NULL) | (v323 == -1)) == 0) {
        sub_14437a200(a1 + 8, local_130, &local_134);
        if (*(uint8_t *)&local_130[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_130 + ((uint64_t)*(uint32_u *)&local_130[12] << 4) + 8) = v322 + (uint64_t)v323 * 144;
        }
    }
L_b322:
    v1->vt->vf77(v1, &local_ec);
    v324 = local_ec;
    local_134 = v324;
    v325 = a2->f0x8_32;
    if (v325 != 0) {
        v326 = (void *)a2->f0x0_64;
        v327 = 0;
        do {
            if (*(uint32_u *)(v326 + v327) == v324) goto L_b329;
            v327 = v327 + 4;
        } while ((uint64_t)v325 << 2 != v327);
    }
    v328 = *(ptr_u *)a1;
    v329 = (void *)v328->f0x20_64;
    v330 = (uint32_t)sub_1411ace50(v324, v328->f0x1c_32, v329);
    if (((v329 == NULL) | (v330 == -1)) == 0) {
        sub_14437a200(a1 + 8, local_130, &local_134);
        if (*(uint8_t *)&local_130[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_130 + ((uint64_t)*(uint32_u *)&local_130[12] << 4) + 8) = v329 + (uint64_t)v330 * 144;
        }
    }
L_b329:
    v1->vt->vf79(v1, &local_f0);
    v331 = local_f0;
    local_134 = v331;
    v332 = a2->f0x8_32;
    if (v332 != 0) {
        v333 = (void *)a2->f0x0_64;
        v334 = 0;
        do {
            if (*(uint32_u *)(v333 + v334) == v331) goto L_b336;
            v334 = v334 + 4;
        } while ((uint64_t)v332 << 2 != v334);
    }
    v335 = *(ptr_u *)a1;
    v336 = (void *)v335->f0x20_64;
    v337 = (uint32_t)sub_1411ace50(v331, v335->f0x1c_32, v336);
    if (((v336 == NULL) | (v337 == -1)) == 0) {
        sub_14437a200(a1 + 8, local_130, &local_134);
        if (*(uint8_t *)&local_130[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_130 + ((uint64_t)*(uint32_u *)&local_130[12] << 4) + 8) = v336 + (uint64_t)v337 * 144;
        }
    }
L_b336:
    v1->vt->vf80(v1, &local_f4);
    v338 = local_f4;
    local_134 = v338;
    v339 = a2->f0x8_32;
    if (v339 != 0) {
        v340 = (void *)a2->f0x0_64;
        v341 = 0;
        do {
            if (*(uint32_u *)(v340 + v341) == v338) goto L_b343;
            v341 = v341 + 4;
        } while ((uint64_t)v339 << 2 != v341);
    }
    v342 = *(ptr_u *)a1;
    v343 = (void *)v342->f0x20_64;
    v344 = (uint32_t)sub_1411ace50(v338, v342->f0x1c_32, v343);
    if (((v343 == NULL) | (v344 == -1)) == 0) {
        sub_14437a200(a1 + 8, local_130, &local_134);
        if (*(uint8_t *)&local_130[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_130 + ((uint64_t)*(uint32_u *)&local_130[12] << 4) + 8) = v343 + (uint64_t)v344 * 144;
        }
    }
L_b343:
    v1->vt->vf81(v1, &local_f8);
    v345 = local_f8;
    local_134 = v345;
    v346 = a2->f0x8_32;
    if (v346 != 0) {
        v347 = (void *)a2->f0x0_64;
        v348 = 0;
        do {
            if (*(uint32_u *)(v347 + v348) == v345) goto L_b350;
            v348 = v348 + 4;
        } while ((uint64_t)v346 << 2 != v348);
    }
    v349 = *(ptr_u *)a1;
    v350 = (void *)v349->f0x20_64;
    v351 = (uint32_t)sub_1411ace50(v345, v349->f0x1c_32, v350);
    if (((v350 == NULL) | (v351 == -1)) == 0) {
        sub_14437a200(a1 + 8, local_130, &local_134);
        if (*(uint8_t *)&local_130[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_130 + ((uint64_t)*(uint32_u *)&local_130[12] << 4) + 8) = v350 + (uint64_t)v351 * 144;
        }
    }
L_b350:
    v1->vt->vf83(v1, &local_fc);
    v352 = local_fc;
    local_134 = v352;
    v353 = a2->f0x8_32;
    if (v353 != 0) {
        v354 = (void *)a2->f0x0_64;
        v355 = 0;
        do {
            if (*(uint32_u *)(v354 + v355) == v352) goto L_b357;
            v355 = v355 + 4;
        } while ((uint64_t)v353 << 2 != v355);
    }
    v356 = *(ptr_u *)a1;
    v357 = (void *)v356->f0x20_64;
    v358 = (uint32_t)sub_1411ace50(v352, v356->f0x1c_32, v357);
    if (((v357 == NULL) | (v358 == -1)) == 0) {
        sub_14437a200(a1 + 8, local_130, &local_134);
        if (*(uint8_t *)&local_130[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_130 + ((uint64_t)*(uint32_u *)&local_130[12] << 4) + 8) = v357 + (uint64_t)v358 * 144;
        }
    }
L_b357:
    v1->vt->vf84(v1, &local_100);
    v359 = local_100;
    local_134 = v359;
    v360 = a2->f0x8_32;
    if (v360 != 0) {
        v361 = (void *)a2->f0x0_64;
        v362 = 0;
        do {
            if (*(uint32_u *)(v361 + v362) == v359) goto L_b364;
            v362 = v362 + 4;
        } while ((uint64_t)v360 << 2 != v362);
    }
    v363 = *(ptr_u *)a1;
    v364 = (void *)v363->f0x20_64;
    v365 = (uint32_t)sub_1411ace50(v359, v363->f0x1c_32, v364);
    if (((v364 == NULL) | (v365 == -1)) == 0) {
        sub_14437a200(a1 + 8, local_130, &local_134);
        if (*(uint8_t *)&local_130[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_130 + ((uint64_t)*(uint32_u *)&local_130[12] << 4) + 8) = v364 + (uint64_t)v365 * 144;
        }
    }
L_b364:
    v1->vt->vf85(v1, &local_104);
    v366 = local_104;
    local_134 = v366;
    v367 = a2->f0x8_32;
    if (v367 != 0) {
        v368 = (void *)a2->f0x0_64;
        v369 = 0;
        do {
            if (*(uint32_u *)(v368 + v369) == v366) goto L_b371;
            v369 = v369 + 4;
        } while ((uint64_t)v367 << 2 != v369);
    }
    v370 = *(ptr_u *)a1;
    v371 = (void *)v370->f0x20_64;
    v372 = (uint32_t)sub_1411ace50(v366, v370->f0x1c_32, v371);
    if (((v371 == NULL) | (v372 == -1)) == 0) {
        sub_14437a200(a1 + 8, local_130, &local_134);
        if (*(uint8_t *)&local_130[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_130 + ((uint64_t)*(uint32_u *)&local_130[12] << 4) + 8) = v371 + (uint64_t)v372 * 144;
        }
    }
L_b371:
    v1->vt->vf87(v1, &local_108);
    v373 = local_108;
    local_134 = v373;
    v374 = a2->f0x8_32;
    if (v374 != 0) {
        v375 = (void *)a2->f0x0_64;
        v376 = 0;
        do {
            if (*(uint32_u *)(v375 + v376) == v373) goto L_b378;
            v376 = v376 + 4;
        } while ((uint64_t)v374 << 2 != v376);
    }
    v377 = *(ptr_u *)a1;
    v378 = (void *)v377->f0x20_64;
    v379 = (uint32_t)sub_1411ace50(v373, v377->f0x1c_32, v378);
    if (((v378 == NULL) | (v379 == -1)) == 0) {
        sub_14437a200(a1 + 8, local_130, &local_134);
        if (*(uint8_t *)&local_130[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_130 + ((uint64_t)*(uint32_u *)&local_130[12] << 4) + 8) = v378 + (uint64_t)v379 * 144;
        }
    }
L_b378:
    v1->vt->vf88(v1, &local_10c);
    v380 = local_10c;
    local_134 = v380;
    v381 = a2->f0x8_32;
    if (v381 != 0) {
        v382 = (void *)a2->f0x0_64;
        v383 = 0;
        do {
            if (*(uint32_u *)(v382 + v383) == v380) goto L_b385;
            v383 = v383 + 4;
        } while ((uint64_t)v381 << 2 != v383);
    }
    v384 = *(ptr_u *)a1;
    v385 = (void *)v384->f0x20_64;
    v386 = (uint32_t)sub_1411ace50(v380, v384->f0x1c_32, v385);
    if (((v385 == NULL) | (v386 == -1)) == 0) {
        sub_14437a200(a1 + 8, local_130, &local_134);
        if (*(uint8_t *)&local_130[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_130 + ((uint64_t)*(uint32_u *)&local_130[12] << 4) + 8) = v385 + (uint64_t)v386 * 144;
        }
    }
L_b385:
    v1->vt->vf89(v1, &local_110);
    v387 = local_110;
    local_134 = v387;
    v388 = a2->f0x8_32;
    if (v388 != 0) {
        v389 = (void *)a2->f0x0_64;
        v390 = 0;
        do {
            if (*(uint32_u *)(v389 + v390) == v387) goto L_b392;
            v390 = v390 + 4;
        } while ((uint64_t)v388 << 2 != v390);
    }
    v391 = *(ptr_u *)a1;
    v392 = (void *)v391->f0x20_64;
    v393 = (uint32_t)sub_1411ace50(v387, v391->f0x1c_32, v392);
    if (((v392 == NULL) | (v393 == -1)) == 0) {
        sub_14437a200(a1 + 8, local_130, &local_134);
        if (*(uint8_t *)&local_130[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_130 + ((uint64_t)*(uint32_u *)&local_130[12] << 4) + 8) = v392 + (uint64_t)v393 * 144;
        }
    }
L_b392:
    v1->vt->vf113(v1, &local_114);
    v394 = local_114;
    local_134 = v394;
    v395 = a2->f0x8_32;
    if (v395 != 0) {
        v396 = (void *)a2->f0x0_64;
        v397 = 0;
        do {
            if (*(uint32_u *)(v396 + v397) == v394) goto L_b399;
            v397 = v397 + 4;
        } while ((uint64_t)v395 << 2 != v397);
    }
    v398 = *(ptr_u *)a1;
    v399 = (void *)v398->f0x20_64;
    v400 = (uint32_t)sub_1411ace50(v394, v398->f0x1c_32, v399);
    if (((v399 == NULL) | (v400 == -1)) == 0) {
        sub_14437a200(a1 + 8, local_130, &local_134);
        if (*(uint8_t *)&local_130[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_130 + ((uint64_t)*(uint32_u *)&local_130[12] << 4) + 8) = v399 + (uint64_t)v400 * 144;
        }
    }
L_b399:
    v1->vt->vf116(v1, &local_118);
    v401 = local_118;
    local_134 = v401;
    v402 = a2->f0x8_32;
    if (v402 != 0) {
        v403 = (void *)a2->f0x0_64;
        v404 = (uint64_t)v402 << 2;
        v405 = 0;
        do {
            if (*(uint32_u *)(v403 + v405) == v401) {
                return v404;
            }
            v405 = v405 + 4;
        } while (v404 != v405);
    }
    v406 = *(ptr_u *)a1;
    v407 = (void *)v406->f0x20_64;
    v408 = sub_1411ace50(v401, v406->f0x1c_32, v407);
    v409 = (uint32_t)v408 == -1;
    if (((v407 == NULL) | v409) != 0) {
        return (v408 & 0xffffffffffffff00) | v409;
    }
    v404 = sub_14437a200(a1 + 8, local_130, &local_134);
    if (*(uint8_t *)&local_130[16] != 1) {
        return v404;
    }
    v404 = (uint64_t)(uint32_t)v408 * 144;
    *(ptr_u *)(*(uint64_u *)local_130 + ((uint64_t)*(uint32_u *)&local_130[12] << 4) + 8) = v407 + v404;
    return v404;
}

void sub_141c7ac70(struct s_141c7ac70_0 *a1, uint32_t a2)
{
    struct s_141c7ac70_32 *v1, *v4, *v15, *v16, *v17;
    uint32_t v2, v3, v20;
    uint128_t v5, v8, v12, v14;
    v256_t v6, v7, v10, v11, v13;
    uint64_t v9, v18, v19, v21;
    struct s_145953f70_0 *v22;

    v1 = (struct s_141c7ac70_32 *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = a2 > 32 ? a2 : 32;
    v4 = (struct s_141c7ac70_32 *)sub_144d9c140(8, (uint64_t)v3 * 2080);
    v5 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
    a1->f0x8_64 = (uint64_t)v4;
    a1->f0x0_32 = v3;
    v6 = zext256_64((uint64_t)v3 - 1);
    v7 = v_shuffle64x4(v6, v6, 0, 0, 0, 0);
    v8 = trunc128_256(v7) ^ u128(0x8000000000000000, 0x8000000000000000);
    v9 = 0;
    do {
        v10 = v_shuffle64x4(zext256_64(v9), zext256_64(v9), 0, 0, 0, 0);
        if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v10) ^ u128(0x8000000000000000, 0x8000000000000000), v8) & 1) != 0) {
            v4->f0x0_64 = 0;
        }
        v11 = or256(v10, v256(0x3, 0x2, 0x1, 0x0));
        v12 = v_sgt64x2(trunc128_256(v11) ^ u128(0x8000000000000000, 0x8000000000000000), v8);
        if (((uint8_t)((v_shuffle32x4(v12, v12, 2, 2, 2, 2) ^ v5) >> 32) & 1) != 0) {
            v4->f0x820_64 = 0;
        }
        v13 = v_sgt64x4(xor256(v11, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v7, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
        v14 = extract64_256(v13, 128);
        if (((uint8_t)((v_shuffle64x2(v14, v14, 0, 0) ^ v5) >> 64) & 1) != 0) {
            v4->f0x1040_64 = 0;
        }
        if (((uint8_t)((v_shuffle32x4(extract128_256(v13, 128), extract128_256(v13, 128), 2, 2, 2, 2) ^ v5) >> 96) & 1) != 0) {
            v4->f0x1860_64 = 0;
        }
        v9 = v9 + 4;
        v4 = (void *)v4 + 8320;
    } while ((((uint64_t)v3 + 3) & 0xfffffffffffffffc) != v9);
    if (v2 == 0) {
        if (((v1 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v1)) == 0) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v15 = v1;
    for (;;) {
        v16 = (struct s_141c7ac70_32 *)v15->f0x0_64;
        if (v16 == NULL) goto continue_b16;
        v17 = (struct s_141c7ac70_32 *)a1->f0x8_64;
        v18 = (((uint64_t)v16 >> 33) ^ (uint64_t)v16) * 0xff51afd7ed558ccd;
        v19 = ((v18 >> 33) ^ v18) * 0xc4ceb9fe1a85ec53;
        v20 = a1->f0x0_32 - 1;
        v21 = ((uint32_t)(v19 >> 33) ^ (uint32_t)v19) & v20;
        v22 = (void *)v17 + v21 * 2080;
        if (*(uint64_u *)v22 != 0) {
            for (;;) {
                v21 = ((uint32_t)((v21 * 2080 + (uint64_t)&v17->f0x820_64 - (uint64_t)v17) >> 5) * 0xc0fc0fc1) & v20;
                v22 = (void *)v17 + v21 * 2080;
                if (*(uint64_u *)v22 == 0) break;
            }
        }
        sub_145953f70(v22, v15);
    continue_b16:
        if ((uint64_t)&v15->f0x820_64 != (uint64_t)v2 * 2080 + (uint64_t)v1) {
            v15 = (void *)v15 + 2080;
        } else {
            break;
        }
    }
    if (((v1 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v1)) == 0) {
        sub_144d9c130(v1); return;
    }
    return;
}
