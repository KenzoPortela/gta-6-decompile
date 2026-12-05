#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1413d6a50.h"
#include "unsorted/140001000.h"
#include "unsorted/140003ab0.h"
#include "unsorted/140004380.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140019da0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140073ea0.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400b0ec0.h"
#include "unsorted/1401139d0.h"
#include "unsorted/140127220.h"
#include "unsorted/1401331f0.h"
#include "unsorted/14014ede0.h"
#include "unsorted/140651480.h"
#include "unsorted/140865e00.h"
#include "unsorted/1408861f0.h"
#include "unsorted/140c7fc30.h"
#include "unsorted/141166950.h"
#include "unsorted/141390b00.h"
#include "unsorted/142aec820.h"
#include "unsorted/142af6be0.h"
#include "unsorted/142af77f0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144e28db0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144f68b80.h"
#include "unsorted/144fc04a0.h"
#include "unsorted/145002d10.h"
#include "unsorted/14519f120.h"
#include "unsorted/1451ad320.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"
#include "unsorted/145ec2a00.h"

int8_t sub_1413d6a50(void)
{
    sub_1413d6a60();
    return 1;
}

void sub_1413d6a60(void)
{
    uint32_t v1, v3, v4, v5, v9, v11, v14, v17, v18, v21;
    void *v2, *v12, *v19, *v20;
    uint64_t v6, v7, v8, v13, v15;
    struct s_1413d6a60_32 *v10;
    struct s_1413d6a60_33 *v16;
    uint64_t local_58;
    uint8_t local_50[16];

    v1 = *(uint32_u *)&g_14a9e8b38;
    v2 = *(ptr_u *)&g_14a9e8b40;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 528 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 528;
    local_58 = v6;
    v7 = (uint64_t)(v4 >> 4) * 528 + ((v4 & 0xf) << 5);
    if (v7 == v6) {
        return;
    }
    local_58 = local_58 + 16;
    v8 = v7 + 16;
    do {
        v9 = *(uint32_u *)(v2 + v8);
        sub_140865e00(local_50, v9);
        v10 = *(ptr_u *)&local_50[8];
        if (v10 != NULL) {
            v11 = v10->f0x4_32;
            if (v11 != 0) {
                v12 = (void *)v10->f0x8_64;
                v13 = 0;
                do {
                    v14 = *(uint32_u *)(v12 + v13);
                    v15 = (uint64_t)v14 & 0x1ffff;
                    if (v15 == 0x1ffff) goto continue_b15;
                    v16 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3));
                    if (v16 == NULL) goto continue_b15;
                    v17 = *(uint32_u *)(v16->f0x28_64 + (v15 << 2));
                    if (((v17 >> 17) & 0x3ff) != v14 >> 22) goto continue_b15;
                    v18 = v16->f0x30_32;
                    if ((v17 & v18) != v18) goto continue_b15;
                    v19 = (void *)v16->f0x0_64;
                    if (v19 == NULL) goto continue_b15;
                    v20 = v19 + (uint32_t)v15 * v16->f0x8_32;
                    if (((uint32_t)28 >> (*(uint32_u *)(v20 + 48) & 0x1f)) & 1) {
                        sub_1413d6c50(v20, v9);
                    }
                continue_b15:
                    v13 = v13 + 4;
                } while ((uint64_t)v11 << 2 != v13);
            }
        }
        if (*(uint8_t *)local_50 == 1) {
            sub_144d9dab0(&g_14ab565a8);
        }
        if (v4 == v3) {
            v21 = v3;
            goto continue_b23;
        }
        v21 = v4 + 1;
        for (;;) {
            if (v21 >= v3) {
                if (v21 == v3) {
                    v21 = v3;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v21 >> 4) * 528 + (v21 & 0xf)))) break;
            v21 = v21 + 1;
        }
    continue_b23:
        v8 = (uint64_t)(v21 >> 4) * 528 + ((v21 & 0xf) << 5) + 16;
        v4 = v21;
    } while (v8 != local_58);
    return;
}

void sub_1413d6c50(struct s_1413d6c50_0 *a1, uint32_t a2)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v20, v22, v23, v27, v29, v32, v33, v36, v37, v38, v39, v41,
        v45, v49, v52, v53, v56, v57, v59, v60, v63, v68, v69;
    void *v2, *v6, *v30, *v34, *v42, *v48, *v51, *v66, *v67;
    uint128_t v3, v7, v31, v35, v58;
    struct s_1413d6c50_33 *v12;
    int32_t v13;
    uint64_t v14, v15, v24, v43, v47, v65;
    struct s_1413d6c50_35 *v16;
    struct s_1413d6c50_36 *v17;
    uint16_t v18;
    struct s_1413d6c50_37 *v19, *v21;
    struct s_1413d6c50_38 *v25;
    struct s_1413d6c50_39 *v26;
    struct s_1413d6c50_40 *v28;
    struct s_1413d6c50_41 *v40;
    struct s_1413d6c50_42 *v44;
    struct class_146600350 *v46;
    struct s_1413d6c50_43 *v50;
    struct s_1413d6c50_44 *v54;
    struct s_140651480_0 *v55;
    uint8_t v61, v62;
    struct s_1413d6c50_46 *v64;
    uint8_t local_2238[88];
    uint32_t local_21e0;
    uint32_t local_21dc;
    uint8_t local_21d8[56];
    uint8_t local_21a0[35];
    uint32_t local_217c;
    uint8_t local_2178[258];
    uint8_t local_2070[8196];

    __chkstk();
    v1 = *(uint32_u *)&g_14a9e8b38;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_14a9e8b40;
    v3 = (uint8_t)a2 & 0x7f;
    v4 = a2 >> 7;
    for (;;) {
        v5 = v4 & (v1 - 1);
        v6 = v2 + (uint64_t)v5 * 528;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(v6 + 16 + (v10 << 5)) != a2) goto continue_1413d6ce7;
                v11 = (v5 << 4) | v10;
                v12 = (struct s_1413d6c50_33 *)(v11 != -1 ? ((v10 & 0xf) << 5) + ((uint64_t)v2 + (uint64_t)(v11 >> 4) * 528) + 16 : 0);
                if (v11 == -1) {
                    return;
                }
                *(uint16_u *)local_2178 = 0;
                *(uint8_t *)&local_2178[2] = 1;
                *(v256_u *)&local_2178[8] = v256(0, 0, 0, 0);
                *(v256_u *)&local_2178[40] = v256(0, 0, 0, 0);
                *(uint16_u *)&local_2178[72] = 0;
                *(v256_u *)&local_2178[80] = v256(0, 0, 0, 0);
                *(uint32_u *)&local_2178[112] = 0;
                *(v256_u *)&local_2178[216] = v256(0, 0, 0, 0);
                *(v256_u *)&local_2178[120] = v256(0, 0, 0, 0);
                *(v256_u *)&local_2178[152] = v256(0, 0, 0, 0);
                *(v256_u *)&local_2178[184] = v256(0, 0, 0, 0);
                *(v256_u *)&local_2178[226] = v256(0, 0, 0, 0);
                sub_144ed0120(local_2178, 0, a1);
                *(uint32_u *)&local_2070[8192] = 0;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                local_217c = v12->f0x8_32;
                sub_142af2e80(local_2070, a1, &local_217c);
                v13 = *(uint32_u *)&local_2070[8192];
                if (v13 == 0) {
                    return;
                }
                v14 = (uint64_t)local_2238 + ((int64_t)v13 << 3) + 456;
                *(ptr_u *)&local_21d8[40] = v12;
                *(uint64_u *)&local_21d8[48] = v14;
                v15 = (uint64_t)local_2070;
                for (;;) {
                    v16 = *(ptr_u *)v15;
                    if (v16 == NULL) goto continue_b70;
                    v17 = (struct s_1413d6c50_36 *)sub_144f68b80(v16->f0x9c_32);
                    if (v17 == NULL) goto continue_b70;
                    sub_1401331f0(&local_21dc, a1);
                    sub_140019da0(v17->f0xcc00_32, &local_21e0);
                    sub_144ed0120(local_2178, 1, v16);
                    v18 = v12->f0x18_16;
                    if (v18 != 0) {
                        v19 = (struct s_1413d6c50_37 *)v12->f0x10_64;
                        v20 = local_21e0;
                        *(uint32_u *)&local_2238[84] = local_21dc;
                        *(uint32_u *)&local_2238[80] = v20;
                        v21 = v19;
                        do {
                            v22 = v21->f0x4_32;
                            if (v22 != 0) {
                                v23 = v22;
                            } else {
                                v23 = (v21->f0x68_8 & 1) == 0 ? *(uint32_u *)&local_2238[84] : *(uint32_u *)&local_2238[80];
                            }
                            if ((uint8_t)sub_142af6820(v21, v23, v16, a1) == 0) goto continue_b41;
                            if ((uint8_t)sub_142af39b0(v23, a1, v16) == 0) goto continue_b41;
                            v24 = sub_144fc04a0(a1->f0x9c_32);
                            if (v24 != 0) {
                                sub_140004b40(&g_1492c73e8);
                                v25 = (struct s_1413d6c50_38 *)sub_144e28f80(v24);
                                v26 = *(ptr_u *)&g_14abb6918;
                                v27 = (uint32_t)(((uint64_t)v16 - v26->f0x0_64) / v26->f0x8_32) & 0x1ffff;
                                v28 = (struct s_1413d6c50_40 *)sub_1451ad320(v25->f0x0_32, v25->f0x8_64, (*(uint32_u *)(v26->f0x28_64 + ((uint64_t)v27 << 2)) & 0xfffe0000) | v27);
                                if (v28 == NULL) {
                                    sub_144d9dab0(&g_1492c73e8);
                                } else {
                                    v29 = v28->f0x0_32;
                                    if (v29 == 0) {
                                        sub_144d9dab0(&g_1492c73e8);
                                    } else {
                                        v30 = (void *)v28->f0x8_64;
                                        v31 = (uint8_t)v23 & 0x7f;
                                        v32 = v23 >> 7;
                                        for (;;) {
                                            v33 = v32 & (v29 - 1);
                                            v34 = v30 + (uint64_t)v33 * 272;
                                            v35 = *(uint128_t *)v34;
                                            v36 = movemask8x16(v_eq8x16(v35, v_shuffle8x16(v31, v31, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                            if (v36 != 0) {
                                                v37 = (uint16_t)v36;
                                                do {
                                                    v38 = ctz32(v37);
                                                    if (*(uint32_u *)(v34 + 16 + (v38 << 4)) != v23) goto continue_1413d6f9d;
                                                    v39 = (v33 << 4) | v38;
                                                    if (v39 == -1) {
                                                        sub_144d9dab0(&g_1492c73e8);
                                                        goto L_b39;
                                                    }
                                                    v40 = *(ptr_u *)(v30 + (uint64_t)(v39 >> 4) * 272 + ((v38 & 0xf) << 4) + 24);
                                                    if (v40 == NULL) {
                                                        sub_144d9dab0(&g_1492c73e8);
                                                        goto L_b39;
                                                    }
                                                    v41 = v40->f0x4_32;
                                                    if (v41 == 0) {
                                                        sub_144d9dab0(&g_1492c73e8);
                                                        goto L_b39;
                                                    }
                                                    v42 = (void *)v40->f0x8_64;
                                                    v43 = 0;
                                                    do {
                                                        v44 = *(ptr_u *)(v42 + v43);
                                                        if (v44 != NULL && v44->f0xd4_32 == v21->f0x0_32) {
                                                            sub_144d9dab0(&g_1492c73e8);
                                                            goto continue_b41;
                                                        }
                                                        v43 = v43 + 8;
                                                    } while ((uint64_t)v41 << 3 != v43);
                                                    sub_144d9dab0(&g_1492c73e8);
                                                    goto L_b39;
                                                continue_1413d6f9d:
                                                    v45 = (v37 - 1) & v37;
                                                    v37 = v45;
                                                } while (v37 != 0);
                                            }
                                            if (movemask8x16(v_select8x16(v35, v_neg8x16(v35), v35) & v_ne8x16(v35, 0)) != 0) break;
                                            v32 = v33 + 1;
                                        }
                                        sub_144d9dab0(&g_1492c73e8);
                                    }
                                }
                            }
                        L_b39:
                            v46 = (struct class_146600350 *)v21->f0x40_64;
                            if (v46 != NULL) {
                                if ((uint8_t)sub_14519fae0(v46, local_2178) == 0) goto continue_b41;
                            }
                            v47 = sub_142aed3c0(v21->f0x8_32);
                            v48 = (void *)v21->f0x10_64;
                            if (v48 != NULL) {
                                v49 = (uint32_t)VCALL(v48, 1)(v48);
                            } else {
                                v49 = v47;
                                v50 = (struct s_1413d6c50_43 *)sub_142aed310(v21->f0x38_32, v21->f0x8_32);
                                if (v50 != NULL) {
                                    v51 = (void *)v50->f0x8_64;
                                    if (v51 != NULL) {
                                        v49 = (uint32_t)VCALL(v51, 1)(v51);
                                    }
                                }
                            }
                            sub_145ec2a00(local_21d8, v21);
                            *(uint32_u *)local_21d8 = v23;
                            if ((v21->f0x68_8 & 1) != 0) {
                                if ((uint8_t)sub_141166950(v23, 0) == 0) {
                                    v52 = 0;
                                } else {
                                    v52 = (uint32_t)sub_142aeeee0(v23);
                                }
                            } else {
                                v52 = 0;
                            }
                            *(uint8_t *)&local_21d8[30] = v52;
                            *(uint32_u *)&local_21d8[24] = v49;
                            *(uint32_u *)&local_2238[64] = v49;
                            v53 = v21->f0x6c_32;
                            if (v53 != 0) {
                                *(uint32_u *)&local_21d8[16] = v53;
                            }
                            v54 = *(ptr_u *)&g_14abb6918;
                            v55 = *(ptr_u *)&g_14ab56e30;
                            v56 = (uint32_t)(((uint64_t)v16 - v54->f0x0_64) / v54->f0x8_32) & 0x1ffff;
                            v57 = (*(uint32_u *)(v54->f0x28_64 + ((uint64_t)v56 << 2)) & 0xfffe0000) | v56;
                            *(uint32_u *)local_21a0 = v57;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                                v52 = (__clobbered_r9 & 0xffffffffffffff00) | *(uint8_t *)&local_21d8[30];
                                *(uint32_u *)&local_2238[64] = *(uint32_u *)&local_21d8[24];
                            }
                            v58 = *(uint128_t *)local_21d8;
                            v59 = *(uint32_u *)&local_21d8[16];
                            *(uint32_u *)&local_2238[76] = v52;
                            *(uint32_u *)&local_2238[72] = v59;
                            *(uint128_u *)&local_21a0[4] = v58;
                            *(uint32_u *)&local_21a0[20] = v59;
                            v60 = *(uint32_u *)&local_21d8[20];
                            *(uint32_u *)&local_2238[68] = v60;
                            *(uint32_u *)&local_21a0[24] = v60;
                            *(uint32_u *)&local_21a0[28] = *(uint32_u *)&local_2238[64];
                            v61 = *(uint8_t *)&local_21d8[28];
                            *(uint8_t *)&local_2238[63] = v61;
                            *(uint8_t *)&local_21a0[32] = v61;
                            v62 = *(uint8_t *)&local_21d8[29];
                            *(uint8_t *)&local_21a0[33] = v62;
                            *(uint8_t *)&local_21a0[34] = v52;
                            *(uint8_t *)&local_2238[62] = v62;
                            v63 = a1->f0x9c_32;
                            if ((uint8_t)sub_145002d10(v63) == 0) {
                                v64 = (struct s_1413d6c50_46 *)sub_140651480(v55, a1, 53, 0, 1, 5);
                                if (v64 == NULL) {
                                    v12 = *(ptr_u *)&local_21d8[40];
                                } else {
                                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                        sub_1455db994();
                                    }
                                    v65 = v64->f0x70_64;
                                    v66 = (void *)(((uint64_t)v64 + 31) & 0xfffffffffffffff0);
                                    if (v65 != 0) {
                                        ((fn_t)v65)(v66);
                                    }
                                    if (v66 != NULL) {
                                        *(uint32_u *)v66 = v57;
                                        v67 = v66 + 4;
                                        *(uint128_u *)v67 = 0;
                                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                            sub_1455db994();
                                        }
                                        v68 = *(uint32_u *)&local_2238[72];
                                        *(uint128_u *)v67 = v58;
                                        *(uint32_u *)(v66 + 20) = v68;
                                        *(uint32_u *)(v66 + 24) = *(uint32_u *)&local_2238[68];
                                        *(uint32_u *)(v66 + 28) = *(uint32_u *)&local_2238[64];
                                        *(uint8_t *)(v66 + 32) = *(uint8_t *)&local_2238[63];
                                        *(uint8_t *)(v66 + 33) = *(uint8_t *)&local_2238[62];
                                        *(uint8_t *)(v66 + 34) = *(uint32_u *)&local_2238[76];
                                        *(ptr_u *)(v66 + 40) = a1;
                                    }
                                    v64->f0x60_64 = (uint64_t)sub_142af77b0;
                                    v64->f0x68_64 = (uint64_t)sub_142af77f0;
                                    v64->f0x70_64 = (uint64_t)sub_140004380;
                                    v12 = *(ptr_u *)&local_21d8[40];
                                }
                            } else {
                                sub_142af6be0(local_21a0, sub_140c7ff90(v63));
                                v12 = *(ptr_u *)&local_21d8[40];
                            }
                        continue_b41:
                            v21 = (void *)v21 + 120;
                        } while ((uint64_t)v21 != (uint64_t)v18 * 120 + (uint64_t)v19);
                    }
                    v14 = *(uint64_u *)&local_21d8[48];
                continue_b70:
                    v15 = v15 + 8;
                    if (v15 == v14) {
                        return;
                    }
                }
            continue_1413d6ce7:
                v69 = (v9 - 1) & v9;
                v9 = v69;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
        v4 = v5 + 1;
    }
    return;
}
