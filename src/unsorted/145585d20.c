#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145585d20.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1405de930.h"
#include "unsorted/140669640.h"
#include "unsorted/1410cabd0.h"
#include "unsorted/144de7c70.h"
#include "unsorted/145647140.h"

uint64_t sub_145585d20(void)
{
    uint64_t v1, v2, v3, v4, v6, v7, v8, v13, v16, v18, v19, v22, v25, v36, v37, v38, v49, v50, v56, v57,
        v58, v60, v63, v65, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89,
        v90, v91, v92;
    void *v5, *v62;
    uint32_t v9, v10, v11, v12, v14, v20, v23, v24, v27, v28, v29, v30, v31, v32, v33, v34, v35, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v51, v52, v53, v54, v55, v61, v64, v68, v73, v74;
    struct s_145585d20_32 *v15;
    uint8_t v17, v21, v69;
    uint128_t v26, v66;
    float v59, v71, v72;
    struct s_145585d20_33 *v67, *v70;
    uint8_t local_91a8[72];
    uint8_t local_9158[34816];

    __chkstk();
    v1 = *(uint64_u *)&g_14ab83ef0;
    *(uint64_u *)&local_91a8[64] = 16;
    v2 = v1 + 31;
    *(uint64_u *)local_9158 = 0x8080808080808080;
    *(uint64_u *)&local_9158[8] = 0x8080808080808080;
    *(uint64_u *)&local_9158[2320] = 0x8080808080808080;
    *(uint64_u *)&local_9158[2328] = 0x8080808080808080;
    *(uint64_u *)&local_9158[4640] = 0x8080808080808080;
    *(uint64_u *)&local_9158[4648] = 0x8080808080808080;
    *(uint64_u *)&local_9158[6960] = 0x8080808080808080;
    *(uint64_u *)&local_9158[6968] = 0x8080808080808080;
    *(uint64_u *)&local_9158[9280] = 0x8080808080808080;
    *(uint64_u *)&local_9158[9288] = 0x8080808080808080;
    *(uint64_u *)&local_9158[11600] = 0x8080808080808080;
    *(uint64_u *)&local_9158[11608] = 0x8080808080808080;
    *(uint64_u *)&local_9158[13920] = 0x8080808080808080;
    *(uint64_u *)&local_9158[13928] = 0x8080808080808080;
    *(uint64_u *)&local_9158[16240] = 0x8080808080808080;
    *(uint64_u *)&local_9158[16248] = 0x8080808080808080;
    *(uint64_u *)&local_9158[18560] = 0x8080808080808080;
    *(uint64_u *)&local_9158[18568] = 0x8080808080808080;
    *(uint64_u *)&local_9158[20880] = 0x8080808080808080;
    *(uint64_u *)&local_9158[20888] = 0x8080808080808080;
    *(uint64_u *)&local_9158[23200] = 0x8080808080808080;
    *(uint64_u *)&local_9158[23208] = 0x8080808080808080;
    *(uint64_u *)&local_9158[25520] = 0x8080808080808080;
    *(uint64_u *)&local_9158[25528] = 0x8080808080808080;
    *(uint64_u *)&local_9158[27840] = 0x8080808080808080;
    *(uint64_u *)&local_9158[27848] = 0x8080808080808080;
    *(uint64_u *)&local_9158[30160] = 0x8080808080808080;
    *(uint64_u *)&local_9158[30168] = 0x8080808080808080;
    *(uint64_u *)&local_9158[32480] = 0x8080808080808080;
    *(uint64_u *)&local_9158[32488] = 0x8080808080808080;
    *(uint64_u *)&local_9158[34800] = 0x8080808080808080;
    *(uint64_u *)&local_9158[34808] = 0x8080808080808080;
    if ((uint32_t)(v2 >> 5) == 0) {
        v3 = 256;
        v4 = 16;
    } else {
        v5 = *(ptr_u *)&g_14ab83ed8;
        v6 = 0;
        v7 = (v2 >> 5) & 0xffffffff;
        v4 = 16;
        do {
            v8 = v6 << 2;
            v9 = ctz32(*(uint32_u *)(v5 + v8));
            if (v9 >= 32) goto continue_b3;
            v10 = v9;
            v11 = 0xffffffff;
            for (;;) {
                v12 = v10 | ((uint32_t)v6 << 5);
                v13 = *(uint64_u *)&g_14ab83ed0 + (uint64_t)v12 * 592;
                if ((*(uint8_t *)(v13 + 292) & 1) != 0) {
                    if (*(uint32_u *)(v13 + 196) == 1) {
                        if (*(float_u *)&g_14abb32d4 * *(float_u *)(v13 + 468) > *(float_u *)(v13 + 472)) {
                            v14 = *(uint32_u *)(v13 + 144);
                            *(uint64_u *)&local_91a8[56] = v7;
                            *(uint64_u *)&local_91a8[40] = v4;
                            v15 = (struct s_145585d20_32 *)sub_144de7c70(v14);
                            if (v15 == NULL || v15->f0x30_8 != 2) {
                                v4 = *(uint64_u *)&local_91a8[40];
                            } else {
                                v16 = sub_144de7c70(v14);
                                v17 = *(uint64_u *)&g_14ab83ef0 <= v12 ? 255 : v12;
                                v18 = ((v16 >> 33) ^ v16) * 0xff51afd7ed558ccd;
                                v19 = ((v18 >> 33) ^ v18) * 0xc4ceb9fe1a85ec53;
                                v20 = (v19 >> 33) ^ v19;
                                v21 = (uint8_t)v20 & 0x7f;
                                v22 = *(uint64_u *)&local_91a8[40];
                                if ((uint32_t)v22 == 0) {
                                    *(uint64_u *)&local_91a8[48] = v16;
                                    __trap("bp");
                                }
                                v23 = v20 >> 7;
                                v4 = v22;
                                for (;;) {
                                    v24 = v23 & (uint32_t)(v22 - 1);
                                    v25 = (uint64_t)local_9158 + (uint64_t)v24 * 2320;
                                    v26 = *(uint128_t *)v25;
                                    v27 = movemask8x16(v_eq8x16(v26, v_shuffle8x16((uint128_t)v21, (uint128_t)v21, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v27 != 0) {
                                        v28 = (uint16_t)v27;
                                        for (;;) {
                                            v29 = ctz32(v28);
                                            *(uint64_u *)&local_91a8[48] = v16;
                                            if (*(uint64_u *)(v25 + v29 * 144 + 16) == v16) {
                                                v30 = (uint32_t)*(uint64_u *)&local_91a8[40] << 4;
                                                v31 = v29 | (v24 << 4);
                                                if (v31 == v30) {
                                                    v32 = v30;
                                                } else {
                                                    v33 = v31;
                                                    do {
                                                        if (!sub_overflow_s8(0, *(uint8_t *)(local_9158 + (uint64_t)(v33 >> 4) * 2320 + (v33 & 0xf)))) {
                                                            v32 = v33;
                                                            goto L_b100;
                                                        }
                                                        v34 = v33 + 1;
                                                        v33 = v34;
                                                    } while (v30 != v33);
                                                    v32 = v30;
                                                }
                                            L_b100:
                                                v35 = v32 & 0xf;
                                                v36 = v32 >> 4;
                                                v37 = v35;
                                                v38 = *(uint32_u *)(local_9158 + v36 * 2320 + v35 * 144 + 28);
                                                v4 = *(uint64_u *)&local_91a8[40];
                                                goto break_b24;
                                            }
                                            v16 = *(uint64_u *)&local_91a8[48];
                                            v39 = (v28 - 1) & v28;
                                            if (v39 == 0) {
                                                v4 = *(uint64_u *)&local_91a8[40];
                                                break;
                                            }
                                            v28 = v39;
                                        }
                                    }
                                    v40 = movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0));
                                    if (v40 == 0) goto continue_1455864b5;
                                    v41 = *(uint32_u *)&local_91a8[68];
                                    if (v41 == (uint32_t)v4 * 1392 / 100) {
                                        *(uint64_u *)&local_91a8[48] = v16;
                                        __trap("bp");
                                    }
                                    v42 = ctz32(v40);
                                    v43 = (uint32_t)v4 << 4;
                                    v44 = (v24 << 4) | v42;
                                    *(uint8_t *)(v25 + v42) = v21;
                                    *(uint32_u *)&local_91a8[68] = v41 + 1;
                                    if (v44 == v43) {
                                        v45 = v43;
                                    } else {
                                        v46 = v44;
                                        do {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(local_9158 + (uint64_t)(v46 >> 4) * 2320 + (v46 & 0xf)))) {
                                                v45 = v46;
                                                goto L_b23;
                                            }
                                            v47 = v46 + 1;
                                            v46 = v47;
                                        } while (v43 != v46);
                                        v45 = v43;
                                    }
                                L_b23:
                                    v48 = v45 & 0xf;
                                    v36 = v45 >> 4;
                                    v49 = v48 * 144 + (v36 * 2320 + (uint64_t)local_9158);
                                    *(uint64_u *)(v49 + 16) = v16;
                                    *(uint64_u *)(v49 + 24) = 128;
                                    v37 = v48;
                                    v38 = 0;
                                    break;
                                continue_1455864b5:
                                    v23 = v24 + 1;
                                }
                            break_b24:
                                v5 = *(ptr_u *)&g_14ab83ed8;
                                v50 = v36 * 2320 + (uint64_t)local_9158 + ((uint32_t)(v37 * 9) << 4);
                                *(uint32_u *)(v50 + 28) = v38 + 1;
                                *(uint8_t *)((uint32_t)v38 + v50 + 32) = v17;
                            }
                            v7 = *(uint64_u *)&local_91a8[56];
                        }
                    }
                }
                v51 = v11 & ~((uint32_t)1 << (v10 & 0x1f));
                v52 = ctz32(*(uint32_u *)(v5 + v8) & v51);
                if (v52 > 31) break;
                v10 = v52;
                v11 = v51;
            }
        continue_b3:
            v6 = v6 + 1;
        } while (v6 != v7);
        v53 = (uint32_t)v4 << 4;
        if (v53 == 0) {
            v54 = 0;
            v3 = 0;
            goto L_b29;
        }
        v3 = v53;
    }
    v54 = 0;
    for (;;) {
        if (!sub_overflow_s8(0, *(uint8_t *)(local_9158 + (uint64_t)(v54 >> 4) * 2320 + (v54 & 0xf)))) break;
        v55 = v54 + 1;
        if ((uint32_t)v3 == v55) {
            v54 = v3;
            break;
        }
        v54 = v55;
    }
L_b29:
    v56 = (uint64_t)((uint32_t)v4 & 0xfffffff) * 2320;
    v57 = (uint64_t)(v54 >> 4) * 2320 + (v54 & 0xf) * 144;
    if (v57 != v56) {
        v58 = *(uint64_u *)&g_14ab83ed8;
        v59 = *(float_u *)&g_14abb32d4;
        v60 = *(uint64_u *)&g_14ab83ed0;
        v61 = *(uint32_u *)&g_149e494e8;
        *(uint64_u *)&local_91a8[40] = v4;
        *(uint64_u *)&local_91a8[48] = v58;
        *(uint64_u *)&local_91a8[56] = v60;
        v62 = *(ptr_u *)&local_91a8[48];
        v63 = v57 + 16;
        for (;;) {
            v64 = *(uint32_u *)(local_91a8 + v63 + 92);
            if (v64 != 0) {
                v65 = 0;
                v66 = 0;
                v67 = NULL;
                v68 = 0;
                do {
                    v69 = *(uint8_t *)(local_9158 + v63 + 16 + v65);
                    v70 = (struct s_145585d20_33 *)((*(uint32_u *)(v62 + ((uint64_t)((uint32_t)v69 >> 5) << 2)) >> ((uint32_t)v69 & 0x1f)) & 1 ? (uint64_t)v69 * 592 + *(uint64_u *)&local_91a8[56] : 0);
                    v71 = v70->f0x1d8_f32;
                    if (v71 > v70->f0x1e0_f32) {
                        v72 = v71 / v70->f0x1d4_f32;
                        v67 = v72 >= as_f32((uint32_t)v66) ? v70 : v67;
                        v68 = v68 + 1;
                        v66 = v_select32x4(insert128(v66, (uint32_t)-(int32_t)!(as_f32((uint32_t)v66) <= v72), 0, 32), v66, (uint128_t)as_u32(v72));
                    }
                    v65 = v65 + 1;
                } while (v64 != v65);
                if (v68 > v61 && v67 != NULL) {
                    v67->f0x1d8_f32 = v59 * v67->f0x1d4_f32;
                }
            }
            v73 = v3;
            if (v54 != (uint32_t)v3) {
                v74 = v54 + 1;
                for (;;) {
                    if (v74 >= (uint32_t)v3) {
                        if (v74 == (uint32_t)v3) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(local_9158 + (uint64_t)(v74 >> 4) * 2320 + (v74 & 0xf)))) {
                        v73 = v74;
                        break;
                    }
                    v74 = v74 + 1;
                }
            }
            v63 = (uint64_t)(v73 >> 4) * 2320 + (v73 & 0xf) * 144 + 16;
            if (v63 == v56 + 16) {
                v4 = *(uint64_u *)&local_91a8[40];
                break;
            }
            v54 = v73;
        }
    }
    if ((uint32_t)v4 == 0) {
        return v3;
    }
    v3 = (uint64_t)(uint32_t)v4 * 2320;
    v75 = 0;
    do {
        v76 = (uint64_t)local_91a8 + v75;
        v77 = v76 + 80;
        if (!sub_overflow_s8(0, *(uint8_t *)v77)) {
            *(uint8_t *)v77 = 128;
            *(uint64_u *)(v76 + 104) = 128;
        }
        v78 = v76 + 81;
        if (!sub_overflow_s8(0, *(uint8_t *)v78)) {
            *(uint8_t *)v78 = 128;
            *(uint64_u *)(v76 + 248) = 128;
        }
        v79 = v76 + 82;
        if (!sub_overflow_s8(0, *(uint8_t *)v79)) {
            *(uint8_t *)v79 = 128;
            *(uint64_u *)(v76 + 392) = 128;
        }
        v80 = v76 + 83;
        if (!sub_overflow_s8(0, *(uint8_t *)v80)) {
            *(uint8_t *)v80 = 128;
            *(uint64_u *)(v76 + 536) = 128;
        }
        v81 = v76 + 84;
        if (!sub_overflow_s8(0, *(uint8_t *)v81)) {
            *(uint8_t *)v81 = 128;
            *(uint64_u *)(v76 + 680) = 128;
        }
        v82 = v76 + 85;
        if (!sub_overflow_s8(0, *(uint8_t *)v82)) {
            *(uint8_t *)v82 = 128;
            *(uint64_u *)(v76 + 824) = 128;
        }
        v83 = v76 + 86;
        if (!sub_overflow_s8(0, *(uint8_t *)v83)) {
            *(uint8_t *)v83 = 128;
            *(uint64_u *)(v76 + 968) = 128;
        }
        v84 = v76 + 87;
        if (!sub_overflow_s8(0, *(uint8_t *)v84)) {
            *(uint8_t *)v84 = 128;
            *(uint64_u *)(v76 + 1112) = 128;
        }
        v85 = v76 + 88;
        if (!sub_overflow_s8(0, *(uint8_t *)v85)) {
            *(uint8_t *)v85 = 128;
            *(uint64_u *)(v76 + 1256) = 128;
        }
        v86 = v76 + 89;
        if (!sub_overflow_s8(0, *(uint8_t *)v86)) {
            *(uint8_t *)v86 = 128;
            *(uint64_u *)(v76 + 1400) = 128;
        }
        v87 = v76 + 90;
        if (!sub_overflow_s8(0, *(uint8_t *)v87)) {
            *(uint8_t *)v87 = 128;
            *(uint64_u *)(v76 + 1544) = 128;
        }
        v88 = v76 + 91;
        if (!sub_overflow_s8(0, *(uint8_t *)v88)) {
            *(uint8_t *)v88 = 128;
            *(uint64_u *)(v76 + 1688) = 128;
        }
        v89 = v76 + 92;
        if (!sub_overflow_s8(0, *(uint8_t *)v89)) {
            *(uint8_t *)v89 = 128;
            *(uint64_u *)(v76 + 1832) = 128;
        }
        v90 = v76 + 93;
        if (!sub_overflow_s8(0, *(uint8_t *)v90)) {
            *(uint8_t *)v90 = 128;
            *(uint64_u *)(v76 + 1976) = 128;
        }
        v91 = v76 + 94;
        if (!sub_overflow_s8(0, *(uint8_t *)v91)) {
            *(uint8_t *)v91 = 128;
            *(uint64_u *)(v76 + 2120) = 128;
        }
        v92 = v76 + 95;
        if (!sub_overflow_s8(0, *(uint8_t *)v92)) {
            *(uint8_t *)v92 = 128;
            *(uint64_u *)(v76 + 2264) = 128;
        }
        v75 = v75 + 2320;
    } while (v3 != v75);
    return v3;
}
