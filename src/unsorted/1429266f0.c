#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1429266f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/140006c10.h"
#include "unsorted/140019db0.h"
#include "unsorted/1400461f0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140073030.h"
#include "unsorted/1400ea7f0.h"
#include "unsorted/140137420.h"
#include "unsorted/1401cc730.h"
#include "unsorted/1401cc750.h"
#include "unsorted/1401ccf10.h"
#include "unsorted/1401ccf30.h"
#include "unsorted/140323580.h"
#include "unsorted/140634180.h"
#include "unsorted/14089d000.h"
#include "unsorted/140a10550.h"
#include "unsorted/140c02690.h"
#include "unsorted/140c5e820.h"
#include "unsorted/140dc0b50.h"
#include "unsorted/140e81c70.h"
#include "unsorted/140f7ad70.h"
#include "unsorted/1410bcfb0.h"
#include "unsorted/1425bef70.h"
#include "unsorted/142913630.h"
#include "unsorted/144d9d7a0.h"
#include "unsorted/144e332b0.h"
#include "unsorted/144e3af50.h"
#include "unsorted/144e9e0a0.h"
#include "unsorted/144ed4740.h"
#include "unsorted/144f3fde0.h"
#include "unsorted/144f50d60.h"
#include "unsorted/144f56f90.h"
#include "unsorted/144f6a910.h"
#include "unsorted/144f6a920.h"
#include "unsorted/144f6aa10.h"
#include "unsorted/1453bba60.h"
#include "unsorted/14547fd00.h"
#include "unsorted/1454a48e0.h"
#include "unsorted/145523940.h"
#include "unsorted/145546ec0.h"
#include "unsorted/145647140.h"

void sub_1429266f0(void)
{
    struct s_1429266f0_32 *v1;
    uint64_t v2, v5, v6, v8, v9, v11, v14, v20, v22, v23, v36, v51, v60, v61, v64, v66, v67, v70, v73,
        v76, v77, v78, v79, v80, v83, v86;
    struct s_1429266f0_33 *v3;
    int32_t v4, v65, v72;
    struct s_1429266f0_34 *v7;
    void *v10, *v24, *v52, *v68;
    struct s_1429266f0_36 *v12;
    struct s_1429266f0_37 *v13;
    struct s_1429266f0_38 *v15;
    bool v16, v21, v35, v38, v43, v47;
    uint32_t v17, v19, v25, v32, v33, v34, v37, v39, v41, v48, v74, v84, v85, v87;
    uint8_t v18;
    struct s_144f6aa10_0 *v26;
    uint128_t v27, v28, v29, v56, v57, v58, v59, v69, v75;
    float v30, v31;
    int64_t v40, v42, v44, v45, v46;
    v256_t v49, v50, v53, v54, v55, v62, v63;
    struct s_1429266f0_40 *v71;
    struct s_1401ccf30_0 *v81;
    struct s_1429266f0_41 *v82;
    struct s_1429266f0_42 *v88;
    uint8_t local_4288[80];
    uint8_t local_4238[80];
    uint8_t local_41e8[64];
    uint8_t local_41a8[32];
    uint8_t local_4188[64];
    uint8_t local_4148[64];
    uint8_t local_4108[80];
    uint8_t local_40b8[16308];

    __chkstk();
    v1 = (struct s_1429266f0_32 *)sub_144f50d60();
    v2 = (int64_t)*(int32_u *)&g_14a210d10 * 1352 + (uint64_t)g_1497dfe58 + (uint64_t)v1->f0xc_32 * 24 + 528;
    *(uint64_u *)&local_4238[64] = v2;
    v3 = *(ptr_u *)v2;
    v4 = v3->f0x4a4_32;
    *(ptr_u *)&local_4238[40] = v3;
    *(uint64_u *)&g_1476b44b0 = 0;
    *(uint8_t *)&g_1476b44b8 = 0;
    *(uint32_u *)&g_1476b44a8 = v4;
    sub_140e81c70();
    if (*(uint32_u *)&g_1476b44a8 != 0) {
        v5 = sub_144e333d0(((int64_t)v4 << 4) + ((int64_t)v4 << 6), 0, 1, 0);
        *(uint64_u *)&g_1476b44b0 = v5;
        if (v4 != 0) {
            *(uint64_u *)&local_4238[72] = (uint32_t)v4;
            v6 = 0;
            do {
                v7 = *(ptr_u *)&local_4238[40];
                v8 = v6 * 80;
                v9 = v6 << 5;
                v10 = (void *)(v5 + v8);
                *(uint64_u *)v10 = 0x7f7fffff7f7fffff;
                *(uint64_u *)(v10 + 8) = 0x7f7fffff7f7fffff;
                *(uint64_u *)(v10 + 16) = 0xff7fffffff7fffff;
                *(uint64_u *)(v10 + 24) = 0xff7fffffff7fffff;
                *(uint64_u *)(v10 + 32) = 0x7f7fffff7f7fffff;
                *(uint64_u *)(v10 + 40) = 0x7f7fffff7f7fffff;
                *(uint64_u *)(v10 + 48) = 0xff7fffffff7fffff;
                *(uint64_u *)(v10 + 56) = 0xff7fffffff7fffff;
                *(uint64_u *)(v10 + 68) = 0;
                v11 = v7->f0x4a8_64 + v9;
                v12 = *(ptr_u *)(*(uint64_u *)(v11 + 8) + 8);
                v13 = (struct s_1429266f0_37 *)v12->f0x10_64;
                v14 = sub_1453bba60(v13->f0x10_64, v13->f0x18_16);
                v15 = *(ptr_u *)v11;
                *(uint64_u *)local_4238 = 0x7f7fffff7f7fffff;
                *(uint64_u *)&local_4238[8] = 0x7f7fffff7f7fffff;
                *(uint64_u *)&local_4238[48] = v14;
                *(uint64_u *)&local_4238[16] = 0xff7fffffff7fffff;
                *(uint64_u *)&local_4238[24] = 0xff7fffffff7fffff;
                sub_144f412b0(v15, local_4238);
                if ((~v15->f0xa4_32 & 0x7ffe) == 0) {
                    v16 = ((uint8_t)*(uint16_u *)(*(uint64_u *)(*(uint64_u *)&local_4238[40] + 1192) + v9 + 28) & 6) != 0;
                    v17 = (uint32_t)v16 << 30;
                    v18 = v16;
                } else {
                    v19 = v15->f0xa0_32;
                    v20 = sub_144d9d7a0((uint16_t)v19, v19 >> 16);
                    if ((uint8_t)v20 == 0) {
                        v21 = ((uint8_t)*(uint16_u *)(*(uint64_u *)(*(uint64_u *)&local_4238[40] + 1192) + v9 + 28) & 6) != 0;
                        v17 = (uint32_t)v21 << 30;
                        v18 = v21;
                    } else {
                        v17 = 0x40000000;
                        v18 = 1;
                    }
                }
                v22 = (v6 << 4) + (v6 << 6);
                v23 = *(uint64_u *)&g_1476b44b0 + v22;
                v24 = (void *)(v23 + 72);
                v25 = (*(uint32_u *)v24 & 0xbfffffff) | v17;
                *(uint32_u *)v24 = v25;
                *(uint32_u *)v24 = (v25 & 0xc7ffffff) | (((uint32_t)v15->f0x96_16 & 7) << 27);
                *(uint128_t *)(v23 + 32) = *(uint128_t *)local_4238;
                *(uint128_t *)(v23 + 48) = *(uint128_t *)&local_4238[16];
                *(uint8_t *)&g_1476b44b8 = *(uint8_t *)&g_1476b44b8 | v18;
                *(uint64_u *)local_4108 = 0x7f7fffff7f7fffff;
                *(uint64_u *)&local_4108[8] = 0x7f7fffff7f7fffff;
                *(uint64_u *)&local_4108[16] = 0xff7fffffff7fffff;
                *(uint64_u *)&local_4108[24] = 0xff7fffffff7fffff;
                *(uint128_t *)local_41e8 = 0;
                sub_144ed4740(local_4108, local_41e8, v15);
                v5 = *(uint64_u *)&g_1476b44b0;
                v26 = *(ptr_u *)&local_4238[48];
                v27 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(*(uint128_t *)&local_4108[16], *(uint128_u *)local_4108), v_fneg32x4(*(uint128_u *)local_41e8));
                v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
                v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                v30 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)));
                v31 = as_f32(rsqrtss(as_u32(v30)));
                *(float_u *)(v5 + v22 + 64) = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v30) & as_u32(f32_fma(f32_fma(v31 * v31 * v30, -0.5f, 0.5f), v31, v31) * v30)) + *(float_u *)&local_41e8[12];
                if (v26 == NULL) {
                    *(uint32_u *)&local_4288[76] = 255;
                } else {
                    v32 = (uint32_t)sub_144f6a920(v26);
                    *(uint32_u *)&local_4288[76] = v32;
                    if (v32 - 1 <= 4) {
                        sub_14547fd00(local_4108);
                        v33 = *(uint32_u *)&g_147bb4860;
                        for (;;) {
                        continue_b10:
                            if ((v33 & 0x1ff0000) == 0) {
                                v34 = *(uint32_u *)&g_147bb4860;
                                v35 = v33 == v34;
                                *(uint32_u *)&g_147bb4860 = v35 ? v33 + 1 : v34;
                                if (v33 == v34) break;
                                v33 = v35 ? (uint64_t)v33 : (uint64_t)v34;
                            } else {
                                v36 = v33;
                                v37 = *(uint32_u *)&g_147bb4860;
                                v38 = v33 == v37;
                                *(uint32_u *)&g_147bb4860 = v38 ? v33 + 256 : v37;
                                if (v33 != v37) {
                                    v33 = v38 ? v36 : (uint64_t)v37;
                                    continue;
                                }
                                v39 = ((uint32_t)*(uint64_u *)&g_147bb4868 >> 7) & 0xffffff;
                                v40 = *(uint64_u *)&g_147bb4868;
                                v41 = v39;
                                while (v41 != 0) {
                                    if (v40 < 4294967296) {
                                        pause();
                                        v40 = *(uint64_u *)&g_147bb4868;
                                    } else {
                                        v42 = *(uint64_u *)&g_147bb4868;
                                        v43 = v40 == v42;
                                        *(uint64_u *)&g_147bb4868 = v43 ? v40 + -4294967296 : v42;
                                        v44 = v43 ? v40 : v42;
                                        if (v40 == v44) {
                                            v33 = v36;
                                            goto continue_b10;
                                        }
                                        v40 = v44;
                                    }
                                    v41 = v41 - 1;
                                }
                                v45 = *(uint64_u *)&g_147bb4868;
                                do {
                                    *(uint64_u *)local_41e8 = v45;
                                    for (; v45 <= 4294967295; v45 = *(uint64_u *)local_41e8) {
                                        if ((uint8_t)sub_140006180(&g_147bb4868, 1, local_41e8) != 0) {
                                            v33 = v36;
                                            goto continue_b10;
                                        }
                                    }
                                    v46 = *(uint64_u *)&g_147bb4868;
                                    v47 = v45 == v46;
                                    *(uint64_u *)&g_147bb4868 = v47 ? v45 + -4294967296 : v46;
                                    v45 = v47 ? v45 : v46;
                                } while (*(uint64_u *)local_41e8 != (uint64_t)v45);
                                v33 = v36;
                            }
                        }
                        v48 = *(uint32_u *)&g_147b9a854;
                        if (v48 == 0) {
                            sub_140323580(&g_147bb4860);
                            sub_145523940(v15, local_4108);
                        } else if (*(uint64_u *)&g_147b9a860 == (uint64_t)v15) {
                            v49 = *(v256_u *)&g_147b9a870;
                            v50 = *(v256_u *)&g_147b9a890;
                            *(v256_u *)&local_4108[48] = *(v256_u *)&g_147b9a8a0;
                            *(v256_u *)&local_4108[32] = v50;
                            *(v256_u *)local_4108 = v49;
                            sub_144e9e0a0(local_40b8, &g_147b9a8c0);
                            *(uint128_u *)&local_40b8[8] = *(uint128_u *)&g_147b9a8c8;
                            sub_140323580(&g_147bb4860);
                        } else {
                            v51 = 0;
                            v52 = (void *)&g_147b9a8e0;
                            for (;;) {
                                if ((uint64_t)v48 - 1 == v51) {
                                    sub_140323580(&g_147bb4860);
                                    break;
                                }
                                v51 = v51 + 1;
                                if (*(uint64_u *)v52 == (uint64_t)v15) {
                                    v53 = *(v256_u *)(v52 + 16);
                                    v54 = *(v256_u *)(v52 + 64);
                                    v55 = *(v256_u *)(v52 + 48);
                                    *(uint64_u *)&local_4238[56] = v48;
                                    *(v256_u *)&local_4108[48] = v54;
                                    *(v256_u *)&local_4108[32] = v55;
                                    *(v256_u *)local_4108 = v53;
                                    sub_144e9e0a0(local_40b8, v52 + 96);
                                    *(uint128_u *)&local_40b8[8] = *(uint128_u *)(v52 + 104);
                                    sub_140323580(&g_147bb4860);
                                    if (v51 >= *(uint64_u *)&local_4238[56]) break;
                                    goto L_142926dd8;
                                }
                                v52 = v52 + 128;
                            }
                            sub_145523940(v15, local_4108);
                        }
                    L_142926dd8:
                        v56 = *(uint128_t *)&local_4108[48];
                        v57 = *(uint32_u *)&local_4108[8];
                        v58 = v_shuffle32x4(v56, *(uint128_u *)&local_4108[16], 2, 3, 6, 6);
                        v59 = v_shuffle32x4(v_shuffle32x4(v57, v57, 0, 0, 0, 0), v56, 4, 5, 2, 3);
                        *(uint128_t *)local_4238 = v59;
                        *(uint128_t *)&local_4238[16] = v58;
                        sub_144e3af50(local_40b8);
                        v5 = *(uint64_u *)&g_1476b44b0;
                        goto L_b44;
                    }
                }
                v60 = 0;
                do {
                    v61 = (uint64_t)local_4288 + v60;
                    *(v256_u *)(v61 + 401) = v256(0, 0, 0, 0);
                    *(v256_u *)(v61 + 384) = v256(0, 0, 0, 0);
                    v60 = v60 + 64;
                } while (v60 != 0x4000);
                *(uint32_u *)&local_40b8[16304] = 0;
                v62 = *(v256_u *)((void *)v15 + 64);
                v63 = *(v256_u *)((void *)v15 + 96);
                *(uint64_u *)local_4148 = 0x3f800000;
                *(uint64_u *)&local_4148[8] = 0;
                *(uint64_u *)&local_4148[16] = 0x3f80000000000000;
                *(uint64_u *)&local_4148[24] = 0;
                *(uint64_u *)&local_4148[32] = 0;
                *(uint64_u *)&local_4148[40] = 0x3f800000;
                *(uint64_u *)local_4188 = 0x3f800000;
                *(uint64_u *)&local_4188[8] = 0;
                *(uint64_u *)&local_4188[16] = 0x3f80000000000000;
                *(uint64_u *)&local_4188[24] = 0;
                *(uint64_u *)&local_4188[32] = 0;
                *(uint64_u *)&local_4188[40] = 0x3f800000;
                *(uint64_u *)&local_4148[48] = 0;
                *(uint64_u *)&local_4148[56] = 0x3f80000000000000;
                *(uint64_u *)&local_4188[48] = 0;
                *(uint64_u *)&local_4188[56] = 0x3f80000000000000;
                *(v256_u *)&local_41e8[32] = v63;
                *(v256_u *)local_41e8 = v62;
                v64 = sub_145546ec0((void *)v12 + 32);
                sub_1454a48e0(local_4108, v12, (uint32_t)v64, local_41e8, 0, local_4188, local_4148, 0, 0);
                v65 = *(uint32_u *)&local_40b8[16304];
                if (v65 < 1) {
                    v59 = *(uint128_t *)local_4238;
                    v58 = *(uint128_t *)&local_4238[16];
                } else {
                    v59 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                    v66 = 0;
                    v58 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
                    do {
                        v67 = (uint64_t)local_4288 + v66;
                        v59 = v_fmin_x86_32x4(v59, *(uint128_u *)(v67 + 400));
                        v58 = v_fmax_x86_32x4(v58, *(uint128_u *)(v67 + 416));
                        v66 = v66 + 64;
                    } while ((uint64_t)((int64_t)v65 << 6) != v66);
                    *(uint128_t *)local_4238 = v59;
                    *(uint128_t *)&local_4238[16] = v58;
                }
            L_b44:
                v68 = (void *)(v5 + v8);
                *(uint128_t *)v68 = *(uint128_t *)local_4238;
                *(uint128_t *)(v68 + 16) = *(uint128_t *)&local_4238[16];
                *(uint128_t *)local_4108 = v59;
                *(uint128_t *)&local_4108[16] = v58;
                sub_142914e60(local_4108);
                if ((uint8_t)sub_144f6a910(*(uint32_u *)&local_4288[76]) != 0) {
                    v69 = *(uint128_t *)&local_4238[16];
                    *(uint128_t *)local_41a8 = *(uint128_t *)local_4238;
                    *(uint128_t *)&local_41a8[16] = v69;
                    sub_140a10550(*(uint64_u *)&local_4238[48], v15, local_41a8, (uint32_t)v6, v5 + v22 + 68, local_4108);
                    v5 = *(uint64_u *)&g_1476b44b0;
                    v70 = v5 + v22 + 72;
                    *(uint32_u *)v70 = (*(uint32_u *)v70 & 0xf8000000) | (*(uint32_u *)local_4108 & 0x7ffffff);
                }
                v6 = v6 + 1;
            } while (v6 != *(uint64_u *)&local_4238[72]);
        }
    }
    v71 = *(ptr_u *)*(uint64_u *)&local_4238[64];
    v72 = v71->f0x4d4_32;
    *(uint64_u *)&g_1476b44c8 = 0;
    *(uint8_t *)&g_1476b44d0 = 0;
    *(uint32_u *)&g_1476b44c0 = v72;
    if (v72 == 0) {
        return;
    }
    v73 = sub_144e333d0(((int64_t)v72 << 4) + ((int64_t)v72 << 6), 0, 1, 0);
    v74 = *(uint32_u *)&g_1476b44c0;
    *(uint64_u *)&g_1476b44c8 = v73;
    if (v74 == 0) {
        return;
    }
    v75 = *(uint128_t *)(g_14a94bca0 + (int64_t)*(int32_u *)&g_14a210d10 * 1840);
    v76 = 72;
    v77 = 0;
    v78 = 0;
    do {
        v79 = *(uint64_u *)&g_1476b44c8 + v76;
        *(uint64_u *)(v79 - 72) = 0x7f7fffff7f7fffff;
        *(uint64_u *)((void *)(v79 - 72) + 8) = 0x7f7fffff7f7fffff;
        *(uint64_u *)(v79 - 56) = 0xff7fffffff7fffff;
        *(uint64_u *)((void *)(v79 - 56) + 8) = 0xff7fffffff7fffff;
        *(uint64_u *)(v79 - 40) = 0x7f7fffff7f7fffff;
        *(uint64_u *)((void *)(v79 - 40) + 8) = 0x7f7fffff7f7fffff;
        *(uint64_u *)(v79 - 24) = 0xff7fffffff7fffff;
        *(uint64_u *)((void *)(v79 - 24) + 8) = 0xff7fffffff7fffff;
        *(uint64_u *)(v79 - 4) = 0;
        v80 = v71->f0x4d8_64 + v77;
        v81 = *(ptr_u *)(v80 + 8);
        v82 = *(ptr_u *)v80;
        v83 = sub_140c5e820(v81);
        if (sub_1401ccf30(v81, (uint8_t)v83) == 0) goto continue_b59;
        *(uint64_u *)local_4108 = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_4108[8] = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_4108[16] = 0xff7fffffff7fffff;
        *(uint64_u *)&local_4108[24] = 0xff7fffffff7fffff;
        sub_144f412b0(v82, local_4108);
        if ((~v82->f0xa4_32 & 0x7ffe) == 0) {
            v84 = (uint32_t)(((uint8_t)*(uint16_u *)(v71->f0x4d8_64 + v77 + 28) & 6) != 0) << 30;
        } else {
            v85 = v82->f0xa0_32;
            if ((uint8_t)sub_144d9d7a0((uint16_t)v85, v85 >> 16) != 0) {
                v84 = 0x40000000;
            } else {
                v84 = (uint32_t)(((uint8_t)*(uint16_u *)(v71->f0x4d8_64 + v77 + 28) & 6) != 0) << 30;
            }
        }
        v86 = *(uint64_u *)&g_1476b44c8 + v76;
        v87 = ((uint32_t)(uint8_t)v83 << 31) | ((*(uint32_u *)v86 & 0x3fffffff) | v84);
        *(uint32_u *)v86 = v87;
        *(uint32_u *)v86 = (v87 & 0xc7ffffff) | (((uint32_t)v82->f0x96_16 & 7) << 27);
        *(uint128_t *)(v86 - 40) = *(uint128_t *)local_4108;
        *(uint128_t *)(v86 - 24) = *(uint128_t *)&local_4108[16];
        *(uint128_t *)(v86 - 72) = *(uint128_t *)local_4108;
        *(uint128_t *)(v86 - 56) = *(uint128_t *)&local_4108[16];
        if (v81 == NULL) goto continue_b59;
        if (((uint8_t)movemask32x4(v_fcmp_ole32x4(v75, *(uint128_u *)&local_4108[16]) & v_fcmp_ole32x4(*(uint128_t *)local_4108, v75)) & 7) != 7) goto continue_b59;
        v88 = (struct s_1429266f0_42 *)sub_144f56f90(v81);
        if (v88 != NULL && (int32_t)v88->f0x14_32 >= 0) {
            *(uint8_t *)&g_1476b44d0 = 1;
        }
    continue_b59:
        v78 = v78 + 1;
        v76 = v76 + 80;
        v77 = v77 + 32;
    } while (v78 < *(uint32_u *)&g_1476b44c0);
    return;
}
