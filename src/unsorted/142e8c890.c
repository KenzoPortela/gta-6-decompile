#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142e8c890.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140005970.h"
#include "unsorted/140007210.h"
#include "unsorted/140007980.h"
#include "unsorted/14000a040.h"
#include "unsorted/1400189b0.h"
#include "unsorted/14001b8c0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140037f30.h"
#include "unsorted/140049600.h"
#include "unsorted/14004c030.h"
#include "unsorted/1400607c0.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400f9050.h"
#include "unsorted/1401013c0.h"
#include "unsorted/14016a500.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1401ad270.h"
#include "unsorted/1401ff730.h"
#include "unsorted/14038e820.h"
#include "unsorted/140439b40.h"
#include "unsorted/14047ee80.h"
#include "unsorted/1404e8620.h"
#include "unsorted/1405b6930.h"
#include "unsorted/140613120.h"
#include "unsorted/1406251a0.h"
#include "unsorted/1406aff30.h"
#include "unsorted/1406cd1a0.h"
#include "unsorted/1408d06b0.h"
#include "unsorted/140a4f9e0.h"
#include "unsorted/140b2e630.h"
#include "unsorted/140c29de0.h"
#include "unsorted/140c29e20.h"
#include "unsorted/140c29e90.h"
#include "unsorted/140cad3d0.h"
#include "unsorted/140ea1df0.h"
#include "unsorted/140f3da40.h"
#include "unsorted/140fe6bc0.h"
#include "unsorted/1413c6870.h"
#include "unsorted/1416b90d0.h"
#include "unsorted/141cc6550.h"
#include "unsorted/141fe4b00.h"
#include "unsorted/141fe4c30.h"
#include "unsorted/14226f5d0.h"
#include "unsorted/1426be430.h"
#include "unsorted/142caa0f0.h"
#include "unsorted/142caa210.h"
#include "unsorted/142e7f120.h"
#include "unsorted/144687fb0.h"
#include "unsorted/14469baf0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144db7770.h"
#include "unsorted/144dc06c0.h"
#include "unsorted/144dc06d0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e3f120.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144f3aef0.h"
#include "unsorted/144f982f0.h"
#include "unsorted/144fdb1c0.h"
#include "unsorted/145072400.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/1450bc1b0.h"
#include "unsorted/1450caf90.h"
#include "unsorted/1450e52e0.h"
#include "unsorted/1451ad2b0.h"
#include "unsorted/1452247f0.h"
#include "unsorted/14526f780.h"
#include "unsorted/1452e25d0.h"
#include "unsorted/145302dc0.h"
#include "unsorted/1453110b0.h"
#include "unsorted/145311e60.h"
#include "unsorted/145311f50.h"
#include "unsorted/1453c60b0.h"
#include "unsorted/1453f7240.h"
#include "unsorted/145464da0.h"

int32_t sub_142e8c890(struct s_142e8c890_0 *a1)
{
    uint64_t rbx;
    void *v1;
    struct s_142e8c920_1 *v2, *v4;
    uint8_t v3;
    uint128_t local_28;

    v1 = (void *)a1->f0xe8_64;
    v2 = (struct s_142e8c920_1 *)a1->f0xf0_64;
    v3 = (v2 != NULL) & (v1 != NULL);
    if (v3 == 1) {
        sub_142e8c920(v1, v2);
        sub_142e8ca50(a1);
        v4 = (struct s_142e8c920_1 *)a1->f0xf0_64;
        local_28 = *(uint128_t *)(a1->f0xe8_64 + 112);
        sub_142e8cad0(&local_28, v4);
        sub_142e8cde0(a1);
        sub_142e8d2a0(a1);
        sub_142e8d3d0(a1);
        sub_142e8d870(a1);
        sub_142e8d970(a1);
    }
    return (rbx & 0xffffffffffffff00) | v3;
}

void sub_142e8c920(void *a1, struct s_142e8c920_1 *a2)
{
    struct s_142e8c920_1 *v1;
    uint128_t v2, v3, v6, v7, v8, v9;
    struct s_142e8c920_32 *v4, *v5;
    bool v10;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    if (a2 == NULL) {
        return;
    }
    v1 = a2;
    do {
        *(uint8_t *)(v1->f0x0_64 + 341) = 0;
        v1 = (struct s_142e8c920_1 *)v1->f0x8_64;
    } while (v1 != NULL);
    local_78 = *(uint128_t *)(a1 + 112);
    sub_144dc3790(&local_78, &local_68);
    v2 = local_68;
    v3 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    v4 = NULL;
    for (;;) {
        v5 = (struct s_142e8c920_32 *)a2->f0x0_64;
        if (v5->f0x156_8 != 0) {
            v4 = v5;
            break;
        }
        if (v5->f0x154_8 != 1) goto continue_b9;
        local_98 = *(uint128_t *)(v5->f0x178_64 + 112);
        sub_144dc3790(&local_98, &local_88);
        v6 = v_fsub32x4(local_88, v2);
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = (v_fcmp_uge32x4(v9, v3) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
        if (!v10) {
            v9 = v3;
        }
        v3 = v9;
        v4 = v10 ? v5 : v4;
    continue_b9:
        a2 = (struct s_142e8c920_1 *)a2->f0x8_64;
        if (a2 == NULL) {
            if (v4 != NULL) break;
            return;
        }
    }
    v4->f0x155_8 = 1;
    return;
}

void sub_142e8ca50(struct s_142e8ca50_0 *a1)
{
    struct s_142e8ca50_32 *v1;
    struct s_142e8ca50_34 *v2;
    struct s_142e8ca50_35 *v3;

    v1 = (struct s_142e8ca50_32 *)a1->f0xf0_64;
    if (v1 == NULL) {
        return;
    }
    for (;;) {
        v2 = *(ptr_u *)(v1->f0x0_64 + 376);
        v3 = (struct s_142e8ca50_35 *)sub_144dd7540(v2->f0x9c_32);
        if (v3 != NULL && (v3->f0x11_8 & 8) != 0 && v3->f0x8e8_64 != 0) break;
        v1 = (struct s_142e8ca50_32 *)v1->f0x8_64;
        if (v1 == NULL) {
            return;
        }
    }
    sub_14469bfc0((void *)a1 + 56, *(uint32_u *)&g_14abbef4c, v2, a1->f0xe8_64); return;
}

uint128_t sub_142e8cad0(void *a1, struct s_142e8cad0_1 *a2)
{
    uint128_t v1, v2, v9, v10, v11, v12, v13, v14, v16, v19, v20, v21, v22;
    struct s_142e8cad0_32 *v3;
    struct s_142e8cad0_33 *v4;
    struct s_142e8cad0_34 *v5;
    float v6, v8, v15, v17, v18;
    struct s_1453110b0_0 *v7;
    bool v23, v24;
    uint8_t v25;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    local_c8 = *(uint128_t *)a1;
    v1 = sub_144dc3790(&local_c8, &local_128);
    if (a2 == NULL) {
        return v1;
    }
    v2 = local_128;
    do {
        v3 = (struct s_142e8cad0_32 *)a2->f0x0_64;
        v4 = (struct s_142e8cad0_33 *)v3->f0x178_64;
        local_118 = *(uint128_t *)((void *)v4 + 112);
        sub_144dc3790(&local_118, &local_138);
        v3->f0x110_32 = 0;
        v5 = (struct s_142e8cad0_34 *)sub_145311f50(v4->f0x9c_32);
        if (v5 == NULL) {
            v6 = 0.0f;
        } else {
            v7 = (struct s_1453110b0_0 *)v5->f0xe0_64;
            if (v7 == NULL || v5->f0x110_32 != 1 || v5->f0x124_8 != 1) {
                v6 = 0.0f;
            } else if ((uint8_t)sub_145311e60((void *)v5 + 80) == 0) {
                v6 = 0.0f;
            } else {
                v8 = v5->f0x120_f32;
                if (v8 > 0.0f) {
                    v9 = (uint128_t)as_u32(v8);
                    goto L_b12;
                }
                v10 = local_138;
                local_d8 = local_128;
                local_e8 = v10;
                if ((uint8_t)sub_1405bb530(v7, &local_e8, &local_d8, 2.0f, 0x40000000) != 0) {
                    local_f8 = local_128;
                    local_108 = local_138;
                    v9 = sub_140f3db90(v7, &local_108, &local_f8);
                    goto L_b12;
                }
                v6 = v3->f0x110_f32;
            }
        }
        v11 = v_fsub32x4(local_138, v2);
        v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = as_f32(rsqrtss((uint32_t)v14));
        v16 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v14)), 0, 32) & insert128(v14, as_u32(f32_fma(f32_fma(-0.5f, v15 * v15 * as_f32((uint32_t)v14), 0.5f), v15, v15) * as_f32((uint32_t)v14)), 0, 32);
        v9 = insert128(v16, as_u32(as_f32((uint32_t)v16) + v6), 0, 32);
    L_b12:
        v3->f0x110_32 = v9;
        v17 = as_f32((uint32_t)v9) / *(float_u *)&g_149e3f418;
        v3->f0x114_f32 = v17;
        v18 = *(float_u *)&g_149e3f41c;
        v19 = v_fsub32x4(local_138, *(uint128_u *)((void *)v3 + 320));
        v20 = (uint128_t)as_u32(v18 * v18);
        v21 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = (v_fcmp_uge32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
        v3->f0x118_8 = v23;
        if (v23) {
            v24 = v17 > *(float_u *)((void *)v3 + ((uint64_t)v3->f0x119_8 << 2) + 108);
            v3->f0x119_8 = v24;
            v25 = v24;
        } else {
            v3->f0x119_8 = 0;
            v25 = 0;
        }
        v3->f0x11a_8 = v25;
        a2 = (struct s_142e8cad0_1 *)a2->f0x8_64;
    } while (a2 != NULL);
    return insert128(v9, as_u32(v17), 0, 32);
}

uint64_t sub_142e8cde0(struct s_142e8cde0_0 *a1)
{
    uint64_t rsi;
    struct s_142e8cde0_32 *v1, *v4, *v5, *v8, *v10, *v16, *v18, *v25, *v28, *v36, *v38, *v43, *v54, *v57;
    void *v2, *v13, *v33, *v34, *v45, *v47, *v52;
    uint64_t v3, v7, v11, v12, v22, v23, v24, v27, v29, v35, v37, v39, v41, v42, v49, v51;
    uint32_t v6, v14, v15, v17, v40, v46, v48, v55;
    bool v9;
    uint8_t v19, v26, v56;
    struct s_142e8cde0_34 *v20, *v53;
    struct s_142e8cde0_35 *v21;
    struct s_142e8cde0_33 *v30, *v44;
    float v31, v32, v50;
    struct s_142e8cde0_36 *v58;
    uint32_t local_94;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    v1 = (struct s_142e8cde0_32 *)a1->f0xf0_64;
    v2 = (void *)a1 + 16;
    local_78 = (uint64_t)a1;
    local_70 = (uint64_t)v2;
    local_90 = (uint64_t)v1;
    v3 = 0;
    v4 = v1;
    v5 = v1;
    v6 = (rsi & 0xffffffffffffff00) | 1;
    v7 = 0;
    v8 = v1;
    for (;;) {
        v9 = v1 == NULL;
        if (!v9) {
            v10 = v1;
            do {
                v11 = v10->f0x0_64 + v3 * 20;
                *(uint8_t *)(v11 + 146) = 0;
                *(uint8_t *)(v11 + 140) = 0;
                *(uint8_t *)(v11 + 148) = 0;
                v10 = (struct s_142e8cde0_32 *)v10->f0x8_64;
            } while (v10 != NULL);
        }
        v12 = v3 * 20;
        v13 = v2 + v12;
        v14 = *(uint32_u *)v13;
        if (v14 == 0) {
            v15 = *(uint32_u *)(v13 + 4);
            if (v15 != 0) {
                v3 = sub_144dc06c0(v15);
                if ((uint32_t)v3 <= *(uint32_u *)(v13 + 12)) {
                    if (v8 != NULL) {
                        v16 = v8;
                        do {
                            *(uint8_t *)(v16->f0x0_64 + v12 + 148) = 1;
                            v16 = (struct s_142e8cde0_32 *)v16->f0x8_64;
                        } while (v16 != NULL);
                        local_80 = (uint64_t)v5;
                        local_94 = v6;
                        local_88 = (uint64_t)v8;
                        v4 = v8;
                        v17 = v6;
                        v18 = v5;
                        v5 = v8;
                        goto L_b40;
                    }
                    local_90 = 0;
                    v8 = NULL;
                    v4 = NULL;
                    v1 = NULL;
                    goto continue_b59;
                }
            }
            if (((uint8_t)v7 & 1) == 0) {
                v19 = 1;
            } else {
                v20 = (struct s_142e8cde0_34 *)a1->f0xe8_64;
                if (((uint32_t)28 >> (v20->f0x30_32 & 0x1f)) & 1) {
                    v21 = (struct s_142e8cde0_35 *)sub_145464da0(v20);
                    if (v21 == NULL) {
                        v19 = 0;
                    } else {
                        v22 = sub_144f3aef0(v21->f0x9c_32);
                        if (v22 == 0) {
                            v19 = 0;
                        } else {
                            v23 = sub_1450e52e0(v22 + 16, 118);
                            v24 = sub_144dc06c0((uint32_t)v23);
                            v5 = (struct s_142e8cde0_32 *)a1->f0xf0_64;
                            v19 = (uint32_t)v24 < 1500;
                        }
                    }
                } else {
                    v19 = 0;
                }
            }
            if (v5 == NULL) {
                local_90 = 0;
                v8 = NULL;
                goto L_b57;
            }
            local_94 = v6;
            local_80 = (uint64_t)v5;
            v25 = v5;
            v26 = 0;
            for (;;) {
                v27 = v25->f0x0_64 + v12;
                if (*(uint8_t *)(v27 + 142) != 0) {
                    *(uint8_t *)(v27 + 146) = 1;
                    v25 = (struct s_142e8cde0_32 *)v25->f0x8_64;
                    if (v25 != NULL) {
                        v26 = 1;
                        continue;
                    }
                } else {
                    if (*(uint8_t *)(v27 + 144) == 0) {
                        *(uint8_t *)(v27 + 140) = v19;
                    }
                    v25 = (struct s_142e8cde0_32 *)v25->f0x8_64;
                    if (v25 != NULL) continue;
                    if ((v26 & 1) == 0) break;
                }
                *(uint32_u *)v13 = *(uint32_u *)&g_14abbef40;
                v28 = v5;
                v29 = *(uint64_u *)&g_146df5b88;
                do {
                    v30 = (struct s_142e8cde0_33 *)v28->f0x0_64;
                    v31 = *(float_u *)((void *)v30 + (((uint64_t)((uint32_t)(uint8_t)v7 & 1) << 2) + 100));
                    v29 = (uint64_t)(uint32_t)v29 * 0x5cdcfaa7 + (v29 >> 32);
                    v32 = (float)(int32_t)((uint32_t)v29 & 0x7fff) * 3.051851e-5f;
                    v33 = (void *)v30 + v12;
                    *(uint8_t *)(v33 + 147) = v31 > v32;
                    v34 = v33 + 146;
                    *(uint8_t *)v34 = *(uint8_t *)v34 & !(v31 > v32);
                    v28 = (struct s_142e8cde0_32 *)v28->f0x8_64;
                } while (v28 != NULL);
                *(uint64_u *)&g_146df5b88 = v29;
                break;
            }
            local_90 = (uint64_t)v5;
            local_88 = (uint64_t)v5;
            v4 = v5;
            v17 = v6;
            v8 = v5;
            v18 = v5;
        } else {
            v35 = sub_144dc06c0(v14);
            if ((uint32_t)v35 >= *(uint32_u *)(v13 + 16)) {
                *(uint32_u *)v13 = 0;
                *(uint32_u *)(v13 + 4) = *(uint32_u *)&g_14abbef40;
                if (v9) {
                    v1 = NULL;
                    goto continue_b59;
                }
                local_94 = v6;
                v36 = v1;
                do {
                    v37 = v36->f0x0_64 + v12;
                    *(uint16_u *)(v37 + 141) = 0;
                    *(uint8_t *)(v37 + 147) = 0;
                    v36 = (struct s_142e8cde0_32 *)v36->f0x8_64;
                } while (v36 != NULL);
                local_88 = (uint64_t)v4;
                local_80 = (uint64_t)v5;
                v17 = v6;
                v18 = v5;
                v5 = v4;
                v4 = v1;
            } else {
                if (v4 == NULL) goto L_b57;
                local_80 = (uint64_t)v5;
                v38 = v4;
                do {
                    v39 = v38->f0x0_64 + v12;
                    if (*(uint8_t *)(v39 + 147) != 1) {
                        *(uint8_t *)(v39 + 140) = 1;
                        if (*(uint8_t *)(v39 + 142) == 1) {
                            *(uint8_t *)(v39 + 146) = 1;
                        }
                    } else {
                        *(uint8_t *)(v39 + 140) = 0;
                        *(uint8_t *)(v39 + 148) = 1;
                    }
                    v38 = (struct s_142e8cde0_32 *)v38->f0x8_64;
                } while (v38 != NULL);
                local_94 = v6;
                local_88 = (uint64_t)v4;
                v17 = v6;
                v18 = v5;
                v5 = v4;
            }
        }
    L_b40:
        v40 = *(uint32_u *)&g_14abbef40;
        v41 = *(uint64_u *)&g_146df5b88;
        local_68 = (uint64_t)v4;
        v42 = ((uint64_t)((uint32_t)(uint8_t)v7 & 1) << 2) + 100;
        local_60 = v42;
        v43 = v4;
        do {
            v44 = (struct s_142e8cde0_33 *)v43->f0x0_64;
            v45 = (void *)v44 + v12;
            v7 = (uint64_t)v45 + 132;
            if (*(uint8_t *)(v45 + 146) != 0 || *(uint8_t *)(v45 + 148) == 1) {
                *(uint8_t *)(v45 + 145) = 0;
                *(uint64_u *)v7 = 0;
            } else {
                v46 = *(uint32_u *)v7;
                if (v46 == 0) {
                    v47 = v45 + 136;
                    v48 = *(uint32_u *)v47;
                    if (v48 != 0) {
                        v49 = sub_144dc06c0(v48);
                        if ((uint32_t)v49 <= *(uint32_u *)(v13 + 12)) goto continue_b44;
                    }
                    *(uint32_u *)v47 = 0;
                    if (*(uint8_t *)(v45 + 141) == 1) {
                        v41 = (uint64_t)(uint32_t)v41 * 0x5cdcfaa7 + (v41 >> 32);
                        v50 = *(float_u *)((void *)v44 + v42);
                        *(uint64_u *)&g_146df5b88 = v41;
                        *(uint8_t *)(v45 + 145) = (float)(int32_t)((uint32_t)v41 & 0x7fff) * 3.051851e-5f >= v50;
                        *(uint32_u *)v7 = v40;
                    }
                } else {
                    v51 = sub_144dc06c0(v46);
                    v52 = v45 + 141;
                    if ((*(uint8_t *)v52 == 0 && (~*(uint8_t *)(v45 + 144) & ((uint32_t)v51 > *(uint32_u *)(v13 + 8))) != 0) || (uint32_t)v51 > *(uint32_u *)(v13 + 16)) {
                        *(uint8_t *)v52 = 0;
                        *(uint8_t *)(v45 + 145) = 0;
                        *(uint32_u *)v7 = 0;
                        *(uint32_u *)(v45 + 136) = v40;
                    }
                }
            }
        continue_b44:
            v43 = (struct s_142e8cde0_32 *)v43->f0x8_64;
        } while (v43 != NULL);
        v6 = v17;
        v1 = v4;
        v4 = v5;
        v5 = v18;
        goto continue_b59;
    L_b57:
        v4 = NULL;
        v1 = NULL;
    continue_b59:
        if (((uint8_t)v6 & 1) != 0) {
            v3 = 1;
            v6 = 0;
            v7 = (v7 & 0xffffffffffffff00) | 1;
        } else {
            break;
        }
    }
    v53 = (struct s_142e8cde0_34 *)a1->f0xe8_64;
    v54 = (struct s_142e8cde0_32 *)a1->f0xf0_64;
    v55 = v53->f0x30_32;
    v56 = !(((uint32_t)28 >> (v55 & 0x1f)) & 1);
    if (((v54 == NULL) | v56) != 0) {
        return ((uint64_t)v55 & 0xffffffffffffff00) | v56;
    }
    v57 = v54;
    for (;;) {
        v58 = *(ptr_u *)(v57->f0x0_64 + 376);
        if (v58 != NULL) break;
        v57 = (struct s_142e8cde0_32 *)v57->f0x8_64;
        if (v57 == NULL) {
            return (uint64_t)v57;
        }
    }
    v57 = (struct s_142e8cde0_32 *)sub_14468cab0(v53, v58->f0x9c_32);
    if ((uint8_t)(uint64_t)v57 != 0) {
        do {
            v57 = (struct s_142e8cde0_32 *)v54->f0x0_64;
            *(uint8_t *)((void *)v57 + 148) = 0;
            *(uint8_t *)((void *)v57 + 140) = 1;
            if (*(uint8_t *)((void *)v57 + 143) == 1) {
                *(uint8_t *)((void *)v57 + 146) = 1;
            }
            v54 = (struct s_142e8cde0_32 *)v54->f0x8_64;
        } while (v54 != NULL);
    }
    return (uint64_t)v57;
}

void sub_142e8d2a0(struct s_142e8d2a0_0 *a1)
{
    struct s_142e8d2a0_32 *v1, *v2;
    uint128_t v3, v8, v9, v10, v11;
    struct s_142e8d2a0_33 *v4;
    struct s_142e8d2a0_34 *v5, *v13;
    uint32_t v6, v14;
    uint64_t v7, v15;
    bool v12;

    v1 = (struct s_142e8d2a0_32 *)a1->f0xf0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1;
    v3 = u128(0xbf800000bf800000, 0xbf800000bf800000);
    v4 = NULL;
    do {
        v5 = (struct s_142e8d2a0_34 *)v2->f0x0_64;
        if (v5->f0xe4_8 != 1) goto continue_b8;
        v6 = v5->f0xdc_32;
        if (v6 == 0) goto continue_b8;
        v7 = sub_144dc06c0(v6);
        if ((uint32_t)v7 >= v5->f0xe0_32) goto continue_b8;
        v8 = *(uint128_t *)((void *)v5 + 240);
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = (v_fcmp_uge32x4(v3, v11) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
        if (!v12) {
            v11 = v3;
        }
        v3 = v11;
        v4 = (struct s_142e8d2a0_33 *)(v12 ? (uint64_t)v5 + 176 : (uint64_t)v4);
    continue_b8:
        v2 = (struct s_142e8d2a0_32 *)v2->f0x8_64;
    } while (v2 != NULL);
    if (v4 != NULL) {
        v4->f0x34_8 = 0;
        do {
            v13 = (struct s_142e8d2a0_34 *)v1->f0x0_64;
            v14 = v13->f0xdc_32;
            if (v14 != 0) {
                v15 = sub_144dc06c0(v14);
                if ((uint32_t)v15 < v13->f0xe0_32) {
                    if ((uint8_t)sub_142e8db50(v13->f0xd0_64, v14, v4->f0x20_64, v4->f0x2c_32) != 0) goto continue_b15;
                }
            }
            sub_142e8dba0(v13, v4);
        continue_b15:
            v1 = (struct s_142e8d2a0_32 *)v1->f0x8_64;
        } while (v1 != NULL);
        v1 = (struct s_142e8d2a0_32 *)a1->f0xf0_64;
    }
    while (v1 != NULL) {
        sub_142e8de20(v1->f0x0_64);
        v1 = (struct s_142e8d2a0_32 *)v1->f0x8_64;
    }
    return;
}

void sub_142e8d3d0(struct s_142e8d3d0_0 *a1)
{
    uint32_t v1, v2, v5, v7, v13, v16, v17, v18, v19, v20, v23, v26, v34, v35, v36, v38, v39, v40, v41;
    uint64_t v3, v15, v22, v33;
    struct s_142e8d3d0_32 *v4, *v12, *v21, *v24, *v31;
    struct s_142e8d3d0_33 *v6, *v14, *v25, *v32, *v37;
    uint128_t v8, v9, v10, v11, v27, v28, v29, v30;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a1->f0xcc_32;
    if (v1 == 0) {
        v2 = a1->f0xc8_32;
        if (v2 != 0) {
            v3 = sub_144dc06c0(v2);
            if ((uint32_t)v3 <= *(uint32_u *)&g_149e3f504) goto L_b8;
        }
        local_58 = *(uint128_t *)(a1->f0xe8_64 + 112);
        sub_144dc3790(&local_58, &local_a8);
        v4 = (struct s_142e8d3d0_32 *)a1->f0xf0_64;
        v5 = *(uint32_u *)&g_149e3f508;
        while (v4 != NULL) {
            v6 = (struct s_142e8d3d0_33 *)v4->f0x0_64;
            if (v6->f0x12d_8 != 1) goto continue_142e8d510;
            if (v6->f0x11c_32 != -1) goto continue_142e8d510;
            v7 = v6->f0x128_32;
            if (v7 != 0) {
                if ((uint32_t)sub_144dc06c0(v7) <= v5) goto continue_142e8d510;
            }
            v8 = local_a8;
            local_68 = *(uint128_t *)(v6->f0x178_64 + 112);
            sub_144dc3790(&local_68, &local_98);
            v9 = v_fsub32x4(local_98, v8);
            v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto L_b8;
            v6->f0x11c_64 = 0x200000000;
            a1->f0xcc_32 = *(uint32_u *)&g_149e3f510 + *(uint32_u *)&g_14abbef40;
            a1->f0xc8_32 = 0;
            goto L_b8;
        continue_142e8d510:
            v4 = (struct s_142e8d3d0_32 *)v4->f0x8_64;
        }
    } else {
        v12 = (struct s_142e8d3d0_32 *)a1->f0xf0_64;
        for (;;) {
            if (v12 == NULL) {
                a1->f0xcc_32 = 0;
                v13 = *(uint32_u *)&g_14abbef40;
                break;
            }
            v14 = (struct s_142e8d3d0_33 *)v12->f0x0_64;
            if (v14->f0x11c_32 != 0) goto continue_142e8d41e;
            if (v14->f0x12d_8 == 0) goto continue_142e8d41e;
            if (a1->f0xd0_8 != 0) {
                v15 = v1;
            } else if (v14->f0x12c_8 != 1) {
                v15 = v1;
            } else {
                a1->f0xd0_8 = 1;
                v16 = *(uint32_u *)&g_149e3f50c + *(uint32_u *)&g_14abbef40;
                v17 = v1 >= v16 ? v16 : v1;
                a1->f0xcc_32 = v17;
                v15 = v17;
            }
            if ((uint8_t)sub_144db7770(v15) == 0) goto L_b8;
            v14->f0x11c_64 = 0xffffffffffffffff;
            v18 = *(uint32_u *)&g_14abbef40;
            v14->f0x128_32 = v18;
            a1->f0xcc_32 = 0;
            v13 = v18;
            break;
        continue_142e8d41e:
            v12 = (struct s_142e8d3d0_32 *)v12->f0x8_64;
        }
        a1->f0xc8_32 = v13;
    }
L_b8:
    v19 = a1->f0xd8_32;
    if (v19 == 0) {
        v20 = a1->f0xd4_32;
        if (v20 == 0) {
            v21 = (struct s_142e8d3d0_32 *)a1->f0xf0_64;
        } else {
            v22 = sub_144dc06c0(v20);
            v21 = (struct s_142e8d3d0_32 *)a1->f0xf0_64;
            if ((uint32_t)v22 <= *(uint32_u *)&g_149e3f504) goto L_b66;
        }
        local_78 = *(uint128_t *)(a1->f0xe8_64 + 112);
        sub_144dc3790(&local_78, &local_a8);
        v23 = *(uint32_u *)&g_149e3f508;
        v24 = v21;
        while (v24 != NULL) {
            v25 = (struct s_142e8d3d0_33 *)v24->f0x0_64;
            if (v25->f0x12d_8 != 1) goto continue_b35;
            if (v25->f0x11c_32 != -1) goto continue_b35;
            v26 = v25->f0x128_32;
            if (v26 != 0) {
                if ((uint32_t)sub_144dc06c0(v26) <= v23) goto continue_b35;
            }
            v27 = local_a8;
            local_88 = *(uint128_t *)(v25->f0x178_64 + 112);
            sub_144dc3790(&local_88, &local_98);
            v28 = v_fsub32x4(local_98, v27);
            v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto L_b66;
            v25->f0x11c_64 = 0x200000001;
            a1->f0xd8_32 = *(uint32_u *)&g_149e3f510 + *(uint32_u *)&g_14abbef40;
            a1->f0xd4_32 = 0;
            goto L_b66;
        continue_b35:
            v24 = (struct s_142e8d3d0_32 *)v24->f0x8_64;
        }
    } else {
        v21 = (struct s_142e8d3d0_32 *)a1->f0xf0_64;
        v31 = v21;
        while (v31 != NULL) {
            v32 = (struct s_142e8d3d0_33 *)v31->f0x0_64;
            if (v32->f0x11c_32 != 1) goto continue_142e8d470;
            if (v32->f0x12d_8 == 0) goto continue_142e8d470;
            if (a1->f0xdc_8 != 0) {
                v33 = v19;
            } else if (v32->f0x12c_8 != 1) {
                v33 = v19;
            } else {
                a1->f0xdc_8 = 1;
                v34 = *(uint32_u *)&g_149e3f50c + *(uint32_u *)&g_14abbef40;
                v35 = v19 >= v34 ? v34 : v19;
                a1->f0xd8_32 = v35;
                v33 = v35;
            }
            if ((uint8_t)sub_144db7770(v33) == 0) goto L_b66;
            v32->f0x11c_64 = 0xffffffffffffffff;
            v36 = *(uint32_u *)&g_14abbef40;
            v32->f0x128_32 = v36;
            a1->f0xd8_32 = 0;
            a1->f0xd4_32 = v36;
            goto L_b66;
        continue_142e8d470:
            v31 = (struct s_142e8d3d0_32 *)v31->f0x8_64;
        }
        a1->f0xd8_32 = 0;
        a1->f0xd4_32 = *(uint32_u *)&g_14abbef40;
    }
L_b66:
    for (; v21 != NULL; v21 = v21->f0x8_64) {
        v37 = (struct s_142e8d3d0_33 *)v21->f0x0_64;
        if (v37->f0x12d_8 != 1) {
            sub_142e8db30((void *)v37 + 284);
        } else {
            v38 = v37->f0x120_32;
            if (v38 == -1) {
                v37->f0x120_32 = 0;
                v39 = *(uint32_u *)&g_149e3f51c;
            } else {
                if (v38 == 0) {
                    v40 = v37->f0x124_32;
                    if (v40 == 0) continue;
                    if ((uint8_t)sub_144db7770(v40) == 0) continue;
                    v37->f0x120_32 = 1;
                } else {
                    if (v38 != 1) continue;
                    v41 = v37->f0x124_32;
                    if (v41 == 0) continue;
                    if ((uint8_t)sub_144db7770(v41) == 0) continue;
                    v37->f0x120_32 = 0;
                }
                v39 = *(uint32_u *)&g_149e3f518;
            }
            v37->f0x124_32 = v39 + *(uint32_u *)&g_14abbef40;
        }
    }
    return;
}

void sub_142e8d870(struct s_142e8d870_0 *a1)
{
    struct s_142e8dac0_0 *v1;
    uint128_t v2, v7, v8, v9;
    float v3, v5, v6;
    uint64_t v4;
    bool v10;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[16];
    uint8_t local_48[16];

    v1 = (struct s_142e8dac0_0 *)a1->f0xe8_64;
    v2 = *(uint128_t *)((void *)v1 + 112);
    local_68 = v2;
    sub_144dc3790(&local_68, &local_88);
    if (a1->f0x105_8 != 1) {
        v3 = *(float_u *)&g_149e3f4bc;
        if ((uint8_t)sub_142e8dac0(v1) != 0) {
            a1->f0x105_8 = 0;
            *(uint128_t *)a1 = local_88;
            return;
        }
        v4 = (uint64_t)local_58;
        v5 = v3 * v3;
        v2 = *(uint128_t *)(a1->f0xe8_64 + 112);
    } else {
        v6 = *(float_u *)&g_149e3f4b8;
        v4 = (uint64_t)local_48;
        v5 = v6 * v6;
    }
    local_78 = v2;
    sub_144dc3790(&local_78, v4);
    v7 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)v4);
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = (v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)), v_shuffle32x4((uint128_t)as_u32(v5), (uint128_t)as_u32(v5), 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    a1->f0x105_8 = v10;
    if (v10) {
        return;
    }
    *(uint128_t *)a1 = local_88;
    return;
}

void sub_142e8d970(struct s_142e8d970_0 *a1)
{
    struct s_142e8d970_32 *v1, *v2;
    struct s_142e8d970_0 *v3;
    uint32_t v4;
    uint64_t v5, v9;
    float v6, v7;
    struct s_142e8d970_33 *v8, *v10;

    v1 = (struct s_142e8d970_32 *)a1->f0xf0_64;
    if (a1->f0x100_32 == 0) {
        if (v1 == NULL) {
            return;
        }
        v2 = v1;
        v3 = a1;
        for (;;) {
            v3 = (struct s_142e8d970_0 *)(((uint64_t)v3 & 0xffffffffffffff00) | *(uint8_t *)(v2->f0x0_64 + 308));
            if ((uint8_t)sub_140005970(v3) != 0) break;
            v2 = (struct s_142e8d970_32 *)v2->f0x8_64;
            if (v2 == NULL) {
                return;
            }
        }
        v4 = *(uint32_u *)&g_14abbef40;
        a1->f0x100_32 = v4;
        if (v4 == 0) {
            return;
        }
        do {
            v5 = *(uint64_u *)&g_146df5b88;
            v6 = *(float_u *)&g_149e3f4d4;
            v7 = *(float_u *)&g_149e3f4d0;
            v8 = (struct s_142e8d970_33 *)v1->f0x0_64;
            v9 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
            *(uint64_u *)&g_146df5b88 = v9;
            sub_1426be430(v8, f32_to_i64_trunc(f32_fma((float)(int32_t)((uint32_t)v9 & 0x7fff), (v6 - v7) * 3.051851e-5f, v7) * 1000.0f));
            v1 = (struct s_142e8d970_32 *)v1->f0x8_64;
        } while (v1 != NULL);
        v1 = (struct s_142e8d970_32 *)a1->f0xf0_64;
        if (((v1 == NULL) | (a1->f0x100_32 == 0)) == 0) goto L_b12;
        return;
    }
L_b11:
    if (v1 == NULL) {
        return;
    }
L_b12:
    v10 = (struct s_142e8d970_33 *)v1->f0x0_64;
    if ((uint8_t)sub_144f982f0(v10->f0x130_32 + a1->f0x100_32) == 0) {
        sub_142e8dab0(v10);
    }
    v1 = (struct s_142e8d970_32 *)v1->f0x8_64;
    goto L_b11;
}

void sub_142e8dab0(struct s_142e8dab0_0 *a1)
{
    a1->f0x135_8 = 1;
    return;
}

int32_t sub_142e8dac0(struct s_142e8dac0_0 *a1)
{
    uint64_t rbx;
    uint32_t v1;
    struct s_144e40a00_0 *v2;
    uint128_t v3, v4, v5;
    uint128_t local_28;

    v1 = (rbx & 0xffffffffffffff00) | 1;
    if (((uint32_t)28 >> (a1->f0x30_32 & 0x1f)) & 1) {
        v2 = (struct s_144e40a00_0 *)sub_1450bb780(a1->f0x9c_32);
        if (v2 != NULL) {
            sub_144e40a00(v2, &local_28);
            v3 = local_28;
            v4 = v_fmul32x4(v3, v3);
            v5 = (uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
            v1 = (rbx & 0xffffffffffffff00) | (uint8_t)((v_fcmp_uge32x4(u128(0x3c23d70b3c23d70b, 0x3c23d70b3c23d70b), v_shuffle32x4(v5, v5, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0);
        }
    }
    return v1;
}

void sub_142e8db30(struct s_142e8db30_0 *a1)
{
    a1->f0x0_64 = 0xffffffffffffffff;
    a1->f0x8_64 = 0;
    a1->f0x10_16 = 0;
    return;
}

int8_t sub_142e8db50(uint64_t a1, uint32_t a2, uint64_t a3, uint32_t a4)
{
    bool v1;
    uint8_t v2;

    v1 = (uint8_t)sub_144e3f250(a2, a4) != 0;
    v2 = (a1 == a3) & ((uint32_t)sub_144dc06d0(v1 ? a2 : a4, v1 ? a4 : a2) < 500);
    return v2;
}

void sub_142e8dba0(struct s_142e8dba0_0 *a1, struct s_142e8dba0_1 *a2)
{
    uint128_t v1, v2, v3, v4, v10, v12, v13, v14, v15, v16, v17, v18, v19;
    uint32_t v5, v8, v20, v21;
    void *v6, *v9, *v11;
    uint64_t v7;
    float v22;
    uint128_t local_78;

    sub_142e8dea0(a1->f0x60_32, a1->f0x178_64, &local_78, a2);
    v1 = local_78;
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    if ((v_fcmp_ugt32x4(v4, u128(0x3400000034000000, 0x3400000034000000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return;
    }
    v5 = a1->f0xdc_32;
    v6 = (void *)a1 + 176;
    if (v5 != 0) {
        v7 = sub_144dc06c0(v5);
        v8 = a1->f0xe0_32;
        if ((uint32_t)v7 < v8) {
            if ((uint8_t)sub_142e8db50(a1->f0xd0_64, v5, a2->f0x20_64, a2->f0x2c_32) != 0) {
                return;
            }
            v9 = (void *)a1 + 240;
            v10 = *(uint128_t *)v9;
            v11 = (void *)a1 + 256;
            v12 = *(uint128_t *)v11;
            v13 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v16 = rsqrtps(v15);
            v17 = rsqrtps(v4);
            v18 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v4) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v4), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v4);
            v19 = rcpps(v18);
            v20 = (uint32_t)sub_144dc06c0(v5);
            v21 = v20 >= v8 ? v8 : v20;
            v22 = f32_min_x86((float)(int64_t)(uint64_t)v21 / (float)(int64_t)(uint64_t)v8, 1.0f);
            *(uint128_t *)v9 = v_fmuladd32x4(v_fmuladd32x4(v_fmax_x86_32x4(v_fsub32x4(v18, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v15) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v15)), 0), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v19, v18, u128(0xbf800000bf800000, 0xbf800000bf800000))), v19, v19), v_shuffle32x4((uint128_t)as_u32(v22), (uint128_t)as_u32(v22), 0, 0, 0, 0)), v1, v12);
            *(uint128_t *)v11 = *(uint128_t *)v9;
            a1->f0xd8_32 = a2->f0x28_32;
            *(uint128_t *)v6 = *(uint128_t *)a2;
            a1->f0xd0_64 = a2->f0x20_64;
            *(uint128_t *)((void *)a1 + 192) = *(uint128_t *)((void *)a2 + 16);
            a1->f0xdc_32 = a2->f0x2c_32;
            a1->f0xe0_32 = (uint32_t)f32_to_i64_trunc(v22 * (float)(int64_t)(uint64_t)a2->f0x30_32) + (v8 - v21);
            a1->f0xe4_8 = a2->f0x34_8;
            return;
        }
    }
    a1->f0xd8_32 = a2->f0x28_32;
    *(uint128_t *)v6 = *(uint128_t *)a2;
    a1->f0xd0_64 = a2->f0x20_64;
    *(uint128_t *)((void *)a1 + 192) = *(uint128_t *)((void *)a2 + 16);
    a1->f0xdc_64 = a2->f0x2c_64;
    a1->f0xe4_8 = a2->f0x34_8;
    *(uint128_t *)((void *)a1 + 240) = local_78;
    *(uint128_t *)((void *)a1 + 256) = local_78;
    return;
}

void sub_142e8de20(struct s_142e8de20_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2;
    void *v4;
    uint128_t v5;

    v1 = a1->f0xdc_32;
    if (v1 != 0) {
        v2 = sub_144dc06c0(v1);
        v3 = a1->f0xe0_32;
        if (v3 <= (uint32_t)v2) {
            a1->f0xdc_32 = 0;
            v4 = (void *)a1 + 240;
            *(uint128_t *)v4 = 0;
            *(uint128_t *)((void *)a1 + 256) = *(uint128_t *)v4;
        } else {
            v5 = (uint128_t)as_u32((float)(int64_t)(uint64_t)(v3 - (uint32_t)v2) / (float)(int64_t)(uint64_t)v3);
            *(uint128_t *)((void *)a1 + 256) = v_fmul32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 240));
        }
    }
    return;
}

uint128_t sub_142e8dea0(float a1, void *a2, void *a3, struct s_142e8dea0_3 *a4)
{
    uint128_t v1, v4, v5, v7, v8, v9, v10, v11, v16, v17, v18, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47,
        v48, v49, v50;
    float v2, v3, v6, v12, v13, v14, v15, v19, v20;
    uint128_t local_c8;
    uint128_t local_b8;

    local_c8 = *(uint128_t *)(a2 + 112);
    sub_144dc3790(&local_c8, &local_b8);
    v1 = local_b8;
    if (a4->f0x20_64 == (uint64_t)a2) {
        v2 = 1.0f;
        v3 = 1.0f;
        v4 = 0;
    } else {
        v5 = v_fsub32x4(v1, *(uint128_u *)((void *)a4 + 16));
        v6 = *(float_u *)&g_149e3f3c8;
        v7 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = rsqrtps(v9);
        v11 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v9) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v9);
        v12 = *(float_u *)&g_149e3f3c4 - v6;
        if (v12 != 0.0f) {
            v13 = as_f32((uint32_t)v11) - v6;
            if (v13 != 0.0f) {
                v14 = v13 / v12;
                v15 = as_f32((uint32_t)~(int32_t)-(int32_t)(v14 < 0.0f) & as_u32(f32_min_x86(1.0f, v14)));
            } else {
                v15 = 0.0f;
            }
        } else {
            v15 = 0.0f;
        }
        if ((v_fcmp_uge32x4(0, v11) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v4 = 0;
        } else {
            v16 = rcpps(v11);
            v4 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v16, v11, u128(0xbf800000bf800000, 0xbf800000bf800000))), v16, v16), v5);
        }
        v2 = f32_max_x86(0.0f, v15) * *(float_u *)&g_149e3f3cc;
        v3 = *(float_u *)&g_149e3f3d0;
    }
    v17 = *(uint128_t *)(a2 + 80);
    v18 = v_fsub32x4(v1, *(uint128_u *)a4);
    v19 = f32_min_x86(v3, a1 * a1 * *(float_u *)&g_149e3f3d8);
    v20 = 1.0f - a1;
    v21 = *(uint128_t *)(a2 + 64);
    v22 = (uint128_t)as_u32(v19 + 1.0f);
    v23 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = rsqrtps(v25);
    v27 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26);
    v28 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = v_fmul32x4(v27, v17);
    v31 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    v33 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v34 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v35 = rsqrtps(v33);
    v36 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v35, v35), v33), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), v21);
    v37 = rsqrtps(v34);
    v38 = (uint128_t)as_u32(f32_fma(a1, *(float_u *)&g_149e3f3d4 + -1.0f, 1.0f) * v2 * *(float_u *)&g_149e3f3bc);
    v39 = v_fmul32x4(v_fsub32x4(v4, v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v34), v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v37, v37), v34), u128(0x3f0000003f000000, 0x3f0000003f000000))), v37, v_fneg32x4(v37)), v18), v30)), v_shuffle32x4(v38, v38, 0, 0, 0, 0));
    v40 = *(uint32_u *)&g_149e3f3e0;
    v41 = v_shuffle32x4(v_fmul32x4(v39, v36), 0, 0, 1, 2, 7);
    v42 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v17), v27, u128(0x8000000080000000, 0x8000000080000000)), v39), 0, 0, 1, 2, 7);
    v43 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
    v44 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
    v45 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7)), v_shuffle32x4(v22, v22, 0, 0, 0, 0));
    v46 = (uint128_t)as_u32(f32_fma(v20 * v20, *(float_u *)&g_149e3f3dc, v3) - v19);
    v47 = *(uint32_u *)&g_149e3f3e8;
    v48 = v_fcmp_une32x4(v45, 0) & ((v45 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000));
    v49 = *(uint32_u *)&g_149e3f3e4;
    v50 = *(uint32_u *)&g_149e3f3ec;
    *(uint128_t *)a3 = v_fmuladd32x4(v48, v_fmul32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v45 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v40, v40, 0, 0, 0, 0)), v_shuffle32x4(v49, v49, 0, 0, 0, 0)), v36), v_fneg32x4(v_fmul32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7)), v_shuffle32x4(v46, v46, 0, 0, 0, 0)), v_shuffle32x4(v47, v47, 0, 0, 0, 0)), v_shuffle32x4(v50, v50, 0, 0, 0, 0)), v30)));
    return v48;
}

struct s_142e8e230_0 *sub_142e8e230(struct s_142e8e230_0 *a1)
{
    *(v256_u *)((void *)a1 + 16) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x30_16 = 0xffff;
    a1->f0x38_64 = 0;
    a1->f0x40_32 = 0;
    *(uint128_u *)((void *)a1 + 72) = 0;
    a1->f0x58_32 = 0;
    a1->f0x60_32 = 0x358637bd;
    *(uint128_u *)((void *)a1 + 100) = 0;
    *(uint128_u *)((void *)a1 + 112) = 0;
    *(v256_u *)((void *)a1 + 132) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 142) = v256(0, 0, 0, 0);
    a1->f0xae_8 = (a1->f0xae_8 & 0xe0) + 1;
    a1->f0xb8_64 = (uint64_t)a1 + 192;
    a1->f0xb0_64 = 2;
    a1->f0xe0_16 = 0;
    a1->f0xe2_8 = 0;
    return a1;
}

void sub_142e8e2c0(struct s_142e8e2c0_0 *a1, void *a2)
{
    uint16_t v1;
    void *v2;

    if (*(uint64_u *)a2 == 0) {
        v1 = a1->f0x58_16;
        if (v1 < a1->f0x5a_16) {
            *(ptr_u *)a2 = a1;
            v2 = (void *)a1->f0x50_64;
            a1->f0x58_16 = v1 + 1;
            *(ptr_u *)(v2 + ((uint64_t)v1 << 3)) = a2;
            a1->f0xae_8 = a1->f0xae_8 | 1;
        }
    }
    return;
}

void sub_142e8e2f0(struct s_142e8e2f0_0 *a1, struct s_142e8e2f0_1 *a2)
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3, v7;
    struct s_142e8e2f0_32 *v5;
    int32_t v6;

    if (a2->f0x0_64 != (uint64_t)a1) {
        return;
    }
    a2->f0x0_64 = 0;
    v1 = a1->f0x58_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x50_64;
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)(v2 + (v3 << 3));
        if (v4 == a2) break;
        v3 = v3 + 1;
        if (v1 == v3) {
            return;
        }
    }
    sub_141fe4c30(a1, v4);
    v5 = (struct s_142e8e2f0_32 *)a2->f0x8_64;
    if (v5 != NULL) {
        if ((uint32_t)sub_144e23940(v5->f0x9c_32) >= 3) {
            a1->f0xe0_8 = a1->f0xe0_8 + 1;
            a1->f0xe1_8 = a1->f0xe1_8 + 1;
        }
    }
    v6 = (uint32_t)a1->f0x58_16 - 1;
    if (v6 > (uint16_t)v3) {
        do {
            v7 = a1->f0x50_64 + (v3 << 3);
            *(uint64_u *)v7 = *(uint64_u *)(v7 + 8);
            v3 = v3 + 1;
        } while (v3 < (uint32_t)v6);
    }
    a1->f0x58_16 = v6;
    a1->f0xae_8 = a1->f0xae_8 | 1;
    return;
}

uint64_t sub_142e8e3a0(void *a1, uint16_t a2, uint64_t a3)
{
    uint64_t v1, v3;
    struct s_142e8e3a0_32 *v2;

    if (a2 == 0) {
        return 0;
    }
    v1 = 0;
    do {
        v2 = *(ptr_u *)(a1 + v1);
        if (v2 != NULL && v2->f0x10_32 == 0xdd676155) {
            v3 = v2->f0x8_64;
            if (((v3 != 0) & (v3 != a3)) != 0) {
                return v3;
            }
        }
        v1 = v1 + 8;
    } while ((uint32_t)a2 << 3 != v1);
    return 0;
}

int8_t sub_142e8e3f0(uint32_t a1)
{
    uint8_t v1;

    v1 = (uint8_t)sub_142e8e400(a1) ^ 1;
    return v1;
}

int8_t sub_142e8e400(uint32_t a1)
{
    uint64_t v1;

    v1 = sub_144dc06c0(a1);
    return (uint32_t)v1 < *(uint32_u *)(*(uint64_u *)&g_146dd5860 + 104);
}

void sub_142e8e420(struct s_142e8e420_0 *a1, int32_t a2, uint16_t a3, uint32_t a4)
{
    uint64_t v1, v3;
    uint32_t v2, v4;

    if (a2 < 0) {
        v1 = sub_144dc06c0(a4);
        if ((uint32_t)v1 < (uint32_t)sub_144dc06c0(a1->f0x84_32)) {
            v2 = *(uint32_u *)&g_14abbef40;
            a1->f0x84_32 = v2;
            if (*(uint8_t *)(*(uint64_u *)&g_146dd5860 + 127) == 1) {
                a1->f0x88_32 = v2;
            }
        }
    } else if ((a3 >> 10) & 1) {
        v3 = sub_144dc06c0(a4);
        if ((uint32_t)v3 < (uint32_t)sub_144dc06c0(a1->f0x88_32)) {
            v4 = *(uint32_u *)&g_14abbef40;
            a1->f0x88_32 = v4;
            if (*(uint8_t *)(*(uint64_u *)&g_146dd5860 + 127) == 1) {
                a1->f0x84_32 = v4;
            }
        }
    }
    return;
}

void sub_142e8e4b0(struct s_142e8e4b0_0 *a1)
{
    a1->f0x90_32 = *(uint32_u *)&g_14abbef40;
    return;
}

void sub_142e8e4c0(struct s_142e8e4c0_0 *a1)
{
    a1->f0x90_32 = 0;
    return;
}

void sub_142e8e4d0(struct s_142e8e4d0_0 *a1)
{
    a1->f0x94_32 = *(uint32_u *)&g_14abbef40;
    return;
}

uint64_t sub_142e8e4e0(struct s_1416b91b0_0 *a1)
{
    return sub_1416b91b0(a1);
}

void *sub_142e8e4f0(struct s_142e8e4f0_0 *a1, struct s_145302dc0_1 *a2)
{
    void *v1, *v2, *v9, *v11;
    struct s_142e8e4f0_33 *v3;
    uint64_t v4, v5, v6, v8;
    bool v7;
    uint16_t v10;

    v1 = (void *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8) + 344);
    sub_140004b40(v1);
    v2 = (void *)sub_140a502e0(a1, a2);
    if (v2 != NULL) {
        sub_144d9dab0(v1);
        return v2;
    }
    v3 = *(ptr_u *)&g_147ed09c0;
    if (v3->f0xc_32 != v3->f0x10_32) {
        v4 = v3->f0x20_64;
        for (;;) {
            if ((uint32_t)v4 == 0xfffffe) break;
            v5 = (uint64_t)(uint32_t)v4 << 2;
            v6 = v3->f0x20_64;
            v7 = v4 == v6;
            v3->f0x20_64 = v7 ? (*(uint32_u *)(v3->f0x28_64 + v5) & 0xffffff) | (v4 & 0xffffffff00000000) : v6;
            if (v4 == v6) {
                v3->f0x10_32 = v3->f0x10_32 + 1;
                v8 = v3->f0x28_64 + v5;
                *(uint32_u *)v8 = *(uint32_u *)v8 | v3->f0x30_32;
                v9 = (void *)v3->f0x0_64;
                if (v9 == NULL) break;
                v2 = v9 + v3->f0x8_32 * (uint32_t)v4;
                if (v3->f0x18_64 != 0) {
                    sub_14004c030(v3, v2);
                }
                sub_142e8e230(v2);
                sub_141fe4b00(v2, a2);
                v10 = a1->f0x58_16;
                v11 = (void *)a1->f0x50_64;
                a1->f0x58_16 = v10 + 1;
                *(ptr_u *)(v11 + ((uint64_t)v10 << 3)) = v2;
                sub_144d9dab0(v1);
                return v2;
            }
            v4 = v7 ? v4 : v6;
        }
        __trap("bp");
    }
    v2 = NULL;
    sub_144d9dab0(v1);
    return v2;
}

uint64_t sub_142e8e5f0(struct s_142e8e5f0_0 *a1)
{
    uint64_t rax;
    uint8_t v1;
    uint64_t v2;
    uint32_t local_14;

    v1 = (a1 != NULL) & *(uint8_t *)&g_14a4a0133;
    if (v1 != 1) {
        v2 = (rax & 0xffffffffffffff00) | v1;
    } else {
        sub_140c29de0(&local_14, a1->f0x9c_32);
        v2 = sub_140c29e20(local_14);
        if (v2 != 0) {
            v2 = *(uint64_u *)v2;
        }
    }
    return v2;
}

uint64_t sub_142e8e650(struct s_142e8e650_0 *a1, void *a2)
{
    uint64_t rax;
    uint64_t v1, v3;
    uint8_t v2;
    uint32_t local_2c;

    v1 = *(uint64_u *)&g_14a4a01b8;
    v2 = (a1 != NULL) & *(uint8_t *)&g_14a4a0133;
    *(uint64_u *)a2 = v1;
    if (v2 != 1) {
        return (rax & 0xffffffffffffff00) | v2;
    }
    sub_140c29de0(&local_2c, a1->f0x9c_32);
    v3 = sub_140c29e20(local_2c);
    if (v3 != 0) {
        v3 = *(uint64_u *)v3;
        if (v3 != 0) {
            v1 = *(uint128_t *)(v3 + 304);
        }
        *(uint64_u *)a2 = v1;
    }
    return v3;
}

void *sub_142e8e6c0(struct s_1453f7240_0 *a1, void *a2, uint64_t a3)
{
    void *v1, *v3;
    struct s_142e8e6c0_33 *v2;

    v1 = (void *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8) + 344);
    sub_140004b40(v1);
    v2 = (struct s_142e8e6c0_33 *)sub_1453f7240(a1, a2);
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (void *)sub_142e8e3a0(v2->f0x50_64, v2->f0x58_16, a3);
    }
    sub_144d9dab0(v1);
    return v3;
}

void sub_142e8e730(struct s_1453f7240_0 *a1, void *a2)
{
    void *v1;

    v1 = (void *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8) + 344);
    sub_140004b40(v1);
    sub_1453f7240(a1, a2);
    sub_144d9dab0(v1); return;
}

int32_t sub_142e8e770(struct s_1453f7240_0 *a1, void *a2)
{
    void *v1;
    struct s_142e8e770_33 *v2;
    uint32_t v3;

    v1 = (void *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8) + 344);
    sub_140004b40(v1);
    v2 = (struct s_142e8e770_33 *)sub_1453f7240(a1, a2);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = ((uint64_t)a2 & 0xffffffffffffff00) | ((v2->f0xae_8 & 8) >> 3);
    }
    sub_144d9dab0(v1);
    return v3;
}

int32_t sub_142e8e7d0(struct s_140ea4b40_0 *a1, void *a2)
{
    void *v1;
    struct s_1416b91b0_0 *v2;
    struct s_142e8e7d0_33 *v3;
    uint32_t v4;

    v1 = (void *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8) + 344);
    sub_140004b40(v1);
    v2 = (struct s_1416b91b0_0 *)sub_140ea4b30(a1, a2);
    if (v2 != NULL) {
        v3 = (struct s_142e8e7d0_33 *)sub_142e8e4e0(v2);
        if (v3 != NULL) {
            v4 = ((uint64_t)a2 & 0xffffffffffffff00) | (uint8_t)(v3->f0x8_64 == (uint64_t)a2);
            sub_144d9dab0(v1);
            return v4;
        }
    }
    v4 = 0;
    sub_144d9dab0(v1);
    return v4;
}

int8_t sub_142e8e830(struct s_140613120_0 *a1, void *a2)
{
    bool v1;

    v1 = sub_140613120(a1, a2) != 0;
    return v1;
}

int32_t sub_142e8e850(struct s_140ea4b40_0 *a1, void *a2, void *a3)
{
    void *v1;
    uint64_t v2, v3;

    v1 = (void *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8) + 344);
    sub_140004b40(v1);
    v2 = sub_140ea4b30(a1, a2);
    v3 = sub_140ea4b30(a1, a3);
    sub_144d9dab0(v1);
    return ((uint64_t)a1 & 0xffffffffffffff00) | ((v2 == v3) & ((v3 != 0) & (v2 != 0)));
}

void sub_142e8e8c0(struct s_1408d0cb0_0 *a1, uint64_t a2, uint8_t a3, uint32_t a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v2;
    void *v3;
    struct s_142e8e8c0_33 *v4;

    v1 = a5;
    v2 = a6;
    v3 = (void *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8) + 344);
    sub_140004b40(v3);
    v4 = (struct s_142e8e8c0_33 *)sub_1408d0cb0(a1, a2);
    if (v4 != NULL) {
        sub_141cc6550(v4, a3, a4, v1);
        v4->f0x78_8 = (v4->f0x78_8 & 0xfd) | (v2 << 1);
    }
    sub_144d9dab0(v3); return;
}

void sub_142e8e950(struct s_140a502e0_0 *a1, void *a2)
{
    void *v1;
    struct s_142e8e4b0_0 *v2;

    v1 = (void *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8) + 344);
    sub_140004b40(v1);
    v2 = (struct s_142e8e4b0_0 *)sub_140a502e0(a1, a2);
    if (v2 != NULL) {
        sub_142e8e4b0(v2);
    }
    sub_144d9dab0(v1); return;
}

void sub_142e8e9a0(struct s_140a502e0_0 *a1, void *a2)
{
    void *v1;
    struct s_142e8e4c0_0 *v2;

    v1 = (void *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8) + 344);
    sub_140004b40(v1);
    v2 = (struct s_142e8e4c0_0 *)sub_140a502e0(a1, a2);
    if (v2 != NULL) {
        sub_142e8e4c0(v2);
    }
    sub_144d9dab0(v1); return;
}

void sub_142e8e9f0(struct s_140a502e0_0 *a1, void *a2)
{
    void *v1;
    struct s_142e8e4d0_0 *v2;

    v1 = (void *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8) + 344);
    sub_140004b40(v1);
    v2 = (struct s_142e8e4d0_0 *)sub_140a502e0(a1, a2);
    if (v2 != NULL) {
        sub_142e8e4d0(v2);
    }
    sub_144d9dab0(v1); return;
}

int32_t sub_142e8ea40(struct s_1453f7240_0 *a1, uint64_t a2, uint64_t a3)
{
    void *v1;
    struct s_142e8ea40_33 *v2;
    uint32_t v3;

    v1 = (void *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8) + 344);
    sub_140004b40(v1);
    v2 = (struct s_142e8ea40_33 *)sub_1453f7240(a1, a3);
    v3 = (a3 & 0xffffffffffffff00) | 1;
    if (v2 != NULL) {
        if ((uint8_t)sub_140625880(v2->f0x50_64, v2->f0x58_16, a2) != 0) {
            v3 = (uint32_t)sub_142e8e3f0(v2->f0x88_32);
        }
    }
    sub_144d9dab0(v1);
    return v3;
}

uint128_t sub_142e8eac0(struct s_142e8eac0_0 *a1)
{
    uint64_t v1, v4;
    float v2, v3, v5;

    v1 = *(uint64_u *)&g_146df5b88;
    v2 = a1->f0x4_f32;
    v3 = (v2 + a1->f0x8_f32) * 3.051851e-5f;
    v4 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_146df5b88 = v4;
    v5 = f32_fma((float)(int32_t)((uint32_t)v4 & 0x7fff), v3, -v2) + a1->f0x0_f32;
    return ~(uint128_t)(uint32_t)-(int32_t)(v5 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v5)), 0, 32);
}

void sub_142e8eb20(struct s_142e8eb20_0 *a1, struct s_1450bc1b0_1 *a2)
{
    struct s_142e8dac0_0 *v1;
    uint128_t local_38;
    uint128_t local_28;

    a1->f0x104_8 = 1;
    sub_1450bc1b0((void *)a1 + 224, a2);
    v1 = (struct s_142e8dac0_0 *)a1->f0xe8_64;
    local_38 = *(uint128_t *)((void *)v1 + 112);
    sub_144dc3790(&local_38, &local_28);
    *(uint128_t *)a1 = local_28;
    a1->f0x105_8 = (uint8_t)sub_142e8dac0(v1);
    a1->f0x100_32 = 0;
    return;
}

void sub_142e8eb90(void *a1, struct s_142e8eb90_1 *a2)
{
    uint128_t local_38;
    uint128_t local_28;

    a2->f0x158_64 = (uint64_t)a1;
    sub_142e8ec10(a1 + 240, (void *)a2 + 352);
    sub_142e8ec40(a2);
    sub_142e8ec90(a2);
    sub_142e8ed00((void *)a2 + 304);
    local_38 = *(uint128_t *)(a2->f0x178_64 + 112);
    sub_144dc3790(&local_38, &local_28);
    *(uint128_t *)((void *)a2 + 320) = local_28;
    return;
}

void sub_142e8ec10(struct s_142e8ec10_0 *a1, struct s_142e8ef90_0 *a2)
{
    struct s_142e8ef90_0 *v1;

    v1 = (struct s_142e8ef90_0 *)a1->f0x8_64;
    if (v1 == NULL) {
        a1->f0x0_64 = (uint64_t)a2;
    } else {
        sub_142e8ef90(v1, a2);
    }
    a1->f0x8_64 = (uint64_t)a2;
    return;
}

void sub_142e8ec40(struct s_142e8ec40_0 *a1)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)&g_146df5b88;
    v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_146df5b88 = v2;
    a1->f0x150_f32 = f32_fma((float)(int32_t)((uint32_t)v2 & 0x7fff), 0.00012207404f, -2.0f);
    return;
}

uint64_t sub_142e8ec90(struct s_142e8ec90_0 *a1)
{
    sub_142e8ed10(a1);
    a1->f0x84_64 = 0;
    a1->f0x98_64 = 0;
    a1->f0xd0_64 = 0;
    a1->f0x8d_64 = 0;
    a1->f0xa1_64 = 0;
    a1->f0xdc_64 = 0;
    a1->f0xe4_8 = 0;
    *(v256_u *)((void *)a1 + 240) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 251) = v256(0, 0, 0, 0);
    return ((uint64_t (*)(FD_ANYARGS))sub_142e8db30)((void *)a1 + 284);
}

void sub_142e8ed00(struct s_142e8ed00_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0x4_16 = 0;
    return;
}

void sub_142e8ed10(struct s_142e8ed10_0 *a1)
{
    struct s_142e8ed10_33 *v1;
    uint32_t v2;
    uint16_t v3;
    struct s_142e8ed10_34 *v4, *v6;
    uint64_t v5, v11;
    int64_t v7;
    void *v8, *v9, *v12, *v13;
    int32_t v10;
    uint128_t v14, v21;
    float v15, v17, v18, v19, v22, v23, v24, v25, v26, v27, v28, v29;
    uint8_t v16, v20;

    v1 = (struct s_142e8ed10_33 *)sub_14526f780(*(uint32_u *)(a1->f0x178_64 + 156));
    if (v1 != NULL) {
        v2 = v1->f0x1810_32;
        v3 = *(uint16_u *)&g_149e3f4b0;
        if (v3 != 0) {
            v4 = *(ptr_u *)&g_149e3f4a8;
            v5 = v3;
            v6 = v4;
            v7 = v3;
            do {
                v5 = v5 >> 1;
                v8 = (void *)v6 + v5 * 84;
                if (*(uint32_u *)v8 < v2) {
                    v5 = ~v5 + v7;
                    v6 = v8 + 84;
                }
                v7 = v5;
            } while (v7 > 0);
            if ((uint64_t)v6 != (uint64_t)v4 + (uint64_t)v3 * 84 && v6->f0x0_32 == v2) {
                if (v2 == 0x994edfe1) {
                    a1->f0x7c_8 = 0;
                    return;
                }
                v9 = (void *)v6 + 4;
                if (v9 != a1) {
                    v10 = v6->f0x4c_32;
                    a1->f0x48_32 = v10;
                    if (v10 != 0) {
                        v11 = 0;
                        do {
                            v12 = v9 + v11;
                            v13 = (void *)a1 + v11;
                            *(uint32_u *)(v13 + 8) = *(uint32_u *)(v12 + 8);
                            *(uint64_u *)v13 = *(uint64_u *)v12;
                            v11 = v11 + 12;
                        } while ((uint64_t)(((int64_t)v10 << 2) + ((int64_t)v10 << 3)) != v11);
                    }
                }
                a1->f0x4c_32 = v6->f0x50_32;
                a1->f0x7c_8 = 1;
                goto L_142e8edef;
            }
        }
        if (v2 == 0x994edfe1) {
            a1->f0x7c_8 = 0;
            return;
        }
    }
L_142e8edef:
    a1->f0x7d_32 = a1->f0x4c_32 ^ 0x1010101;
    if (a1->f0x48_32 != 0) {
        a1->f0x60_32 = (uint32_t)sub_142e8eac0(a1);
        if (a1->f0x48_32 < 2) {
            a1->f0x64_32 = 0x3f000000;
            a1->f0x68_32 = 0x3f000000;
        } else {
            a1->f0x64_32 = (uint32_t)sub_142e8eac0((void *)a1 + 12);
            if (a1->f0x48_32 < 3) goto L_142e8ee5b;
            a1->f0x68_32 = (uint32_t)sub_142e8eac0((void *)a1 + 24);
            if (a1->f0x48_32 >= 4) {
                v14 = sub_142e8eac0((void *)a1 + 36);
                v15 = as_f32((uint32_t)v14);
                v16 = a1->f0x48_32 > 4;
                goto L_b25;
            }
        }
        v15 = 0.5f;
        v16 = 0;
        goto L_b25;
    }
    a1->f0x60_32 = 0x3f000000;
    a1->f0x64_32 = 0x3f000000;
L_142e8ee5b:
    a1->f0x68_32 = 0x3f000000;
    v15 = 0.5f;
    v16 = 0;
L_b25:
    v17 = *(float_u *)&g_149e3f424;
    a1->f0x58_f32 = f32_fma(v15, *(float_u *)&g_149e3f420 - v17, v17);
    v18 = *(float_u *)&g_149e3f428;
    a1->f0x5c_f32 = f32_fma(v15, *(float_u *)&g_149e3f42c - v18, v18);
    if (v16 == 0) {
        v19 = 0.5f;
        v20 = 0;
    } else {
        v21 = sub_142e8eac0((void *)a1 + 48);
        v19 = as_f32((uint32_t)v21);
        v20 = a1->f0x48_32 > 5;
    }
    v22 = *(float_u *)&g_149e3f3f8;
    a1->f0x50_f32 = f32_fma(v19, *(float_u *)&g_149e3f3f0 - v22, v22);
    v23 = *(float_u *)&g_149e3f3fc;
    a1->f0x54_f32 = f32_fma(v19, *(float_u *)&g_149e3f3f4 - v23, v23) * 0.017453292f;
    if (v20 == 0) {
        v24 = 0.5f;
    } else {
        v24 = as_f32((uint32_t)sub_142e8eac0((void *)a1 + 60));
    }
    v25 = *(float_u *)&g_149e3f404;
    v26 = f32_fma(v24, *(float_u *)&g_149e3f408 - v25, v25);
    a1->f0x6c_f32 = v26;
    v27 = *(float_u *)&g_149e3f414;
    a1->f0x70_f32 = f32_max_x86(v26 - v27, 0.0f);
    v28 = *(float_u *)&g_149e3f40c;
    v29 = f32_fma(v24, *(float_u *)&g_149e3f410 - v28, v28);
    a1->f0x74_f32 = v29;
    a1->f0x78_f32 = f32_max_x86(v29 - v27, 0.0f);
    return;
}

void sub_142e8ef90(struct s_142e8ef90_0 *a1, struct s_142e8ef90_0 *a2)
{
    struct s_142e8ef90_0 *v1;

    v1 = (struct s_142e8ef90_0 *)a1->f0x8_64;
    a2->f0x8_64 = (uint64_t)v1;
    a2->f0x10_64 = (uint64_t)a1;
    if (v1 != NULL) {
        v1->f0x10_64 = (uint64_t)a2;
    }
    a1->f0x8_64 = (uint64_t)a2;
    return;
}

uint64_t sub_142e8efb0(struct s_142e8efb0_0 *a1, int32_t a2, void *a3)
{
    uint64_t v1;

    if (a2 < 1) {
        a1 = NULL;
        return (uint64_t)a1;
    }
    v1 = (uint32_t)a2;
    do {
        if (a1->f0x104_8 == 1 && a1->f0xe8_64 == (uint64_t)a3) {
            return (uint64_t)a1;
        }
        a1 = (void *)a1 + 272;
        v1 = v1 - 1;
    } while (v1 != 0);
    a1 = NULL;
    return (uint64_t)a1;
}

void *sub_142e8efe0(struct s_142e8efe0_0 *a1, struct s_1450bc1b0_1 *a2)
{
    struct s_142e8eb20_0 *v1;

    v1 = (struct s_142e8eb20_0 *)sub_142e8efb0(a1->f0x670_64, a1->f0x678_32, a2);
    if (v1 == NULL) {
        v1 = (struct s_142e8eb20_0 *)sub_142e8f040(a1);
        if (v1 != NULL) {
            sub_142e8eb20(v1, a2);
            a1->f0x67c_32 = a1->f0x67c_32 + 1;
        }
    }
    return (void *)v1;
}

void *sub_142e8f040(struct s_142e8f040_0 *a1)
{
    int32_t v1;
    void *v2;
    uint64_t v3;

    v1 = a1->f0x678_32;
    if (((v1 < 1) | ((int32_t)a1->f0x67c_32 >= v1)) == 0) {
        v2 = (void *)a1->f0x670_64;
        v3 = (uint32_t)v1;
        do {
            if (*(uint8_t *)(v2 + 260) == 0) {
                return v2;
            }
            v2 = v2 + 272;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    return NULL;
}

void sub_142e8f080(struct s_142e8f080_0 *a1, struct s_142e8f080_1 *a2)
{
    struct s_140b2fac0_0 *v1;
    uint16_t v2;

    a1->f0x54_8 = 0;
    a1->f0x59_8 = 1;
    if (a2 == NULL) {
        v1 = NULL;
    } else {
        if (a2->f0x2b58_32 == 1 && (a2->f0xb26f_8 & 8) != 0) {
            a1->f0x55_8 = 1;
            a1->f0x48_32 = 0;
            sub_145224ba0(a1, sub_1451ad2b0(a2->f0x2a78_32), 0);
        }
        v1 = (struct s_140b2fac0_0 *)sub_1451ad2b0(a2->f0x2a78_32);
    }
    v2 = *(uint32_u *)(sub_140b2fa30(v1) + 48);
    if ((v2 >> 12) & 1) {
        a1->f0x57_8 = 1;
    }
    if (((uint8_t)v2 & 1) != 0) {
        a1->f0x58_8 = 1;
    }
    return;
}

void sub_142e8f110(struct s_142e8f110_0 *a1, struct s_1450caf90_0 *a2, struct s_142caa210_2 *a3)
{
    int32_t v1, v3;
    uint32_t v2;
    void *v4, *v5;
    struct s_1452e2b10_0 *v6;
    uint16_t local_a8;
    uint64_t local_a0;
    uint8_t local_98[21];
    uint8_t local_80[67];

    if (a1->f0x0_32 == 0) {
        sub_142caa210(a1, a2, a3); return;
    }
    if (a1->f0xf0_32 == 0) {
        a1 = (void *)a1 + 240;
    } else if (a1->f0x1e0_32 == 0) {
        a1 = (void *)a1 + 480;
    } else {
        if (a1->f0x2d0_32 != 0) {
            if (a1->f0x668_32 == 6) {
                return;
            }
            local_a0 = (uint64_t)a2;
            local_a8 = (uint16_t)sub_1450caf90(a2, &local_a0);
            sub_145072400(local_98, a3);
            *(uint128_u *)&local_80[51] = *(uint128_u *)((void *)a3 + 75);
            *(uint128_t *)&local_80[40] = *(uint128_t *)((void *)a3 + 64);
            v1 = a1->f0x668_32;
            if (v1 <= 5) {
                v2 = a1->f0x660_32;
                v3 = v2 != 5 ? v2 + 1 : 0;
                v4 = (void *)a1 + (int64_t)v3 * 112;
                v5 = v4 + 960;
                if ((void *)v5 != &local_a8) {
                    sub_144fdb1c0(v5, local_a0);
                }
                *(uint64_u *)(v4 + 989) = *(uint64_u *)&local_98[13];
                *(uint128_t *)(v4 + 976) = *(uint128_t *)local_98;
                sub_1453c60b0(v4 + 1000, local_80);
                *(uint64_u *)(v4 + 1024) = *(uint64_u *)&local_80[24];
                *(uint128_u *)(v4 + 1051) = *(uint128_u *)&local_80[51];
                *(uint128_t *)(v4 + 1040) = *(uint128_t *)&local_80[40];
                a1->f0x660_32 = v3;
                a1->f0x668_32 = v1 + 1;
            }
            v6 = (struct s_1452e2b10_0 *)local_a0;
            if (v6 != NULL) {
                sub_1452e2b10(v6, local_a8);
            }
            return;
        }
        a1 = (void *)a1 + 720;
    }
    sub_142caa210(a1, a2, a3); return;
}

int8_t sub_142e8f290(struct s_142e8f290_0 *a1, void *a2)
{
    uint64_t v1, v5;
    int32_t v2, v3;
    uint32_t v4;
    bool v6;
    uint8_t v7;

    if (a1->f0x0_32 != 0) {
        v1 = sub_1406aff30(a1);
        if (*(uint64_u *)v1 == (uint64_t)a2) {
            return 1;
        }
    }
    if (a1->f0xf0_32 != 0) {
        v1 = sub_1406aff30((void *)a1 + 240);
        if (*(uint64_u *)v1 == (uint64_t)a2) {
            return 1;
        }
    }
    if (a1->f0x1e0_32 != 0) {
        v1 = sub_1406aff30((void *)a1 + 480);
        if (*(uint64_u *)v1 == (uint64_t)a2) {
            return 1;
        }
    }
    if (a1->f0x2d0_32 != 0) {
        v1 = sub_1406aff30((void *)a1 + 720);
        if (*(uint64_u *)v1 == (uint64_t)a2) {
            return 1;
        }
    }
    v2 = a1->f0x668_32;
    if (v2 < 1) {
        return 0;
    }
    v3 = a1->f0x664_32 + 1;
    v4 = v2 - 1;
    do {
        v5 = (int64_t)(int32_t)(v3 - (mulhi_s32((uint32_t)v3, 0x2aaaaaab) + (uint32_t)((uint64_t)((int64_t)v3 * 715827883) >> 63)) * 6) * 112;
        v6 = *(uint64_u *)((void *)a1 + 960 + v5 + 8) == (uint64_t)a2;
        v7 = v6;
        if (v6) {
            return v7;
        }
        v3 = v3 + 1;
        v4 = v4 - 1;
    } while (v4 != -1);
    return v7;
}

void sub_142e8f380(struct s_142e8f380_0 *a1, void *a2)
{
    struct s_142e8f380_0 *v1;
    int32_t v2, v6, v8, v10, v11, v13;
    uint64_t v3, v5, v9, v12;
    void *v4, *v14;
    bool v7;
    uint32_t v15;

    if (*(uint64_u *)sub_1406aff30(a1) != (uint64_t)a2) {
        v1 = (void *)a1 + 240;
        if (*(uint64_u *)sub_1406aff30(v1) == (uint64_t)a2) {
            v1->f0xe0_8 = v1->f0xe0_8 | 1;
            return;
        }
        v1 = (void *)a1 + 480;
        if (*(uint64_u *)sub_1406aff30(v1) == (uint64_t)a2) {
            v1->f0xe0_8 = v1->f0xe0_8 | 1;
            return;
        }
        v1 = (void *)a1 + 720;
        if (*(uint64_u *)sub_1406aff30(v1) == (uint64_t)a2) {
            v1->f0xe0_8 = v1->f0xe0_8 | 1;
            return;
        }
        v2 = a1->f0x668_32;
        if (v2 < 1) {
            return;
        }
        v3 = a1->f0x664_32;
        v4 = (void *)a1 + 960;
        v5 = 1;
        for (;;) {
            v6 = v3 + v5;
            v7 = *(uint64_u *)(v4 + (int64_t)(int32_t)(v6 - (mulhi_s32((uint32_t)v6, 0x2aaaaaab) + (uint32_t)((uint64_t)((int64_t)v6 * 715827883) >> 63)) * 6) * 112 + 8) == (uint64_t)a2;
            if (v7) {
                v8 = v2;
                break;
            }
            if ((uint32_t)((uint32_t)-v2 + v5 + 1) == 1) {
                return;
            }
            v5 = (uint32_t)v5 + 1;
        }
        for (;;) {
            if ((int32_t)v5 >= v8) break;
            v9 = v5 + a1->f0x664_32;
            v10 = v9 + 1;
            v11 = v10 - (mulhi_s32((uint32_t)v10, 0x2aaaaaab) + (uint32_t)((uint64_t)((int64_t)v10 * 715827883) >> 63)) * 6;
            v12 = (int64_t)v11 * 112 + (uint64_t)v4;
            v13 = (uint32_t)v9 - (mulhi_s32((uint32_t)v9, 0x2aaaaaab) + (uint32_t)((uint64_t)((int64_t)(int32_t)v9 * 715827883) >> 63)) * 6;
            v14 = v4 + (int64_t)v13 * 112;
            if (v13 != v11) {
                sub_144fdb1c0(v14, *(uint64_u *)(v12 + 8));
            }
            *(uint64_u *)(v14 + 29) = *(uint64_u *)(v12 + 29);
            *(uint128_t *)(v14 + 16) = *(uint128_t *)(v12 + 16);
            sub_1453c60b0(v14 + 40, v12 + 40);
            *(uint64_u *)(v14 + 64) = *(uint64_u *)(v12 + 64);
            *(uint128_u *)(v14 + 91) = *(uint128_u *)(v12 + 91);
            *(uint128_t *)(v14 + 80) = *(uint128_t *)(v12 + 80);
            v5 = (uint32_t)v5 + 1;
            v8 = a1->f0x668_32;
        }
        a1->f0x668_32 = v8 - 1;
        v15 = a1->f0x660_32;
        a1->f0x660_32 = v15 != 0 ? v15 - 1 : 5;
        return;
    }
    v1 = a1;
    v1->f0xe0_8 = v1->f0xe0_8 | 1;
    return;
}

struct s_142e8db30_0 *sub_142e8f560(struct s_142e8db30_0 *a1)
{
    sub_142e8db30(a1);
    return a1;
}

struct s_142e8ed00_0 *sub_142e8f580(struct s_142e8ed00_0 *a1)
{
    sub_142e8ed00(a1);
    return a1;
}

struct s_142e8f5a0_0 *sub_142e8f5a0(struct s_142e8f5a0_0 *a1)
{
    a1->f0x48_32 = 0;
    a1->f0x84_64 = 0;
    a1->f0x98_64 = 0;
    a1->f0xd0_64 = 0;
    a1->f0x8d_64 = 0;
    a1->f0xa1_64 = 0;
    a1->f0xdc_64 = 0;
    a1->f0xe4_8 = 0;
    *(v256_u *)((void *)a1 + 240) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 251) = v256(0, 0, 0, 0);
    sub_142e8f560((void *)a1 + 284);
    sub_142e8f580((void *)a1 + 304);
    a1->f0x158_64 = 0;
    a1->f0x178_64 = 0;
    *(uint128_u *)((void *)a1 + 360) = 0;
    a1->f0x160_64 = (uint64_t)a1;
    a1->f0x150_32 = 0;
    a1->f0x153_32 = 0;
    return a1;
}

int8_t sub_142e8f650(void *a1, struct s_142e8f650_1 *a2)
{
    uint8_t v1, v3, v4;
    uint128_t v2, v5;

    a2->f0x0_64 = 0xbf800000bf800000;
    a2->f0x9_8 = 0;
    if (*(uint8_t *)(a1 + 281) == 1) {
        a2->f0xa_8 = 1;
        a2->f0x8_8 = 1;
        v1 = *(uint8_t *)(a1 + 282);
        a2->f0x9_8 = v1;
        return v1;
    }
    a2->f0x8_8 = 0;
    if (*(uint8_t *)(a1 + 146) == 1) {
        v2 = u128(0xbf800000bf800000, 0xbf800000bf800000);
    } else {
        v3 = *(uint8_t *)(a1 + 145);
        v2 = v_select32x4(v_shl32x4(v_shuffle32x4((uint128_t)v3, (uint128_t)v3, 0, 0, 0, 0), 31), (uint128_t)*(uint64_u *)&g_149e3f4c8, u128(0xbf800000bf800000, 0xbf800000bf800000));
        if (*(uint8_t *)(a1 + 166) == 0) {
            v4 = *(uint8_t *)(a1 + 165);
            v5 = *(uint64_u *)&g_149e3f4c0;
            a2->f0xa_8 = v4 == 0 ? (uint32_t)v3 : 1;
            a2->f0x0_64 = v_select32x4(v_shl32x4(v_shuffle32x4((uint128_t)v4, (uint128_t)v4, 0, 0, 0, 0), 31), v5, v2);
            return v3;
        }
    }
    a2->f0x0_64 = v2;
    a2->f0xa_8 = 1;
    a2->f0x8_8 = 1;
    return 1;
}

void sub_142e8f710(struct s_142e8f710_0 *a1, struct s_142e8f710_1 *a2)
{
    struct s_140cad790_1 *v1;
    struct s_142e8f710_32 *v2, *v4;
    uint64_t v3;
    uint32_t v5;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[16];
    uint8_t local_58[37];

    v1 = (struct s_140cad790_1 *)VCALL(a2, 58)(a2);
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_140cad6d0(a1->f0x178_64, v1, 1, 0, 0, 0, 1, 1, 1, 1) == 0) {
        return;
    }
    v2 = (struct s_142e8f710_32 *)a1->f0x178_64;
    if (VCALL(a2, 62)(a2)   != 0) {
        v2 = (struct s_142e8f710_32 *)VCALL(a2, 62)(a2);
        v3 = sub_144eb3780(v2->f0x9c_32);
        if (v3 != 0) {
            v4 = (struct s_142e8f710_32 *)sub_144eb37f0(v3 + 64);
            v2 = v4 != NULL ? v4 : v2;
        }
    }
    *(uint32_u *)&local_58[24] = a2->f0x10_32;
    local_78 = *(uint128_t *)((void *)v1 + 112);
    sub_144dc3790(&local_78, local_68);
    *(ptr_u *)&local_58[16] = v2;
    local_88 = *(uint128_t *)((void *)v2 + 112);
    sub_144dc3790(&local_88, local_58);
    v5 = *(uint32_u *)&g_149e3f484;
    *(uint32_u *)&local_58[28] = *(uint32_u *)&g_14abbef40;
    *(uint32_u *)&local_58[32] = v5;
    *(uint8_t *)&local_58[36] = 1;
    sub_142e8dba0(a1, local_68);
    return;
}
