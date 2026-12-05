#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145c3c2c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140049600.h"
#include "unsorted/140c39010.h"
#include "unsorted/1410ff3c0.h"
#include "unsorted/14156c390.h"
#include "unsorted/141e297a0.h"
#include "unsorted/14300aba0.h"
#include "unsorted/143c3d8a0.h"
#include "unsorted/144eb0f20.h"
#include "unsorted/144f3e760.h"
#include "unsorted/14522d530.h"
#include "unsorted/1452fbe00.h"
#include "unsorted/1455db8cc.h"

void sub_145c3c2c0(struct s_145c3c2c0_0 *a1, struct s_145c3c2c0_1 *a2, uint8_t a3)
{
    uint64_t v1, v3, v5, v7, v13, v14, v19, v25, v31, v32, v41, v48, v50, v58, v60, v69, v71, v75, v76,
        v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95;
    uint32_t v2, v4, v8, v10, v11, v12, v15, v17, v18, v21, v22, v23, v24, v30, v33, v36, v37, v39, v40,
        v43, v44, v45, v46, v47, v59, v61, v62, v70, v72, v74, v77;
    void *v6, *v35, *v52, *v53, *v63, *v64, *v73;
    struct s_145c3c2c0_33 *v9;
    uint128_t v16, v20, v38, v42, v49;
    struct s_145c3c2c0_35 *v26;
    uint8_t v27, v28, v55, v56, v66, v67;
    struct s_145c3c2c0_36 *v29;
    struct s_145c3c2c0_37 *v34;
    bool v51;
    struct s_145c3c2c0_39 *v54;
    struct s_145c3c2c0_40 *v57;
    struct s_145c3c2c0_42 *v65;
    struct s_145c3c2c0_43 *v68;
    uint8_t local_b28[52];
    uint8_t local_af4[28];
    uint8_t local_ad8[28];
    uint8_t local_abc[20];
    uint8_t local_aa8[44];
    uint8_t local_a78[8];
    uint8_t local_a68[576];
    uint8_t local_7e0[16];
    uint8_t local_7b0[56];
    uint8_t local_778[1792];

    *(uint8_t *)&local_b28[51] = a3;
    v1 = a1->f0x8_64;
    *(uint64_u *)local_a78 = 8;
    *(uint64_u *)&local_7b0[48] = 64;
    *(uint64_u *)local_a68 = 0x8080808080808080;
    *(uint64_u *)&local_a68[8] = 0x8080808080808080;
    *(uint64_u *)&local_a68[80] = 0x8080808080808080;
    *(uint64_u *)&local_a68[88] = 0x8080808080808080;
    *(uint64_u *)&local_a68[160] = 0x8080808080808080;
    *(uint64_u *)&local_a68[168] = 0x8080808080808080;
    *(uint64_u *)&local_a68[240] = 0x8080808080808080;
    *(uint64_u *)&local_a68[248] = 0x8080808080808080;
    *(uint64_u *)&local_a68[320] = 0x8080808080808080;
    *(uint64_u *)&local_a68[328] = 0x8080808080808080;
    *(uint64_u *)&local_a68[400] = 0x8080808080808080;
    *(uint64_u *)&local_a68[408] = 0x8080808080808080;
    *(uint64_u *)&local_a68[480] = 0x8080808080808080;
    *(uint64_u *)&local_a68[488] = 0x8080808080808080;
    *(uint64_u *)&local_a68[560] = 0x8080808080808080;
    *(uint64_u *)&local_a68[568] = 0x8080808080808080;
    v2 = a2->f0x4_32;
    if (v2 != 0) {
        v3 = 0;
        v4 = v2;
        do {
            v5 = a2->f0x8_64 + v3 * 24;
            v6 = (void *)(v5 + 4);
            if (*(uint32_u *)v6 == 0) goto continue_b13;
            *(ptr_u *)&local_af4[20] = a2;
            *(uint64_u *)&local_abc[12] = v1;
            v7 = 0;
            for (;;) {
                v8 = *(uint32_u *)(*(uint64_u *)(v5 + 8) + (v7 << 2));
                if (v8 == 0) goto L_b16;
                v9 = (struct s_145c3c2c0_33 *)sub_14156cd10(a1, v8);
                if (v9 == NULL) goto L_b16;
                v10 = v9->f0x3c_32;
                if (((uint8_t)v10 & 1) != 0) goto continue_b11;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v11 = v9->f0x3c_32;
                } else {
                    v11 = v10;
                }
                v12 = -v11 & v11;
                v9->f0x3c_64 = 0x1ffff00000001;
                v13 = sub_14156cc80(v9->f0x0_64);
                v14 = (uint64_t)a1 + ((uint64_t)((uint32_t)v13 >> 6) << 3) + 320;
                *(uint64_u *)v14 = *(uint64_u *)v14 | ((uint64_t)1 << ((uint8_t)v13 & 0x3f));
                if (v12 != 0) {
                    v15 = *(uint32_u *)local_a78;
                    if (v15 != 0) {
                        v16 = (uint8_t)v8 & 0x7f;
                        v17 = v8 >> 7;
                        for (;;) {
                            v18 = v17 & (v15 - 1);
                            v19 = (uint64_t)local_a68 + (uint64_t)v18 * 80;
                            v20 = *(uint128_t *)v19;
                            v21 = movemask8x16(v_eq8x16(v20, v_shuffle8x16(v16, v16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v21 != 0) {
                                v22 = (uint16_t)v21;
                                do {
                                    v23 = ctz32(v22);
                                    if (*(uint32_u *)(v19 + ((uint64_t)v23 << 2) + 16) != v8) goto continue_145c3c742;
                                    if ((v23 | (v18 << 4)) != -1) goto L_b9;
                                    goto break_b60;
                                continue_145c3c742:
                                    v24 = (v22 - 1) & v22;
                                    v22 = v24;
                                } while (v22 != 0);
                            }
                            if (movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0)) != 0) break;
                            v17 = v18 + 1;
                        }
                    }
                break_b60:
                    sub_143c3dcd0(*(uint64_u *)&local_af4[20], local_7e0, (uint32_t)v3, *(uint8_t *)&local_b28[51]);
                    v25 = *(uint64_u *)local_7e0;
                    v26 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v27 = v26->f0x8_8;
                    if (v27 != 0) {
                        v28 = v27;
                    } else {
                        sub_1455db994();
                        v29 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v28 = v29->f0x8_8;
                    }
                    v30 = *(uint32_u *)&local_7b0[52];
                    v31 = *(uint64_u *)&local_7e0[8];
                    *(uint32_u *)&local_7b0[52] = v30 + 1;
                    v32 = (uint64_t)local_b28 + ((uint64_t)v30 * 9 + (uint64_t)v30 * 18 + v30);
                    *(uint64_u *)(v32 + 944) = v25;
                    if (v28 == 0) {
                        sub_1455db994();
                    }
                    *(uint64_u *)(v32 + 952) = v31;
                    *(uint32_u *)(v32 + 960) = 31 - clz32(v12);
                    *(uint32_u *)(v32 + 964) = v8;
                    *(uint32_u *)(v32 + 968) = v8;
                }
            L_b9:
                sub_1452fbe00(local_7b0, a1);
                sub_14156cc90(local_7b0, local_aa8, v8, 1);
                sub_141e2aca0(local_aa8, local_7e0, 0);
                sub_14522d530(local_7e0, local_aa8);
                sub_141e2ad70(local_7e0, local_7b0);
                v33 = *(uint32_u *)&local_7b0[40];
                while (*(uint32_u *)&local_aa8[40] != v33) {
                    v34 = (struct s_145c3c2c0_37 *)sub_144f3f250(local_aa8);
                    v35 = (void *)v34->f0x0_64;
                    sub_140c39280(v35, local_ad8);
                    v36 = *(uint32_u *)local_a78;
                    if (v36 != 0) {
                        v37 = *(uint32_u *)local_ad8;
                        v38 = (uint8_t)v37 & 0x7f;
                        v39 = v37 >> 7;
                        for (;;) {
                            v40 = v39 & (v36 - 1);
                            v41 = (uint64_t)local_a68 + (uint64_t)v40 * 80;
                            v42 = *(uint128_t *)v41;
                            v43 = movemask8x16(v_eq8x16(v42, v_shuffle8x16(v38, v38, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v43 != 0) {
                                v44 = (uint16_t)v43;
                                do {
                                    v45 = ctz32(v44);
                                    if (*(uint32_u *)(v41 + ((uint64_t)v45 << 2) + 16) == v37) {
                                        if ((v45 | (v40 << 4)) == -1) goto break_145c3c8b8;
                                        goto continue_b101;
                                    }
                                    v46 = (v44 - 1) & v44;
                                    v44 = v46;
                                } while (v44 != 0);
                            }
                            if (movemask8x16(v_select8x16(v42, v_neg8x16(v42), v42) & v_ne8x16(v42, 0)) != 0) break;
                            v39 = v40 + 1;
                        }
                    }
                break_145c3c8b8:
                    sub_140c39280(v35, local_af4);
                    sub_14300aba0(local_a78, local_ad8, local_af4);
                    if (*(uint8_t *)&local_ad8[16] == 1) {
                        v47 = *(uint32_u *)&local_ad8[12];
                        *(uint32_u *)((uint64_t)(v47 >> 4) * 80 + *(uint64_u *)local_ad8 + ((uint64_t)(v47 & 0xf) << 2) + 16) = *(uint32_u *)local_af4;
                    }
                    v48 = v34->f0x0_64;
                    *(uint32_u *)&local_af4[8] = v34->f0x8_32;
                    *(uint64_u *)&local_af4[12] = v48;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v49 = v34->f0x34_64;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                    } else {
                        v49 = v34->f0x34_64;
                    }
                    v50 = v34->f0x3c_64;
                    v51 = (uint32_t)v50 == 0;
                    if ((((uint8_t)v50 | v51) & 1) == 0) {
                        v52 = *(ptr_u *)&local_af4[12];
                        sub_140c39280(v52, local_abc);
                        sub_1410ff3c0(a1, *(uint32_u *)local_abc, 31 - clz32(-(uint32_t)v50 & (uint32_t)v50), 0);
                        sub_143c3dcd0(*(uint64_u *)&local_af4[20], local_ad8, (uint32_t)v3, *(uint8_t *)&local_b28[51]);
                        *(uint32_u *)&local_af4[4] = v50;
                        sub_140c39280(v52, local_af4);
                        v53 = (void *)*(uint64_t __seg_gs *)0x58;
                        *(uint64_u *)&local_abc[4] = *(uint64_u *)local_ad8;
                        v54 = *(ptr_u *)(v53 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v55 = v54->f0x8_8;
                        if (v55 != 0) {
                            v56 = v55;
                        } else {
                            sub_1455db994();
                            v57 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v56 = v57->f0x8_8;
                        }
                        v58 = *(uint64_u *)&local_ad8[8];
                        *(uint32_u *)&local_ad8[24] = *(uint32_u *)local_af4;
                        v59 = *(uint32_u *)&local_7b0[52];
                        *(uint32_u *)&local_7b0[52] = v59 + 1;
                        v60 = (uint64_t)local_b28 + ((uint64_t)v59 * 9 + (uint64_t)v59 * 18 + v59);
                        *(uint64_u *)(v60 + 944) = *(uint64_u *)&local_abc[4];
                        if (v56 == 0) {
                            sub_1455db994();
                        }
                        v61 = *(uint32_u *)&local_af4[4];
                        v62 = *(uint32_u *)&local_ad8[24];
                        *(uint64_u *)(v60 + 952) = v58;
                        *(uint32_u *)(v60 + 960) = -(int32_t)v51 | (31 - clz32(-v61 & v61));
                        *(uint32_u *)(v60 + 964) = v62;
                        *(uint32_u *)(v60 + 968) = v8;
                    }
                    if (*(uint32_u *)&local_af4[8] == 0x1ffff || ((uint8_t)v49 & 1) != 0) goto continue_b101;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                    }
                    if (((uint8_t)v_eq32x4(v49, (uint128_t)v50) & 1) != 0) goto continue_b101;
                    sub_143c3dcd0(*(uint64_u *)&local_af4[20], local_ad8, (uint32_t)v3, *(uint8_t *)&local_b28[51]);
                    v63 = *(ptr_u *)&local_af4[12];
                    *(uint32_u *)&local_af4[8] = -(int32_t)((uint32_t)v49 == 0);
                    sub_140c39280(v63, local_af4);
                    v64 = (void *)*(uint64_t __seg_gs *)0x58;
                    *(uint64_u *)&local_af4[12] = *(uint64_u *)local_ad8;
                    v65 = *(ptr_u *)(v64 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v66 = v65->f0x8_8;
                    if (v66 != 0) {
                        v67 = v66;
                    } else {
                        sub_1455db994();
                        v68 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v67 = v68->f0x8_8;
                    }
                    v69 = *(uint64_u *)&local_ad8[8];
                    *(uint32_u *)&local_af4[4] = *(uint32_u *)local_af4;
                    v70 = *(uint32_u *)&local_7b0[52];
                    *(uint32_u *)&local_7b0[52] = v70 + 1;
                    v71 = (uint64_t)local_b28 + ((uint64_t)v70 * 9 + (uint64_t)v70 * 18 + v70);
                    *(uint64_u *)(v71 + 944) = *(uint64_u *)&local_af4[12];
                    if (v67 == 0) {
                        sub_1455db994();
                    }
                    v72 = *(uint32_u *)&local_af4[8] | (31 - clz32(-(uint32_t)v49 & (uint32_t)v49));
                    *(uint64_u *)(v71 + 952) = v69;
                    *(uint32_u *)(v71 + 960) = v72;
                    *(uint32_u *)(v71 + 964) = *(uint32_u *)&local_af4[4];
                    *(uint32_u *)(v71 + 968) = v8;
                continue_b101:
                    sub_144eb0f20(local_aa8);
                }
            continue_b11:
                v7 = v7 + 1;
                if (v7 >= *(uint32_u *)v6) {
                    a2 = *(ptr_u *)&local_af4[20];
                    v4 = a2->f0x4_32;
                    v1 = *(uint64_u *)&local_abc[12];
                    break;
                }
            }
        continue_b13:
            v3 = v3 + 1;
        } while (v3 < v4);
    }
    v73 = (void *)(v1 & 0xfffffffffffffff0);
    if (*(uint8_t *)(v73 + 48) == 3) {
        v74 = *(uint32_u *)&local_7b0[52];
        if (v74 != 0) {
            v75 = 0;
            for (;;) {
                v76 = (uint64_t)local_b28 + v75;
                if (*(int8_t *)(v76 + 952) >= 0) {
                    sub_14156ce40(v73, *(uint32_u *)(v76 + 968), 0, *(uint32_u *)(v76 + 964), *(uint32_u *)(v76 + 960), local_778 + v75);
                }
                v75 = v75 + 28;
                if ((uint64_t)v74 * 9 + (uint64_t)v74 * 18 + v74 == v75) break;
            }
        }
    }
L_b16:
    v77 = *(uint32_u *)local_a78;
    if (v77 == 0) {
        return;
    }
    v78 = 0;
    do {
        v79 = (uint64_t)local_b28 + v78;
        v80 = v79 + 192;
        if (!sub_overflow_s8(0, *(uint8_t *)v80)) {
            *(uint8_t *)v80 = 128;
        }
        v81 = v79 + 193;
        if (!sub_overflow_s8(0, *(uint8_t *)v81)) {
            *(uint8_t *)v81 = 128;
        }
        v82 = v79 + 194;
        if (!sub_overflow_s8(0, *(uint8_t *)v82)) {
            *(uint8_t *)v82 = 128;
        }
        v83 = v79 + 195;
        if (!sub_overflow_s8(0, *(uint8_t *)v83)) {
            *(uint8_t *)v83 = 128;
        }
        v84 = v79 + 196;
        if (!sub_overflow_s8(0, *(uint8_t *)v84)) {
            *(uint8_t *)v84 = 128;
        }
        v85 = v79 + 197;
        if (!sub_overflow_s8(0, *(uint8_t *)v85)) {
            *(uint8_t *)v85 = 128;
        }
        v86 = v79 + 198;
        if (!sub_overflow_s8(0, *(uint8_t *)v86)) {
            *(uint8_t *)v86 = 128;
        }
        v87 = v79 + 199;
        if (!sub_overflow_s8(0, *(uint8_t *)v87)) {
            *(uint8_t *)v87 = 128;
        }
        v88 = v79 + 200;
        if (!sub_overflow_s8(0, *(uint8_t *)v88)) {
            *(uint8_t *)v88 = 128;
        }
        v89 = v79 + 201;
        if (!sub_overflow_s8(0, *(uint8_t *)v89)) {
            *(uint8_t *)v89 = 128;
        }
        v90 = v79 + 202;
        if (!sub_overflow_s8(0, *(uint8_t *)v90)) {
            *(uint8_t *)v90 = 128;
        }
        v91 = v79 + 203;
        if (!sub_overflow_s8(0, *(uint8_t *)v91)) {
            *(uint8_t *)v91 = 128;
        }
        v92 = v79 + 204;
        if (!sub_overflow_s8(0, *(uint8_t *)v92)) {
            *(uint8_t *)v92 = 128;
        }
        v93 = v79 + 205;
        if (!sub_overflow_s8(0, *(uint8_t *)v93)) {
            *(uint8_t *)v93 = 128;
        }
        v94 = v79 + 206;
        if (!sub_overflow_s8(0, *(uint8_t *)v94)) {
            *(uint8_t *)v94 = 128;
        }
        v95 = v79 + 207;
        if (!sub_overflow_s8(0, *(uint8_t *)v95)) {
            *(uint8_t *)v95 = 128;
        }
        v78 = v78 + 80;
    } while (((uint64_t)v77 << 4) + ((uint64_t)v77 << 6) != v78);
    return;
}
