#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b62d60.h"
#include "unsorted/140001000.h"
#include "unsorted/140005570.h"
#include "unsorted/140014c60.h"
#include "unsorted/14001a900.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14003eee0.h"
#include "unsorted/140093d90.h"
#include "unsorted/14011a030.h"
#include "unsorted/14011a500.h"
#include "unsorted/14015dbd0.h"
#include "unsorted/1401648f0.h"
#include "unsorted/14043ffa0.h"
#include "unsorted/140613e80.h"
#include "unsorted/140c753c0.h"
#include "unsorted/140d80680.h"
#include "unsorted/141b63d80.h"
#include "unsorted/141b64080.h"
#include "unsorted/142a70e00.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e9b630.h"
#include "unsorted/144ea72a0.h"
#include "unsorted/144f1f5f0.h"
#include "unsorted/144f924c0.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"
#include "unsorted/145024b40.h"
#include "unsorted/145509b50.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145869870.h"

void sub_141b62d60(struct s_141b62d60_0 *a1)
{
    struct s_141b62d60_33 *v1;
    struct s_141b62d60_34 *v2;
    uint8_t v3;
    uint128_t v4, v5, v6, v11, v13, v14, v15, v32, v48, v50, v56, v60, v66, v67, v68, v69, v70, v71, v72,
        v73, v74, v75, v76, v77, v78, v79;
    float v7, v8, v9, v10, v47, v80;
    void *v12, *v17, *v35, *v36, *v40, *v45, *v46, *v55, *v59;
    uint32_t v16, v18, v19, v20, v25, v27, v28, v29, v30, v34, v39, v53, v57, v58, v61, v62, v63, v64,
        v81, v83;
    struct s_141b62d60_35 *v21;
    uint64_t v22, v26, v31, v33, v41, v42, v43, v44, v52, v54, v65, v82, v84;
    struct s_141b637d0_0 *v23;
    struct s_141b62d60_36 *v24;
    struct s_141b62d60_38 *v37;
    struct s_141b62d60_39 *v38;
    struct s_141b62d60_40 *v49;
    struct s_141b62d60_41 *v51;
    uint8_t local_488[16];
    uint8_t local_478[17];
    uint8_t local_458[24];
    uint64_t local_440;
    uint128_t local_438;
    uint128_t local_428;
    uint128_t local_418;
    uint128_t local_408;
    uint128_t local_3f8;
    uint128_t local_3e8;
    uint128_t local_3d8;
    uint8_t local_3c8[24];
    uint8_t local_3b0[104];
    uint8_t local_348[96];
    uint8_t local_2e8[104];

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        return;
    }
    local_3d8 = *(uint128_t *)((void *)v1 + 112);
    sub_144dc3790(&local_3d8, local_458);
    v2 = (struct s_141b62d60_34 *)sub_144dd7510(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = v2->f0xfa_8;
        if (v3 <= 6 && ((uint32_t)98 >> ((uint32_t)v3 & 0x1f)) & 1) {
            return;
        }
        local_3e8 = *(uint128_t *)((void *)v2 + 112);
        sub_144dc3790(&local_3e8, local_2e8);
        VCALL(v2, 39)(v2, local_3c8);
        v4 = v_fsub32x4(*(uint128_t *)local_2e8, *(uint128_u *)local_3c8);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
        v8 = as_f32(rsqrtss(as_u32(v7)));
        v9 = f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8);
        VCALL(v2, 65)(v2, local_2e8, 1.1754944e-38f, insert128(0xbf000000, as_u32(v9), 0, 32));
        *(uint32_u *)&local_458[8] = *(uint32_u *)&local_2e8[8];
        v10 = f32_fma(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v7), 0, 32) & insert128(0xbf000000, as_u32(v9 * v7), 0, 32))), 9996.0f, 4.0f);
    } else {
        v10 = 4.0f;
    }
    v11 = *(uint128_t *)local_458;
    v12 = (void *)a1 + 80;
    v13 = v_fsub32x4(v11, *(uint128_u *)v12);
    v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    if (v10 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))) && a1->f0xd1_8 != 1) {
        return;
    }
    a1->f0xd1_8 = 0;
    *(uint128_t *)v12 = *(uint128_t *)local_458;
    v16 = a1->f0x40_32;
    v17 = (void *)a1->f0x48_64;
    v18 = v16 << 4;
    if (v18 == 0) {
        v19 = 0;
    } else {
        v19 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v17 + (uint64_t)(v19 >> 4) * 272 + (v19 & 0xf)))) break;
            v20 = v19 + 1;
            if (v18 == v20) {
                v19 = v18;
                break;
            }
            v19 = v20;
        }
    }
    v21 = *(ptr_u *)&g_147bc7ea0;
    *(ptr_u *)&local_488[8] = (void *)a1 + 64;
    v22 = (uint64_t)(v19 >> 4) * 272 + (uint8_t)(v19 << 4);
    if (v22 != (uint64_t)(v16 & 0xfffffff) * 272) {
        v23 = *(ptr_u *)&g_147bc7e60;
        v24 = v17 + (v22 + 16);
        v25 = v18;
        do {
            v26 = v24->f0x0_64;
            local_3f8 = *(uint128_t *)local_458;
            if ((uint8_t)sub_141b63830(v26, v24->f0x8_32, &local_3f8, v21->f0x98_32, v21->f0xa0_64) == 0) {
                if ((uint8_t)sub_141b637a0(v21->f0x60_64, v21->f0x68_32, v26) != 0) {
                    sub_141b63ab0(v21, v26);
                    sub_141b637d0(v23, v26);
                }
                if (v19 != v25) {
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v17 + (uint64_t)(v19 >> 4) * 272 + (v19 & 0xf)))) break;
                        v27 = v19 + 1;
                        if (v25 == v27) {
                            v19 = v25;
                            break;
                        }
                        v19 = v27;
                    }
                }
                sub_141b63ba0(*(uint64_u *)&local_488[8], v19);
                v17 = (void *)a1->f0x48_64;
                v28 = a1->f0x40_32 << 4;
                if (v19 != v28) {
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v17 + (uint64_t)(v19 >> 4) * 272 + (v19 & 0xf)))) {
                            v25 = v28;
                            break;
                        }
                        v29 = v19 + 1;
                        if (v28 == v29) {
                            v25 = v28;
                            v19 = v25;
                            break;
                        }
                        v19 = v29;
                    }
                } else {
                    v25 = v19;
                }
            } else if (v19 == v25) {
                v25 = v19;
            } else {
                for (;;) {
                    v30 = v19 + 1;
                    if (v30 >= v25) {
                        if (v30 == v25) break;
                        v19 = v30;
                    } else {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v17 + (uint64_t)(v30 >> 4) * 272 + (v30 & 0xf)))) {
                            v19 = v30;
                            goto continue_b26;
                        }
                        v19 = v30;
                    }
                }
                v19 = v25;
            }
        continue_b26:
            v31 = ((v19 & 0xf) << 4) + ((uint64_t)(v19 >> 4) * 272 + (uint64_t)v17);
            v24 = (struct s_141b62d60_36 *)(v31 + 16);
        } while (v31 != (uint64_t)(a1->f0x40_32 & 0xfffffff) * 272 + a1->f0x48_64);
    }
    v32 = *(uint128_t *)local_458;
    *(ptr_u *)&local_3c8[16] = local_3b0;
    *(uint64_u *)&local_3c8[8] = 12;
    *(ptr_u *)local_3c8 = (void *)&g_1461a5a30;
    *(v256_u *)local_2e8 = v256(0, 0, 0, 0);
    *(uint128_t *)&local_2e8[32] = v32;
    *(uint64_u *)&local_2e8[48] = 0x141200000;
    *(uint8_t *)&local_2e8[56] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v33 = *(uint64_u *)&g_14ab775a4;
    *(uint32_u *)&local_2e8[88] = 109;
    *(uint128_u *)&local_2e8[72] = 0;
    *(uint128_u *)&local_2e8[60] = 0;
    *(uint32_u *)&local_2e8[80] = 0x80000;
    *(uint32_u *)&local_2e8[92] = 2;
    *(uint64_u *)&local_2e8[96] = v33;
    sub_145024b40(local_2e8, local_3c8);
    v34 = *(uint32_u *)&local_3c8[12];
    if (v34 != 0) {
        v35 = *(ptr_u *)&local_3c8[16];
        v36 = v35;
        do {
            v37 = *(ptr_u *)v36;
            v38 = (struct s_141b62d60_39 *)sub_144f93d60(v37->f0x24_32, v37->f0x28_64, 179);
            if (v38 == NULL) goto continue_b36;
            v39 = v38->f0x14_32;
            if (v39 == 0) goto continue_b36;
            v40 = (void *)v38->f0x18_64;
            *(ptr_u *)&local_458[16] = (void *)v37 + 20;
            v41 = 0;
            do {
                v42 = (uint64_t)v40 + 36 + v41;
                v43 = *(uint64_u *)(v42 - 36);
                if (v43 == 0) goto continue_b35;
                sub_141b63720(v21, local_488, v43);
                v44 = *(uint64_u *)local_488;
                if ((uint8_t)sub_141b636f0(v21->f0x60_64, v21->f0x68_32, v44) != 0) goto continue_b35;
                v45 = (void *)(v42 - 20);
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v45)) & 7) == 0) {
                    v46 = (void *)v37->f0x18_64;
                    if (v46 == NULL) {
                        *(uint128_t *)local_478 = 0;
                    } else {
                        VCALL(v46, 4)(v46, local_478, v44);
                    }
                } else {
                    *(uint128_t *)local_478 = *(uint128_t *)v45;
                }
                v47 = -0.99999994f * *(float_u *)(v42 - 4);
                local_408 = *(uint128_t *)local_478;
                sub_141b64080(v21, local_348, v44, *(uint32_u *)v42, &local_408, v47, 0, 1);
                if (*(uint64_u *)local_348 != 0) {
                    sub_141b63d30(*(uint64_u *)&local_488[8], local_348, local_488, *(uint64_u *)&local_458[16]);
                }
            continue_b35:
                v41 = v41 + 48;
            } while (((uint64_t)v39 << 4) + ((uint64_t)v39 << 5) != v41);
        continue_b36:
            v36 = v36 + 8;
        } while ((uint64_t)v36 != (uint64_t)v35 + ((uint64_t)v34 << 3));
    }
    v48 = v_shuffle32x4(v11, 0x41200000, 0, 1, 2, 4);
    *(uint64_u *)local_488 = 0;
    *(uint128_t *)local_348 = v_fadd32x4(v48, u128(0xc1200000c1200000, 0xc1200000c1200000));
    *(uint128_t *)&local_348[16] = v_fadd32x4(v48, u128(0x4120000041200000, 0x4120000041200000));
    *(uint128_t *)&local_348[32] = v48;
    *(uint64_u *)&local_348[80] = 0;
    *(uint64_u *)&local_348[88] = 0x100000000;
    sub_145509b50(local_348, local_488);
    v49 = *(ptr_u *)local_488;
    if (v49 != NULL) {
        v50 = (uint32_t)v11;
        for (;;) {
            v51 = (struct s_141b62d60_41 *)v49->f0x0_64;
            if (v51 != NULL) {
                v52 = v51->f0x110_64;
                sub_141b63720(v21, &local_440, v52);
                v53 = *(uint32_u *)&g_147457498;
                if (v53 != 0) {
                    v54 = local_440;
                    v55 = *(ptr_u *)&g_1474574a0;
                    v56 = (uint8_t)v54 & 0x7f;
                    v57 = (uint32_t)v54 >> 7;
                    for (;;) {
                        v58 = v57 & (v53 - 1);
                        v59 = v55 + (uint64_t)v58 * 1552;
                        v60 = *(uint128_t *)v59;
                        v61 = movemask8x16(v_eq8x16(v60, v_shuffle8x16(v56, v56, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v61 != 0) {
                            v62 = (uint16_t)v61;
                            do {
                                v63 = ctz32(v62);
                                if (*(uint64_u *)(v59 + 16 + v63 * 96) != v54) goto continue_141b63380;
                                v64 = (v58 << 4) | v63;
                                if (v64 == -1) goto break_b47;
                                v65 = (v63 & 0xf) * 96 + ((uint64_t)v55 + (uint64_t)(v64 >> 4) * 1552);
                                v66 = *(uint128_t *)(v65 + 80);
                                v67 = *(uint128_t *)(v65 + 96);
                                v68 = *(uint128_t *)(v65 + 64);
                                v69 = *(uint128_t *)(v65 + 32);
                                v70 = *(uint128_t *)(v65 + 48);
                                v71 = v_shuffle32x4(v68, v67, 0, 4, 1, 5);
                                v72 = v_shuffle32x4(v66, 0, 0, 4, 1, 5);
                                v73 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v11, v11, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v68, v67, 2, 6, 3, 7), v_shuffle32x4(v66, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v_shuffle32x4(v11, v11, 1, 1, 5, 5), v_shuffle32x4(v71, v72, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v71, v72, 0, 4, 1, 5), v_shuffle32x4(v50, v50, 0, 0, 0, 0)))), 0x41200000, 0, 1, 2, 4);
                                v74 = v_fmul32x4(v73, v73);
                                v75 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v69, v70), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v70, v69), v73) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                                v76 = v_shuffle32x4(v_fmul32x4(v75, v75), 0, 0, 1, 2, 7);
                                v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
                                if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7)), v_shuffle32x4(v74, v74, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto break_b47;
                                if ((uint8_t)sub_141b636f0(v21->f0x60_64, v21->f0x68_32, v54) != 0) goto break_b47;
                                v78 = *(uint128_t *)((void *)v51 + 16);
                                v79 = *(uint128_t *)((void *)v51 + 32);
                                local_438 = v79;
                                local_428 = v78;
                                v80 = -57.295776f * as_f32((uint32_t)sub_145869870(&local_428, &local_438));
                                local_418 = v79;
                                sub_141b64080(v21, local_478, v52, 0, &local_418, v80, 0, 1);
                                if (*(uint64_u *)local_478 == 0) goto break_b47;
                                sub_141b63d80(*(uint64_u *)&local_488[8], local_478, &local_440);
                                if (*(uint8_t *)&local_478[16] != 1) goto break_b47;
                                v81 = *(uint32_u *)&local_478[12];
                                v82 = ((v81 & 0xf) << 4) + ((uint64_t)(v81 >> 4) * 272 + *(uint64_u *)local_478);
                                *(uint64_u *)(v82 + 16) = v54;
                                *(uint32_u *)(v82 + 24) = 0;
                                goto break_b47;
                            continue_141b63380:
                                v83 = (v62 - 1) & v62;
                                v62 = v83;
                            } while (v62 != 0);
                        }
                        if (movemask8x16(v_select8x16(v60, v_neg8x16(v60), v60) & v_ne8x16(v60, 0)) != 0) break;
                        v57 = v58 + 1;
                    }
                }
            }
        break_b47:
            v49 = (struct s_141b62d60_40 *)v49->f0x8_64;
            if (v49 == NULL) break;
        }
    }
    sub_140093f70(local_488);
    *(uint32_u *)&local_3c8[12] = 0;
    v84 = *(uint64_u *)&local_3c8[16];
    if ((uint64_t)local_3b0 != v84 && v84 != 0) {
        sub_144d9c130(v84);
    }
    return;
}

int8_t sub_141b636f0(void *a1, uint32_t a2, uint64_t a3)
{
    struct s_141b636f0_32 *v1;
    uint8_t v2;
    bool v3;

    if (a2 != 0) {
        v1 = *(ptr_u *)(a1 + ((a3 % a2) << 3));
        v2 = 0;
        for (;;) {
            if (v1 == NULL) {
                return v2;
            }
            v3 = v1->f0x0_64 == a3;
            v2 = v3;
            if (v3) {
                return v2;
            }
            v1 = (struct s_141b636f0_32 *)v1->f0x58_64;
        }
    }
    return 0;
}

void sub_141b63720(struct s_141b63720_0 *a1, void *a2, uint64_t a3)
{
    uint16_t v1, v6;
    uint64_t v2, v4, v8;
    void *v3, *v5, *v7;

    if (a1->f0x40_64 != a3) {
        *(uint64_u *)a2 = a3;
        v1 = a1->f0x18_16;
        if (v1 == 0) {
            v2 = a3;
        } else {
            v3 = (void *)a1->f0x10_64;
            v4 = 0;
            do {
                v5 = v3 + v4 * 96;
                v6 = *(uint16_u *)(v5 + 80);
                if (v6 == 0) goto continue_141b63772;
                v7 = *(ptr_u *)(v5 + 72);
                v8 = 0;
                do {
                    if (*(uint64_u *)(v7 + (v8 << 3)) == a3) {
                        v2 = *(uint64_u *)v5;
                        *(uint64_u *)a2 = v2;
                        goto L_b11;
                    }
                    v8 = v8 + 1;
                } while (v6 != v8);
            continue_141b63772:
                v4 = v4 + 1;
            } while (v4 != v1);
            v2 = a3;
        }
    L_b11:
        a1->f0x40_64 = a3;
        a1->f0x48_64 = v2;
    } else {
        *(uint64_u *)a2 = a1->f0x48_64;
    }
    return;
}

int32_t sub_141b637a0(void *a1, uint32_t a2, uint64_t a3)
{
    struct s_141b637a0_32 *v1;

    if (a2 == 0) {
        return 0;
    }
    v1 = *(ptr_u *)(a1 + ((a3 % a2) << 3));
    if (v1 == NULL) {
        return 0;
    }
    while (v1->f0x0_64 != a3) {
        v1 = (struct s_141b637a0_32 *)v1->f0x58_64;
        if (v1 == NULL) {
            return 0;
        }
    }
    return v1->f0x4a_8;
}

void sub_141b637d0(struct s_141b637d0_0 *a1, uint64_t a2)
{
    void *v1;
    int32_t v2;
    uint64_t v3;

    v1 = (void *)a1 + 352;
    sub_140c75480(v1);
    v2 = a1->f0x158_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            sub_142a70e00(*(uint64_u *)((void *)a1 + v3 + 328), a2);
            v3 = v3 + 8;
        } while ((uint64_t)((int64_t)v2 << 3) != v3);
    }
    sub_144e9b630(v1); return;
}

int8_t sub_141b63830(uint64_t a1, uint32_t a2, void *a3, uint32_t a4, uint64_t a5)
{
    uint128_t v1, v3, v7, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v29, v30, v33,
        v34, v35;
    void *v2, *v6, *v12, *v31;
    uint32_t v4, v5, v8, v9, v10, v11, v27;
    uint64_t v13, v32;
    struct s_141b63830_32 *v28;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if (a2 == 0) {
        if (a4 == 0) {
            return 0;
        }
        v1 = *(uint128_t *)a3;
        v2 = (void *)a5;
        v3 = (uint8_t)a1 & 0x7f;
        v4 = (uint32_t)a1 >> 7;
        for (;;) {
            v5 = v4 & (a4 - 1);
            v6 = v2 + (uint64_t)v5 * 1552;
            v7 = *(uint128_t *)v6;
            v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v8 != 0) {
                v9 = (uint16_t)v8;
                do {
                    v10 = ctz32(v9);
                    if (*(uint64_u *)(v6 + 16 + v10 * 96) != a1) goto continue_141b6398b;
                    v11 = (v5 << 4) | v10;
                    if (v11 == -1) {
                        return 0;
                    }
                    v12 = v2 + (uint64_t)(v11 >> 4) * 1552;
                    v13 = (v10 & 0xf) * 96 + (uint64_t)v12;
                    v14 = *(uint128_t *)(v13 + 80);
                    v15 = *(uint128_t *)(v13 + 96);
                    v16 = *(uint128_t *)(v13 + 64);
                    v17 = *(uint128_t *)(v13 + 32);
                    v18 = *(uint128_t *)(v13 + 48);
                    v19 = v_shuffle32x4(v16, v15, 0, 4, 1, 5);
                    v20 = v_shuffle32x4(v14, 0, 0, 4, 1, 5);
                    v21 = (uint32_t)v1;
                    v22 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v16, v15, 2, 6, 3, 7), v_shuffle32x4(v14, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v1, v1, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v19, v20, 2, 6, 3, 7), v_shuffle32x4(v1, v1, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v19, v20, 0, 4, 1, 5), v_shuffle32x4(v21, v21, 0, 0, 0, 0)))), 0x41200000, 0, 1, 2, 4);
                    v23 = v_fmul32x4(v22, v22);
                    v24 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v17, v18), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v18, v17), v22) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                    v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
                    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                    return (v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)), v_shuffle32x4(v23, v23, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
                continue_141b6398b:
                    v27 = (v9 - 1) & v9;
                    v9 = v27;
                } while (v9 != 0);
            }
            if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
            v4 = v5 + 1;
        }
    } else {
        v28 = (struct s_141b63830_32 *)sub_144f1f810(a2);
        if (v28 == NULL) {
            return 0;
        }
        v29 = *(uint128_t *)a3;
        v30 = *(uint128_t *)((void *)v28 + 144);
        local_68 = *(uint128_t *)((void *)v28 + 160);
        local_58 = v30;
        local_78 = v_fadd32x4(v29, u128(0xc1200000c1200000, 0xc1200000c1200000));
        local_88 = v_fadd32x4(v29, u128(0x4120000041200000, 0x4120000041200000));
        if ((uint8_t)sub_144ea88c0(&local_58, &local_68, &local_78, &local_88) != 0) {
            v31 = (void *)v28->f0x18_64;
            v32 = VCALL(v31, 13)(v31, a3, &local_98, &local_88);
            if ((uint8_t)v32 != 0) {
                v33 = v_fsub32x4(local_98, *(uint128_u *)a3);
                v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
                v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                if (100.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)))) {
                    return 1;
                }
            }
        }
    }
    return 0;
}

void sub_141b63ab0(struct s_141b63ab0_0 *a1, uint64_t a2)
{
    uint32_t v1;
    void *v2, *v5;
    struct s_141b63ab0_32 *v3, *v4;
    uint64_t v6, v7;
    uint64_t local_28;

    v1 = a1->f0x68_32;
    if (v1 != 0) {
        v2 = (void *)(a1->f0x60_64 + ((a2 % v1) << 3));
        v3 = *(ptr_u *)v2;
        if (v3 != NULL) {
            if (v3->f0x0_64 != a2) {
                for (;;) {
                    v4 = (struct s_141b63ab0_32 *)v3->f0x58_64;
                    if (v4 == NULL) goto L_b11;
                    if (v4->f0x0_64 == a2) {
                        v2 = (void *)v3 + 88;
                        v3 = v4;
                        break;
                    }
                    v3 = v4;
                }
            }
            v5 = (void *)v3 + 8;
            *(uint64_u *)v2 = v3->f0x58_64;
            sub_14011a030(v5);
            if (v3->f0x3a_16 != 0) {
                v6 = v3->f0x30_64;
                if (v6 != 0) {
                    sub_144d9c130(v6);
                }
            }
            sub_14011a500(v5);
            v7 = v3->f0x10_64;
            sub_144fc9930(&local_28, 0);
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            sub_144fd9d80(local_28);
            sub_144d9c130(v3);
            a1->f0x70_32 = a1->f0x70_32 - 1;
        }
    }
L_b11:
    if (a1->f0xc8_64 == a2) {
        a1->f0xcf_32 = 0;
        a1->f0xc8_64 = 0;
    }
    return;
}

void sub_141b63ba0(struct s_141b63ba0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v9, v10, v11, v14, v19, v20;
    uint64_t v4, v6, v13, v15, v16, v21;
    void *v5, *v7, *v12, *v17;
    uint128_t v8, v18;

    v1 = a2 >> 4;
    v2 = v1;
    v3 = a2 & 0xf;
    for (;;) {
        v4 = v1;
        v5 = (void *)a1->f0x8_64;
        v6 = v4 * 272;
        v7 = v5 + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (v1 != v2) {
            if (v10 == 0) break;
            v11 = a1->f0x0_32;
            v12 = v7 + 16;
            v13 = 0;
            while ((v14 = (*(uint32_u *)v12 >> 7) & (v11 - 1), v2 - v14 + (v2 < v14 ? v11 : 0) > v1 - v14 + (v1 < v14 ? v11 : 0))) {
                v13 = v13 + 1;
                if (v10 == v13) {
                    v15 = v10;
                    goto L_b12;
                }
                v12 = v12 + 16;
            }
            v16 = v3;
            v17 = v5 + (uint64_t)v2 * 272;
            *(uint8_t *)(v17 + v16) = *(uint8_t *)(v7 + v13);
            *(uint128_u *)(v17 + (v16 << 4) + 16) = *(uint128_u *)v12;
            v7 = (void *)(a1->f0x8_64 + v6);
            v18 = *(uint128_t *)v7;
            v19 = movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0));
            v15 = v19 == 0 ? 16 : ctz32(v19);
        } else {
            v15 = v10;
            v13 = v3;
        }
        v20 = v15 - 1;
        if (v20 != (uint32_t)v13) {
            v21 = (uint32_t)v13;
            *(uint8_t *)(v7 + v21) = *(uint8_t *)(v7 + v20);
            *(uint128_u *)(v7 + (v21 << 4) + 16) = *(uint128_u *)(v7 + ((uint64_t)v20 << 4) + 16);
            v2 = v4;
            v3 = v20;
        } else {
            v2 = v4;
            v3 = v13;
        }
    L_b12:
        if ((uint32_t)v15 != 16) {
            v5 = (void *)a1->f0x8_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    *(uint8_t *)(v5 + (uint64_t)v2 * 272 + v3) = 128;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}

void sub_141b63d30(struct s_141b63d80_0 *a1, struct s_141b63d30_1 *a2, void *a3, void *a4)
{
    uint32_t v1;
    uint64_t v2;

    sub_141b63d80(a1, a2, a3);
    if (a2->f0x10_8 == 1) {
        v1 = a2->f0xc_32;
        v2 = ((v1 & 0xf) << 4) + ((uint64_t)(v1 >> 4) * 272 + a2->f0x0_64);
        *(uint64_u *)(v2 + 16) = *(uint64_u *)a3;
        *(uint32_u *)(v2 + 24) = *(uint32_u *)a4;
    }
    return;
}
