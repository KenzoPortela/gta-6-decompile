#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f681f0.h"
#include "unsorted/140034d40.h"
#include "unsorted/140034db0.h"
#include "unsorted/140a049b0.h"
#include "unsorted/140fedfc0.h"
#include "unsorted/141190350.h"
#include "unsorted/141191720.h"
#include "unsorted/14152d3e0.h"
#include "unsorted/142bce660.h"
#include "unsorted/144781bd0.h"
#include "unsorted/144781c50.h"
#include "unsorted/144782030.h"
#include "unsorted/1447821b0.h"
#include "unsorted/1447822d0.h"
#include "unsorted/144782340.h"
#include "unsorted/1447823a0.h"
#include "unsorted/144782410.h"
#include "unsorted/144782480.h"
#include "unsorted/1447824e0.h"
#include "unsorted/144782570.h"
#include "unsorted/144782600.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da60a0.h"
#include "unsorted/144db7670.h"
#include "unsorted/144ea4a00.h"
#include "unsorted/144f9e6e0.h"
#include "unsorted/144f9e980.h"
#include "unsorted/145026bd0.h"
#include "unsorted/1451a3950.h"
#include "unsorted/1451cf6e0.h"
#include "unsorted/14521ffc0.h"
#include "unsorted/14526d3e0.h"
#include "unsorted/145647140.h"

void sub_144f681f0(struct s_140034d40_0 *a1, void *a2)
{
    uint128_t xmm6;
    uint64_t v1, v2, v5, v7, v8, v12, v31, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54,
        v55, v56, v57;
    struct s_144f681f0_32 *v3;
    uint8_t v4, v11;
    uint32_t v6, v9, v10, v15, v16, v19, v20, v21, v22, v24, v25, v26, v29, v30, v32, v33, v34, v35, v36,
        v37, v39, v40, v41, v42;
    uint128_t v13, v18, v28;
    void *v14, *v17, *v23, *v27, *v38;
    uint32_t local_12c4;
    uint64_t local_12c0;
    uint8_t local_12b8[8];
    uint64_t local_12b0;
    uint32_t local_12a4;
    uint8_t local_12a0[34];
    uint8_t local_1278[24];
    uint8_t local_1258[4480];
    uint128_t local_58;

    __chkstk();
    local_58 = xmm6;
    *(ptr_u *)&local_1278[16] = local_1258;
    *(uint64_u *)local_1278 = 32;
    *(uint64_u *)local_1258 = 0x8080808080808080;
    *(uint64_u *)&local_1258[8] = 0x8080808080808080;
    *(uint64_u *)&local_1258[144] = 0x8080808080808080;
    *(uint64_u *)&local_1258[152] = 0x8080808080808080;
    *(uint64_u *)&local_1258[288] = 0x8080808080808080;
    *(uint64_u *)&local_1258[296] = 0x8080808080808080;
    *(uint64_u *)&local_1258[432] = 0x8080808080808080;
    *(uint64_u *)&local_1258[440] = 0x8080808080808080;
    *(uint64_u *)&local_1258[576] = 0x8080808080808080;
    *(uint64_u *)&local_1258[584] = 0x8080808080808080;
    *(uint64_u *)&local_1258[720] = 0x8080808080808080;
    *(uint64_u *)&local_1258[728] = 0x8080808080808080;
    *(uint64_u *)&local_1258[864] = 0x8080808080808080;
    *(uint64_u *)&local_1258[872] = 0x8080808080808080;
    *(uint64_u *)&local_1258[1008] = 0x8080808080808080;
    *(uint64_u *)&local_1258[1016] = 0x8080808080808080;
    *(uint64_u *)&local_1258[1152] = 0x8080808080808080;
    *(uint64_u *)&local_1258[1160] = 0x8080808080808080;
    *(uint64_u *)&local_1258[1296] = 0x8080808080808080;
    *(uint64_u *)&local_1258[1304] = 0x8080808080808080;
    *(uint64_u *)&local_1258[1440] = 0x8080808080808080;
    *(uint64_u *)&local_1258[1448] = 0x8080808080808080;
    *(uint64_u *)&local_1258[1584] = 0x8080808080808080;
    *(uint64_u *)&local_1258[1592] = 0x8080808080808080;
    *(uint64_u *)&local_1258[1728] = 0x8080808080808080;
    *(uint64_u *)&local_1258[1736] = 0x8080808080808080;
    *(uint64_u *)&local_1258[1872] = 0x8080808080808080;
    *(uint64_u *)&local_1258[1880] = 0x8080808080808080;
    *(uint64_u *)&local_1258[2016] = 0x8080808080808080;
    *(uint64_u *)&local_1258[2024] = 0x8080808080808080;
    *(uint64_u *)&local_1258[2160] = 0x8080808080808080;
    *(uint64_u *)&local_1258[2168] = 0x8080808080808080;
    *(uint64_u *)&local_1258[2304] = 0x8080808080808080;
    *(uint64_u *)&local_1258[2312] = 0x8080808080808080;
    *(uint64_u *)&local_1258[2448] = 0x8080808080808080;
    *(uint64_u *)&local_1258[2456] = 0x8080808080808080;
    *(uint64_u *)&local_1258[2592] = 0x8080808080808080;
    *(uint64_u *)&local_1258[2600] = 0x8080808080808080;
    *(uint64_u *)&local_1258[2736] = 0x8080808080808080;
    *(uint64_u *)&local_1258[2744] = 0x8080808080808080;
    *(uint64_u *)&local_1258[2880] = 0x8080808080808080;
    *(uint64_u *)&local_1258[2888] = 0x8080808080808080;
    *(uint64_u *)&local_1258[3024] = 0x8080808080808080;
    *(uint64_u *)&local_1258[3032] = 0x8080808080808080;
    *(uint64_u *)&local_1258[3168] = 0x8080808080808080;
    *(uint64_u *)&local_1258[3176] = 0x8080808080808080;
    *(uint64_u *)&local_1258[3312] = 0x8080808080808080;
    *(uint64_u *)&local_1258[3320] = 0x8080808080808080;
    *(uint64_u *)&local_1258[3456] = 0x8080808080808080;
    *(uint64_u *)&local_1258[3464] = 0x8080808080808080;
    *(uint64_u *)&local_1258[3600] = 0x8080808080808080;
    *(uint64_u *)&local_1258[3608] = 0x8080808080808080;
    *(uint64_u *)&local_1258[3744] = 0x8080808080808080;
    *(uint64_u *)&local_1258[3752] = 0x8080808080808080;
    *(uint64_u *)&local_1258[3888] = 0x8080808080808080;
    *(uint64_u *)&local_1258[3896] = 0x8080808080808080;
    *(uint64_u *)&local_1258[4032] = 0x8080808080808080;
    *(uint64_u *)&local_1258[4040] = 0x8080808080808080;
    *(uint64_u *)&local_1258[4176] = 0x8080808080808080;
    *(uint64_u *)&local_1258[4184] = 0x8080808080808080;
    *(uint64_u *)&local_1258[4320] = 0x8080808080808080;
    *(uint64_u *)&local_1258[4328] = 0x8080808080808080;
    *(uint64_u *)&local_1258[4464] = 0x8080808080808080;
    *(uint64_u *)&local_1258[4472] = 0x8080808080808080;
    sub_144da60a0(local_12a0, a2, 0, 0);
    if (*(uint8_t *)&local_12a0[33] == 1) {
        v1 = (uint64_t)local_1258;
        v2 = (uint64_t)&local_58;
    } else {
        do {
            v3 = *(ptr_u *)&local_12a0[8];
            v4 = v3->f0xf_8;
            if (v4 > 36) {
                sub_144f687f0(a1, v3);
            } else if (((uint64_t)0x1ffbffff7e >> ((uint64_t)v4 & 0x3f)) & 1) {
                v5 = ((uint64_t)v4 << 32) | v3->f0x8_32;
                v6 = *(uint32_u *)local_1278;
                local_12b0 = v5;
                v7 = (((uint32_t)v4 >> 1) ^ v5) * 0xff51afd7ed558ccd;
                v8 = ((v7 >> 33) ^ v7) * 0xc4ceb9fe1a85ec53;
                v9 = (v8 >> 33) ^ v8;
                v10 = v9 >> 7;
                v11 = (uint8_t)v9 & 0x7f;
                local_12a4 = ((uint64_t)v9 & 0xffffffffffffff00) | v11;
                if (v6 == 0) {
                    v12 = v6;
                    v13 = v_shuffle8x16((uint128_t)v11, (uint128_t)v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                } else {
                    v14 = *(ptr_u *)&local_1278[16];
                    v13 = v_shuffle8x16((uint128_t)v11, (uint128_t)v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                    v15 = v10;
                    for (;;) {
                        v16 = v15 & (v6 - 1);
                        v17 = v14 + (uint64_t)v16 * 144;
                        v18 = *(uint128_t *)v17;
                        v19 = movemask8x16(v_eq8x16(v18, v13));
                        if (v19 != 0) {
                            local_12c4 = (uint16_t)v19;
                            for (;;) {
                                local_12c0 = (uint64_t)v3;
                                *(uint64_u *)local_12b8 = ctz32(local_12c4);
                                if (*(uint64_u *)(v17 + (*(uint64_u *)local_12b8 << 3) + 16) == local_12b0) {
                                    if (((uint32_t)*(uint64_u *)local_12b8 | (v16 << 4)) == -1) {
                                        v12 = v6;
                                        v3 = (struct s_144f681f0_32 *)local_12c0;
                                        goto break_b35;
                                    }
                                    goto continue_b6;
                                }
                                v20 = local_12c4;
                                v21 = (v20 - 1) & v20;
                                local_12c4 = v21;
                                v3 = (struct s_144f681f0_32 *)local_12c0;
                                if (v21 == 0) break;
                            }
                        }
                        if (movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0)) != 0) {
                            v12 = v6;
                            break;
                        }
                        v15 = v16 + 1;
                    }
                }
                for (;;) {
                break_b35:
                    if ((uint32_t)v12 == 0) {
                        v22 = 0;
                    } else {
                        v23 = *(ptr_u *)&local_1278[16];
                        v24 = v12 - 1;
                        v25 = v24 & v10;
                        v26 = v24;
                        for (;;) {
                            v27 = v23 + (uint64_t)v25 * 144;
                            v28 = *(uint128_t *)v27;
                            v29 = movemask8x16(v_eq8x16(v28, v13));
                            if (v29 != 0) {
                                v30 = (uint16_t)v29;
                                for (;;) {
                                    local_12c4 = v26;
                                    v31 = local_12b0;
                                    *(uint32_u *)local_12b8 = v30;
                                    if (*(uint64_u *)(v27 + ((uint64_t)ctz32(v30) << 3) + 16) == v31) {
                                        sub_144f687f0(a1, v3);
                                        goto continue_b6;
                                    }
                                    v32 = *(uint32_u *)local_12b8;
                                    v26 = local_12c4;
                                    v33 = (v32 - 1) & v32;
                                    if (v33 == 0) break;
                                    v30 = v33;
                                }
                            }
                            v34 = movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0));
                            if (v34 != 0) break;
                            v25 = (v25 + 1) & v26;
                        }
                        v35 = *(uint32_u *)&local_1278[4];
                        if (v35 != (uint32_t)v12 * 1392 / 100) break;
                        v22 = v35;
                    }
                    local_12c0 = (uint64_t)v3;
                    sub_142bcfcb0(local_1278, v22 << 1);
                    v12 = *(uint32_u *)local_1278;
                    v3 = (struct s_144f681f0_32 *)local_12c0;
                }
                v36 = ctz32(v34);
                v37 = (v25 << 4) | v36;
                *(uint8_t *)(v27 + v36) = local_12a4;
                *(uint32_u *)&local_1278[4] = *(uint32_u *)&local_1278[4] + 1;
                v38 = *(ptr_u *)&local_1278[16];
                v39 = *(uint32_u *)local_1278 << 4;
                if (v37 == v39) {
                    v40 = v37;
                } else {
                    v40 = v37;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v38 + (uint64_t)(v40 >> 4) * 144 + (v40 & 0xf)))) break;
                        v41 = v40 + 1;
                        if (v39 == v41) {
                            v40 = v39;
                            break;
                        }
                        v40 = v41;
                    }
                }
                *(uint64_u *)(v38 + (uint64_t)(v40 >> 4) * 144 + ((uint64_t)(v40 & 0xf) << 3) + 16) = local_12b0;
                sub_144f687f0(a1, v3);
            } else if (v4 != 0) {
                sub_144f687f0(a1, v3);
            }
        continue_b6:
            sub_144db7670(local_12a0);
        } while (*(uint8_t *)&local_12a0[33] == 0);
        v1 = *(uint64_u *)&local_1278[16];
        v42 = *(uint32_u *)local_1278;
        if (v42 == 0) goto L_b28;
        v2 = (uint64_t)v42 * 144 + v1;
    }
    do {
        if (!sub_overflow_s8(0, *(uint8_t *)v1)) {
            *(uint8_t *)v1 = 128;
        }
        v43 = v1 + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
            *(uint8_t *)v43 = 128;
        }
        v44 = v1 + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
            *(uint8_t *)v44 = 128;
        }
        v45 = v1 + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
            *(uint8_t *)v45 = 128;
        }
        v46 = v1 + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
            *(uint8_t *)v46 = 128;
        }
        v47 = v1 + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
            *(uint8_t *)v47 = 128;
        }
        v48 = v1 + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
            *(uint8_t *)v48 = 128;
        }
        v49 = v1 + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
            *(uint8_t *)v49 = 128;
        }
        v50 = v1 + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
            *(uint8_t *)v50 = 128;
        }
        v51 = v1 + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
            *(uint8_t *)v51 = 128;
        }
        v52 = v1 + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
            *(uint8_t *)v52 = 128;
        }
        v53 = v1 + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
            *(uint8_t *)v53 = 128;
        }
        v54 = v1 + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
            *(uint8_t *)v54 = 128;
        }
        v55 = v1 + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
            *(uint8_t *)v55 = 128;
        }
        v56 = v1 + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
            *(uint8_t *)v56 = 128;
        }
        v57 = v1 + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
            *(uint8_t *)v57 = 128;
        }
        v1 = v1 + 144;
    } while (v1 != v2);
    v1 = *(uint64_u *)&local_1278[16];
L_b28:
    *(uint32_u *)&local_1278[4] = 0;
    if ((uint64_t)local_1258 != v1 && v1 != 0) {
        sub_144d9c130(v1);
    }
    return;
}

void sub_144f687f0(struct s_140034d40_0 *a1, struct s_144f687f0_1 *a2)
{
    uint8_t v1;
    uint32_t v2;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = a2->f0xf_8;
    if (v1 == 26) {
        sub_145028650(a1, a2->f0x8_32, (void *)a2 + 16); return;
    }
    v2 = (uint32_t)v1 - 1;
    if (v2 > 35) {
        return;
    }
    switch ((uint64_t)v2) {
    case 0:
        sub_144781bd0(a1, a2->f0x8_32, a2->f0x10_32); return;
    case 1:
        sub_1451cf6e0(a1, a2->f0x8_32, (uint8_t)(((uint32_t)a2->f0xc_16 >> 13) & 1)); return;
    case 2:
        sub_1447822d0(a1, a2->f0x8_32, (uint8_t)(((uint32_t)a2->f0xc_16 >> 13) & 1)); return;
    case 3:
        sub_144f9e6e0(a1, a2->f0x8_32, a2->f0x10_32); return;
    case 4:
        sub_1451a3950(a1, a2->f0x8_32, a2->f0x10_32); return;
    case 5:
        sub_140034d40(a1, a2->f0x8_32, a2->f0x10_32); return;
    case 6: case 17: case 25:
        break;
    case 7:
        sub_144782340(a1, a2->f0x8_32, a2->f0x10_32); return;
    case 8:
        local_18 = *(uint128_u *)&a2->f0x10_32;
        sub_144781c50(a1, a2->f0x8_32, &local_18);
        break;
    case 9:
        sub_1447823a0(a1, a2->f0x8_32); return;
    case 10:
        local_28 = *(uint128_u *)&a2->f0x10_32;
        sub_141190350(a1, a2->f0x8_32, &local_28);
        break;
    case 11:
        local_38 = *(uint128_u *)&a2->f0x10_32;
        sub_14521ffc0(a1, a2->f0x8_32, &local_38);
        break;
    case 12:
        sub_144ea4a00(a1, a2->f0x8_32, (uint8_t)(((uint32_t)a2->f0xc_16 >> 13) & 1)); return;
    case 13:
        sub_144782410(a1, a2->f0x8_32, a2->f0x10_32); return;
    case 14:
        sub_140fedfc0(a1, a2->f0x8_32, a2->f0x10_64); return;
    case 15:
        sub_144782480(a1, a2->f0x8_32, a2->f0x10_32); return;
    case 16:
        sub_144f9e980(a1, a2->f0x8_32, a2->f0x10_64); return;
    case 18:
        sub_140a049b0(a1, a2->f0x8_32, a2->f0x10_64); return;
    case 19:
        sub_140034db0(a1, a2->f0x8_32, a2->f0x10_64); return;
    case 20:
        sub_1447824e0(a1, a2->f0x8_32, a2->f0x10_64); return;
    case 21:
        sub_141191720(a1, a2->f0x8_32, a2->f0x10_64); return;
    case 22:
        sub_144782570(a1, a2->f0x8_32, a2->f0x10_64); return;
    case 23:
        sub_144782600(a1, a2->f0x8_32, a2->f0x10_64); return;
    case 24:
        sub_144782690(a1, a2->f0x8_32, a2->f0x10_64); return;
    case 26:
        sub_14152d3e0(a1, a2->f0x8_32, a2->f0x10_64); return;
    case 27:
        sub_1450292a0(a1, a2->f0x8_32, a2->f0x10_64); return;
    case 28:
        sub_1447821b0(a1, a2->f0x8_32, a2->f0x10_64); return;
    case 29:
        sub_144782720(a1, a2->f0x8_32, a2->f0x10_64); return;
    case 30:
        sub_1447827b0(a1, a2->f0x8_32, a2->f0x10_64); return;
    case 31:
        sub_144782830(a1, a2->f0x8_32, a2->f0x10_64); return;
    case 32:
        sub_1447828b0(a1, a2->f0x8_32, a2->f0x10_64); return;
    case 33:
        sub_144782940(a1, a2->f0x8_32, a2->f0x10_64); return;
    case 34:
        sub_144782030(a1, a2->f0x8_32, a2->f0x10_64); return;
    case 35:
        sub_14526d3e0(a1, a2->f0x8_32, a2->f0x10_64); return;
    default:
        __unreachable();
    }
    return;
}
