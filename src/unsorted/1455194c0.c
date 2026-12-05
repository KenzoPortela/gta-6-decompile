#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455194c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/141440840.h"
#include "unsorted/1452231b0.h"
#include "unsorted/1455db8cc.h"

void sub_1455194c0(struct s_1455194c0_0 *a1, void *a2)
{
    uint32_t v1, v7, v11, v13, v18, v23, v34, v36, v38, v40, v45, v47, v48, v49, v50, v53, v54, v56, v57,
        v58, v59;
    uint64_t v2, v5, v6, v10, v12, v16, v33, v39, v41, v42, v44, v52;
    void *v3, *v4, *v17, *v35, *v37, *v43, *v46, *v51, *v55, *v60;
    uint128_t v8, v9, v14, v15, v19, v20, v21, v22, v30, v31;
    v256_t v24, v25, v26, v27, v28, v29;
    struct s_1455194c0_34 *v32;
    uint8_t local_1a8[64];
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[32];
    uint8_t local_f8[128];

    v1 = a1->f0x4_32;
    *(uint8_t *)&local_1a8[48] = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = a2 + 560;
        v4 = a2 + 1376;
        *(uint64_u *)&local_1a8[56] = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        v5 = 0;
        do {
            v6 = v5 << 2;
            v7 = *(uint32_u *)((void *)a1 + v6 + 8);
            v8 = *(uint128_t *)(v3 + ((uint64_t)(v7 & 0x1fffe) << 3));
            v9 = *(uint128_t *)(v4 + (v7 >> 17 << 4));
            if (*(uint8_t *)&local_1a8[48] == 0) {
                sub_1455db994();
                *(uint8_t *)&local_1a8[48] = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            }
            v10 = (uint64_t)local_f8 + v6;
            if (*(uint64_u *)*(uint64_u *)&local_1a8[56] == 0) {
                *(uint32_u *)v10 = 0;
            }
            v11 = a1->f0x4_32;
            if (v11 == 0) {
                v2 = 0;
            } else {
                v12 = 0;
                do {
                    if (v5 == v12) goto continue_b12;
                    v13 = *(uint32_u *)((void *)a1 + (v12 << 2) + 8);
                    if ((uint16_t)(v7 >> 1) == (uint16_t)(v13 >> 1)) goto continue_b12;
                    v14 = *(uint128_t *)(v3 + ((uint32_t)(uint16_t)(v13 >> 1) << 4));
                    v15 = *(uint128_t *)(v4 + (v13 >> 17 << 4));
                    local_158 = v9;
                    local_168 = v8;
                    local_138 = v15;
                    local_148 = v14;
                    if ((uint8_t)sub_1452231b0(&local_128, local_118, &local_168, &local_158, &local_148, &local_138) == 0) goto continue_b12;
                    if ((v_fcmp_uge32x4(local_128, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v16 = v10 + ((uint64_t)((uint32_t)v12 >> 5) << 2);
                        *(uint32_u *)v16 = *(uint32_u *)v16 | ((uint32_t)1 << ((uint8_t)v12 & 0x1f));
                    }
                continue_b12:
                    v12 = v12 + 1;
                } while (v12 < v11);
                v2 = v11;
            }
            v5 = v5 + 1;
        } while (v5 < (uint32_t)v2);
    }
    if (*(uint8_t *)&local_1a8[48] == 0) {
        sub_1455db994();
        v2 = a1->f0x4_32;
    }
    v17 = (void *)*(uint64_t __seg_gs *)0x58;
    if ((uint32_t)v2 == 0) {
        v18 = 0;
    } else {
        v19 = 0;
        v20 = 0;
        v21 = u128(0x300000002, 0x100000000);
        v22 = u128(0x700000006, 0x500000004);
        v23 = (uint32_t)(v2 + 7) & 0xfffffff8;
        do {
            v24 = concat256_128(v22, v21);
            v25 = v_add32x8(v24, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
            v26 = concat256_128(v20, v19);
            v27 = or256(v_shlv32x8(v256(0x100000001, 0x100000001, 0x100000001, 0x100000001), and256(v24, v256(0x1f0000001f, 0x1f0000001f, 0x1f0000001f, 0x1f0000001f))), v26);
            v19 = trunc128_256(v27);
            v20 = extract128_256(v27, 128);
            v21 = trunc128_256(v25);
            v22 = extract128_256(v25, 128);
            v23 = v23 - 8;
        } while (v23 != 0);
        v28 = zext256_32((uint32_t)(v2 - 1));
        v29 = v_select32x8(v_eq32x8(v24, v_umin32x8(v24, v_shuffle32x8(v28, v28, 0, 0, 0, 0, 0, 0, 0, 0))), v27, v26);
        v30 = trunc128_256(v29) | extract128_256(v29, 128);
        v31 = v30 | v_shuffle32x4(v30, v30, 2, 3, 6, 7);
        v18 = v31 | v_shuffle32x4(v31, v31, 1, 1, 5, 5);
    }
    v32 = *(ptr_u *)v17;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = a1->f0x4_32;
        v18 = v18;
    }
    if ((uint32_t)v2 == 0) {
        return;
    }
    v33 = 0;
    v34 = v18;
    v35 = (void *)a1 + 288;
    do {
        if (!((v34 >> ((uint32_t)v33 & 0x1f)) & 1)) goto continue_b62;
        v36 = a1->f0x11c_32;
        a1->f0x11c_32 = v36 + 1;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v18 = v18;
        }
        v37 = v35 + ((uint64_t)v36 << 2);
        if (v32->f0x1448_64 == 0) {
            *(uint32_u *)v37 = 0;
        }
        v38 = *(uint32_u *)((void *)a1 + (v33 << 2) + 8);
        if (v33 == 0) {
            v39 = 0;
        } else {
            v39 = 0;
            while ((uint16_t)(*(uint32_u *)((void *)a1 + (v39 << 2) + 8) >> 1) != (uint16_t)(v38 >> 1)) {
                v39 = v39 + 1;
                if (v33 == v39) {
                    v39 = (uint32_t)v33;
                    break;
                }
            }
        }
        v40 = a1->f0x4_32;
        if ((uint32_t)v39 < v40) {
            v41 = (uint32_t)v39;
            while ((uint16_t)(*(uint32_u *)((void *)a1 + (v41 << 2) + 8) >> 1) == (uint16_t)(v38 >> 1)) {
                v34 = v34 & ~((uint32_t)1 << ((uint32_t)v41 & 0x1f));
                v42 = v41 + 1;
                v43 = v37 + (v41 >> 5 << 2);
                *(uint32_u *)v43 = *(uint32_u *)v43 | ((uint32_t)1 << ((uint8_t)v41 & 0x1f));
                if (v40 == v42) break;
                v41 = v42;
            }
        }
        if (v34 == 0) {
            v2 = v40;
            v34 = 0;
        } else if (v40 == 0) {
            v2 = 0;
        } else {
            v44 = 0;
            v2 = v40;
            do {
                if (!((v34 >> ((uint32_t)v44 & 0x1f)) & 1)) goto continue_b38;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    *(ptr_u *)&local_1a8[48] = v35;
                    sub_1455db994();
                    v2 = a1->f0x4_32;
                    v18 = v18;
                    v35 = *(ptr_u *)&local_1a8[48];
                }
                if ((uint32_t)v2 == 0) {
                    v45 = (uint32_t)1 << ((uint8_t)v44 & 0x1f);
                    v46 = v37 + (v44 >> 5 << 2);
                    *(uint32_u *)v46 = *(uint32_u *)v46 | v45;
                    v34 = ~v45 & v34;
                } else {
                    v47 = *(uint32_u *)(local_1a8 + (v44 << 2) + 176);
                    v48 = 0;
                    for (;;) {
                        if ((*(uint32_u *)(v37 + ((uint64_t)(v48 >> 5) << 2)) >> (v48 & 0x1f)) & 1 && (((uint32_t)1 << ((uint8_t)v48 & 0x1f)) & v47) != 0) break;
                        v49 = v48 + 1;
                        if ((uint32_t)v2 == v49) {
                            v50 = (uint32_t)1 << ((uint8_t)v44 & 0x1f);
                            v51 = v37 + (v44 >> 5 << 2);
                            *(uint32_u *)v51 = *(uint32_u *)v51 | v50;
                            v34 = ~v50 & v34;
                            break;
                        }
                        v48 = v49;
                    }
                }
            continue_b38:
                v44 = v44 + 1;
            } while (v44 < (uint32_t)v2);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v2 = a1->f0x4_32;
            v18 = v18;
        }
        if ((uint32_t)v2 == 0) {
            v2 = 0;
        } else {
            v52 = 0;
            v53 = ~(*(uint32_u *)v37 | v34) & v18;
            do {
                if (!((v53 >> ((uint32_t)v52 & 0x1f)) & 1)) goto continue_b52;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    *(uint32_u *)&local_1a8[56] = v18;
                    *(ptr_u *)&local_1a8[48] = v35;
                    sub_1455db994();
                    v2 = a1->f0x4_32;
                    v18 = *(uint32_u *)&local_1a8[56];
                    v35 = *(ptr_u *)&local_1a8[48];
                }
                if ((uint32_t)v2 == 0) {
                    v54 = (uint32_t)1 << ((uint8_t)v52 & 0x1f);
                    v55 = v37 + (v52 >> 5 << 2);
                    *(uint32_u *)v55 = *(uint32_u *)v55 | v54;
                    v53 = ~v54 & v53;
                } else {
                    v56 = *(uint32_u *)(local_1a8 + (v52 << 2) + 176);
                    v57 = 0;
                    for (;;) {
                        if ((*(uint32_u *)(v37 + ((uint64_t)(v57 >> 5) << 2)) >> (v57 & 0x1f)) & 1 && (((uint32_t)1 << ((uint8_t)v57 & 0x1f)) & v56) != 0) break;
                        v58 = v57 + 1;
                        if ((uint32_t)v2 == v58) {
                            v59 = (uint32_t)1 << ((uint8_t)v52 & 0x1f);
                            v60 = v37 + (v52 >> 5 << 2);
                            *(uint32_u *)v60 = *(uint32_u *)v60 | v59;
                            v53 = ~v59 & v53;
                            break;
                        }
                        v57 = v58;
                    }
                }
            continue_b52:
                v52 = v52 + 1;
            } while (v52 < (uint32_t)v2);
        }
        if (v34 == 0) break;
    continue_b62:
        v33 = v33 + 1;
    } while (v33 < (uint32_t)v2);
    return;
}
