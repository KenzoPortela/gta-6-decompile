#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143157b40.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/140465670.h"
#include "unsorted/1409c9440.h"
#include "unsorted/140e28840.h"
#include "unsorted/1414c1780.h"
#include "unsorted/141ffd550.h"
#include "unsorted/141ffe710.h"
#include "unsorted/143147120.h"
#include "unsorted/144da28d0.h"
#include "unsorted/144eda870.h"
#include "unsorted/144fab310.h"
#include "unsorted/1454f86a0.h"
#include "unsorted/1455db8cc.h"

void sub_143157b40(void)
{
    uint32_t v1, v2, v4, v6, v7, v8, v11, v14, v15, v16, v17, v19, v20, v22, v23, v24, v27, v28, v29,
        v30, v31, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v44, v45, v46, v48, v49, v50, v51,
        v54, v56, v58;
    bool v3, v55, v60, v64;
    void *v5, *v21, *v25;
    uint64_t v9, v12, v32, v43, v47, v52, v53;
    struct s_143157b40_33 *v10;
    struct s_143157b40_34 *v13;
    uint8_t v18;
    uint128_t v26;
    int64_t v57, v59, v61, v62, v63;
    uint32_t local_d4;
    uint64_t local_d0;
    uint8_t local_c8[32];
    uint8_t local_a8[16];
    uint8_t local_98[48];

    sub_144fab4b0(0x100000);
    v1 = *(uint32_u *)&g_148003040;
    for (;;) {
    continue_b1:
        if ((v1 & 0x10000ff) == 0) {
            v2 = *(uint32_u *)&g_148003040;
            v3 = v1 == v2;
            *(uint32_u *)&g_148003040 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_148003068;
            v5 = *(ptr_u *)&g_148003070;
            v6 = v4 << 4;
            if (v6 == 0) {
                v7 = 0;
            } else {
                v7 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v7 >> 4) * 4496 + (v7 & 0xf)))) break;
                    v8 = v7 + 1;
                    if (v6 == v8) {
                        v7 = v6;
                        break;
                    }
                    v7 = v8;
                }
            }
            v9 = (uint64_t)(v7 >> 4) * 4496 + (v7 & 0xf) * 280;
            if (v9 != (uint64_t)(v4 & 0xfffffff) * 4496) {
                v10 = v5 + (v9 + 16);
                v11 = v6;
                do {
                    if (v10->f0x114_8 == 0) {
                        if (v10->f0x110_32 == 0) {
                            if (v10->f0x108_8 == 1) {
                                v10->f0x114_8 = 1;
                            } else if (v10->f0x8_32 == 0) {
                                v10->f0x114_8 = 1;
                            } else {
                                *(uint128_t *)local_98 = *(uint128_u *)&v10->f0x8_32;
                                *(uint64_u *)&local_98[16] = v10->f0x18_64;
                                *(uint64_u *)&local_98[40] = v10->f0x30_64;
                                *(uint128_u *)&local_98[24] = *(uint128_u *)((void *)v10 + 32);
                                v12 = sub_143147240(local_98);
                                v10->f0x110_32 = v12;
                                if ((uint32_t)v12 != 0) {
                                    sub_144eda870(local_a8, (uint32_t)v12, 0);
                                    v13 = *(ptr_u *)local_a8;
                                    if (v13 != NULL) {
                                        if (v10->f0x35_8 == 1) {
                                            v13->f0x4d_8 = v13->f0x4d_8 | 1;
                                        }
                                        if (v10->f0x36_8 == 1) {
                                            v14 = v13->f0x60_32;
                                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                                sub_1455db994();
                                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                                    sub_1455db994();
                                                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                                        sub_1455db994();
                                                    }
                                                }
                                            }
                                            local_d4 = v14;
                                            *(uint128_t *)local_c8 = 0;
                                            v15 = ((v14 >> 16) ^ v14) * 0x85ebca6b;
                                            v16 = ((v15 >> 13) ^ v15) * 0xc2b2ae35;
                                            v17 = (v16 >> 16) ^ v16;
                                            v18 = (uint8_t)v17 & 0x7f;
                                            for (;;) {
                                                v19 = *(uint32_u *)&g_148003058;
                                                if (v19 == 0) {
                                                    v20 = 0;
                                                } else {
                                                    v21 = *(ptr_u *)&g_148003060;
                                                    v22 = v19 - 1;
                                                    v23 = (v17 >> 7) & v22;
                                                    v24 = v22;
                                                    for (;;) {
                                                        v25 = v21 + (uint64_t)v23 * 1936;
                                                        v26 = *(uint128_t *)v25;
                                                        v27 = movemask8x16(v_eq8x16(v26, v_shuffle8x16((uint128_t)v18, (uint128_t)v18, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                        if (v27 != 0) {
                                                            local_d0 = (uint64_t)v13;
                                                            *(uint32_u *)&local_c8[24] = v24;
                                                            *(ptr_u *)&local_a8[8] = v25 + 16;
                                                            v28 = (uint16_t)v27;
                                                            for (;;) {
                                                                *(uint32_u *)&local_c8[28] = v28;
                                                                v29 = ctz32(v28);
                                                                if (*(uint32_u *)(*(uint64_u *)&local_a8[8] + (uint64_t)v29 * 120) == local_d4) {
                                                                    v13 = (struct s_143157b40_34 *)local_d0;
                                                                    v30 = v19 << 4;
                                                                    v31 = v29 | (v23 << 4);
                                                                    if (v31 == v30) goto L_b79;
                                                                    v32 = v31;
                                                                    for (;;) {
                                                                        if (!sub_overflow_s8(0, *(uint8_t *)(v21 + (uint64_t)((uint32_t)v32 >> 4) * 1936 + ((uint32_t)v32 & 0xf)))) goto L_b79;
                                                                        if (v30 - 1 != (uint32_t)v32) {
                                                                            v32 = (uint32_t)(v32 + 1);
                                                                        } else {
                                                                            break;
                                                                        }
                                                                    }
                                                                    goto L_b79;
                                                                }
                                                                v33 = *(uint32_u *)&local_c8[28];
                                                                v34 = (v33 - 1) & v33;
                                                                if (v34 == 0) {
                                                                    v24 = *(uint32_u *)&local_c8[24];
                                                                    v13 = (struct s_143157b40_34 *)local_d0;
                                                                    break;
                                                                }
                                                                v28 = v34;
                                                            }
                                                        }
                                                        v35 = movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0));
                                                        if (v35 != 0) break;
                                                        v23 = (v23 + 1) & v24;
                                                    }
                                                    v36 = *(uint32_u *)&g_14800305c;
                                                    if (v36 != v19 * 1392 / 100) break;
                                                    v20 = v36;
                                                }
                                                sub_141ffe710(v20 << 1);
                                            }
                                            v37 = ctz32(v35);
                                            v38 = v19 << 4;
                                            *(uint8_t *)(v25 + v37) = v18;
                                            v39 = (v23 << 4) | v37;
                                            *(uint32_u *)&g_14800305c = v36 + 1;
                                            if (v39 == v38) {
                                                v40 = v38;
                                            } else {
                                                v41 = v39;
                                                do {
                                                    if (!sub_overflow_s8(0, *(uint8_t *)(v21 + (uint64_t)(v41 >> 4) * 1936 + (v41 & 0xf)))) {
                                                        v40 = v41;
                                                        goto L_b76;
                                                    }
                                                    v42 = v41 + 1;
                                                    v41 = v42;
                                                } while (v38 != v41);
                                                v40 = v38;
                                            }
                                        L_b76:
                                            v43 = (uint64_t)(v40 & 0xf) * 120 + ((uint64_t)v21 + (uint64_t)(v40 >> 4) * 1936);
                                            *(uint32_u *)(v43 + 16) = local_d4;
                                            *(uint32_u *)(v43 + 24) = 0xffffffff;
                                            *(uint8_t *)(v43 + 28) = 0;
                                            *(uint128_u *)(v43 + 32) = 0;
                                            *(uint128_u *)(v43 + 40) = 0;
                                            *(v256_u *)(v43 + 56) = v256(0, 0, 0, 0);
                                            *(uint64_u *)(v43 + 88) = 0;
                                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                                local_d0 = (uint64_t)v13;
                                                sub_1455db994();
                                                v13 = (struct s_143157b40_34 *)local_d0;
                                            }
                                            *(uint32_u *)(v43 + 96) = 0;
                                            *(uint128_u *)(v43 + 100) = *(uint128_t *)local_c8;
                                            *(uint32_u *)(v43 + 116) = 0xbf800000;
                                            *(uint64_u *)(v43 + 120) = 0;
                                            *(uint32_u *)(v43 + 128) = 0;
                                        }
                                    L_b79:
                                        if (v10->f0x88_64 == 0) {
                                            v13->f0x54_32 = v13->f0x54_32 + 1;
                                            if ((v10->f0x114_8 & 1) == 0) goto L_b27;
                                            goto L_b62;
                                        }
                                        sub_1454f86a0(local_c8, v10->f0x110_32, 0);
                                        ((fn_t)v10->f0x88_64)(((uint64_t)v10 + 71) & 0xfffffffffffffff0, local_c8, 0);
                                        if (v7 != v11) {
                                            for (;;) {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v7 >> 4) * 4496 + (v7 & 0xf)))) break;
                                                v44 = v7 + 1;
                                                if (v11 == v44) {
                                                    v7 = v11;
                                                    break;
                                                }
                                                v7 = v44;
                                            }
                                        }
                                        sub_141ffd550(v7);
                                        v5 = *(ptr_u *)&g_148003070;
                                        v45 = *(uint32_u *)&g_148003068 << 4;
                                        if (v7 == v45) {
                                            v11 = v45;
                                            goto continue_b34;
                                        }
                                        for (;;) {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v7 >> 4) * 4496 + (v7 & 0xf)))) {
                                                v11 = v45;
                                                goto continue_b34;
                                            }
                                            v46 = v7 + 1;
                                            if (v45 == v46) {
                                                v11 = v45;
                                                v7 = v11;
                                                goto continue_b34;
                                            }
                                            v7 = v46;
                                        }
                                    }
                                }
                                v10->f0x8_32 = 0;
                                v10->f0x114_8 = 1;
                            }
                        L_b62:
                            v47 = v10->f0xf0_64;
                            if (v47 != 0) {
                                ((fn_t)v47)(((uint64_t)v10 + 175) & 0xfffffffffffffff0);
                                if (v7 != v11) {
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v7 >> 4) * 4496 + (v7 & 0xf)))) break;
                                        v48 = v7 + 1;
                                        if (v11 == v48) {
                                            v7 = v11;
                                            break;
                                        }
                                        v7 = v48;
                                    }
                                }
                                sub_141ffd550(v7);
                                v5 = *(ptr_u *)&g_148003070;
                                v49 = *(uint32_u *)&g_148003068 << 4;
                                if (v7 == v49) {
                                    v11 = v7;
                                    goto continue_b34;
                                }
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v7 >> 4) * 4496 + (v7 & 0xf)))) {
                                        v11 = v49;
                                        goto continue_b34;
                                    }
                                    v50 = v7 + 1;
                                    if (v49 == v50) {
                                        v11 = v49;
                                        v7 = v11;
                                        goto continue_b34;
                                    }
                                    v7 = v50;
                                }
                            }
                        }
                    }
                L_b27:
                    if (v7 != v11) {
                        for (;;) {
                            v51 = v7 + 1;
                            if (v51 >= v11) {
                                if (v51 == v11) break;
                                v7 = v51;
                            } else {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v51 >> 4) * 4496 + (v51 & 0xf)))) {
                                    v7 = v51;
                                    goto continue_b34;
                                }
                                v7 = v51;
                            }
                        }
                        v7 = v11;
                    } else {
                        v11 = v7;
                    }
                continue_b34:
                    v52 = (uint64_t)(v7 & 0xf) * 280 + ((uint64_t)(v7 >> 4) * 4496 + (uint64_t)v5);
                    v10 = (struct s_143157b40_33 *)(v52 + 16);
                } while (v52 != (uint64_t)(*(uint32_u *)&g_148003068 & 0xfffffff) * 4496 + *(uint64_u *)&g_148003070);
            }
            sub_144da28d0(0x100000);
            sub_140465670(&g_148003040);
            return;
        }
        v53 = v1;
        v54 = *(uint32_u *)&g_148003040;
        v55 = v1 == v54;
        *(uint32_u *)&g_148003040 = v55 ? v1 + 0x10000 : v54;
        if (v1 != v54) {
            v1 = v55 ? v53 : (uint64_t)v54;
            continue;
        }
        v56 = ((uint32_t)*(uint64_u *)&g_148003050 >> 7) & 0xffffff;
        v57 = *(uint64_u *)&g_148003050;
        v58 = v56;
        while (v58 != 0) {
            if (v57 < 4294967296) {
                pause();
                v57 = *(uint64_u *)&g_148003050;
            } else {
                v59 = *(uint64_u *)&g_148003050;
                v60 = v57 == v59;
                *(uint64_u *)&g_148003050 = v60 ? v57 + -4294967296 : v59;
                v61 = v60 ? v57 : v59;
                if (v57 == v61) {
                    v1 = v53;
                    goto continue_b1;
                }
                v57 = v61;
            }
            v58 = v58 - 1;
        }
        v62 = *(uint64_u *)&g_148003050;
        do {
            *(uint64_u *)local_c8 = v62;
            for (; v62 <= 4294967295; v62 = *(uint64_u *)local_c8) {
                if ((uint8_t)sub_140006180(&g_148003050, 1, local_c8) != 0) {
                    v1 = v53;
                    goto continue_b1;
                }
            }
            v63 = *(uint64_u *)&g_148003050;
            v64 = v62 == v63;
            *(uint64_u *)&g_148003050 = v64 ? v62 + -4294967296 : v63;
            v62 = v64 ? v62 : v63;
        } while (*(uint64_u *)local_c8 != (uint64_t)v62);
        v1 = v53;
    }
}
