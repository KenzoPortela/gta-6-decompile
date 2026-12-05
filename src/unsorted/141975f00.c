#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141975f00.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1400f2190.h"
#include "unsorted/140301860.h"
#include "unsorted/140faf700.h"
#include "unsorted/143826180.h"
#include "unsorted/144079490.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1457edb50.h"

void sub_141975f00(void *a1)
{
    struct s_144079490_0 *v1;
    uint16_t v2, v14, v19, v33;
    uint32_t v3, v17, v20, v34;
    uint64_t v4, v5, v6, v7, v18, v21, v22, v24, v25, v29, v30, v31, v36, v40;
    void *v8, *v11, *v12, *v13, *v15, *v16, *v26, *v27, *v32, *v35;
    float v9, v10;
    int64_t v23;
    uint8_t v28;
    int32_t v37, v39;
    bool v38;
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_70[20];

    v1 = *(ptr_u *)&g_14abcd240;
    *(uint64_u *)&local_70[8] = 0;
    *(uint32_u *)&local_70[16] = 0;
    *(uint8_t *)local_70 = 1;
    sub_1457edb50(v1, a1, local_70);
    if (*(int32_u *)&g_148fec940 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_148fec940);
        if (*(uint32_u *)&g_148fec940 == -1) {
            sub_141976410(&g_148fec920);
            sub_1455db934(&g_148fec940);
        }
    }
    v2 = *(uint16_u *)&local_70[16];
    *(v256_t *)&g_148fec920 = *(v256_t *)&g_146173f40;
    if (v2 != 0) {
        v3 = 0;
        v4 = (uint64_t)local_70;
        do {
            v5 = v4 + 8;
            v6 = (uint64_t)v3 * 172;
            v7 = *(uint64_u *)v5 + v6;
            v8 = (void *)(v7 + 4);
            v9 = *(float_u *)(v7 + 20);
            v10 = *(float_u *)(v7 + 52);
            if (!(v9 > 0.0f) || v10 != 0.0f) {
                if (!f32_lessgreater(v9, 0.0f) && !f32_unordered(v9, 0.0f) && v10 > 0.0f) {
                    *(v256_u *)v8 = *(v256_u *)(v7 + 36);
                }
            } else {
                *(v256_u *)(v7 + 36) = *(v256_u *)v8;
            }
            v11 = *(ptr_u *)v5;
            v12 = v11 + v6 + 4;
            if ((uint8_t)sub_141976450(v12) == 0) {
                *(v256_u *)v12 = *(v256_t *)&g_148fec920;
                v11 = *(ptr_u *)v5;
            }
            v13 = v11 + v6 + 36;
            if ((uint8_t)sub_141976450(v13) == 0) {
                *(v256_u *)v13 = *(v256_t *)&g_148fec920;
                v11 = *(ptr_u *)v5;
            }
            v14 = *(uint16_u *)&g_14a4b9988;
            v15 = *(ptr_u *)&g_14a4b9980;
            v16 = v11 + v6;
            if (*(uint8_t *)&g_14a4b9978 == 0) {
                if (v14 != 0) {
                    v17 = *(uint32_u *)v16;
                    v18 = 0;
                    for (;;) {
                        if (*(uint32_u *)(v15 + v18) == v17) {
                            v19 = v14;
                            goto L_b34;
                        }
                        v18 = v18 + 172;
                        if ((uint64_t)v14 * 172 == v18) break;
                    }
                }
            } else if (v14 != 0) {
                v20 = *(uint32_u *)v16;
                v21 = v14;
                v22 = (uint64_t)v15;
                v23 = v14;
                do {
                    v21 = v21 >> 1;
                    v24 = v21 * 172;
                    if (*(uint32_u *)(v22 + v24) < v20) {
                        v21 = ~v21 + v23;
                        v22 = v22 + 172 + v24;
                    }
                    v23 = v21;
                } while (v23 > 0);
                if (v22 != (uint64_t)v14 * 172 + (uint64_t)v15 && *(uint32_u *)v22 == v20) goto continue_b37;
            }
            *(uint8_t *)&g_14a4b9978 = 0;
            if (v14 != *(uint16_u *)&g_14a4b9990) {
                v25 = v14;
                v26 = v16;
                v27 = v15;
                v28 = 0;
            } else {
                v29 = (uint64_t)v14 + 16;
                local_78 = (uint64_t)v16;
                local_80 = v29;
                v27 = (void *)sub_144d9c140(4, v29 * 172);
                v30 = (uint64_t)v14 * 172;
                memcpy(v27, v15, v30);
                v31 = v30 + (uint64_t)v27;
                if (v27 != NULL) {
                    *(uint32_u *)v31 = 0;
                    sub_1419763a0(v31 + 4);
                }
                *(uint32_u *)(v31 + 172) = 0;
                sub_1419763a0(v31 + 176);
                *(uint32_u *)(v31 + 344) = 0;
                sub_1419763a0(v31 + 348);
                *(uint32_u *)(v31 + 516) = 0;
                sub_1419763a0(v31 + 520);
                *(uint32_u *)(v31 + 688) = 0;
                sub_1419763a0(v31 + 692);
                *(uint32_u *)(v31 + 860) = 0;
                sub_1419763a0(v31 + 864);
                *(uint32_u *)(v31 + 1032) = 0;
                sub_1419763a0(v31 + 1036);
                *(uint32_u *)(v31 + 1204) = 0;
                sub_1419763a0(v31 + 1208);
                *(uint32_u *)(v31 + 1376) = 0;
                sub_1419763a0(v31 + 1380);
                *(uint32_u *)(v31 + 1548) = 0;
                sub_1419763a0(v31 + 1552);
                *(uint32_u *)(v31 + 1720) = 0;
                sub_1419763a0(v31 + 1724);
                *(uint32_u *)(v31 + 1892) = 0;
                sub_1419763a0(v31 + 1896);
                *(uint32_u *)(v31 + 2064) = 0;
                sub_1419763a0(v31 + 2068);
                *(uint32_u *)(v31 + 2236) = 0;
                sub_1419763a0(v31 + 2240);
                *(uint32_u *)(v31 + 2408) = 0;
                sub_1419763a0(v31 + 2412);
                *(uint32_u *)(v31 + 2580) = 0;
                v32 = (void *)(v31 + 2584);
                sub_1419763a0(v32);
                if (v15 != NULL) {
                    sub_144d9c130(v15);
                }
                v33 = local_80;
                v28 = *(uint8_t *)&g_14a4b9978;
                v26 = (void *)local_78;
                *(ptr_u *)&g_14a4b9980 = v27;
                *(uint16_u *)&g_14a4b9990 = v33;
                v25 = *(uint16_u *)&g_14a4b9988;
            }
            v34 = v25 + 1;
            *(uint16_u *)&g_14a4b9988 = v34;
            v35 = v27 + (uint64_t)(uint16_t)v25 * 172;
            *(uint32_u *)v35 = *(uint32_u *)v26;
            memcpy(v35 + 4, v16 + 4, 168);
            if ((v28 & 1) != 0) goto continue_b37;
            v19 = v34;
            v15 = v27;
        L_b34:
            if (v19 != 0) {
                v36 = v19;
                sub_1419764e0(v15, v15 + v36 * 172, v36);
            }
            *(uint8_t *)&g_14a4b9978 = 1;
        continue_b37:
            v37 = v3 + 1;
            v38 = v37 >= *(uint16_u *)(v4 + 16);
            v39 = v38 ? 0 : v37;
            v4 = v38 ? 0 : v4;
            v3 = v39;
        } while (((v4 != 0) | (v3 != 0)) != 0);
    }
    if (*(uint16_u *)&local_70[18] != 0) {
        v40 = *(uint64_u *)&local_70[8];
        if (v40 != 0) {
            sub_144d9c130(v40);
        }
    }
    return;
}

struct s_1419763a0_0 *sub_1419763a0(struct s_1419763a0_0 *a1)
{
    sub_141976410(a1);
    sub_141976410((void *)a1 + 32);
    sub_141976430((void *)a1 + 64);
    sub_141976430((void *)a1 + 88);
    *(v256_u *)((void *)a1 + 112) = *(v256_t *)&g_146168980;
    *(uint64_u *)((void *)a1 + 144) = 0x3f4ccccd3f400000;
    *(uint64_u *)((void *)a1 + 152) = 0x40a0000000000000;
    a1->f0xa0_64 = 0x4019999a3f19999a;
    return a1;
}

void *sub_141976410(void *a1)
{
    *(v256_u *)a1 = *(v256_t *)&g_1461689c0;
    return a1;
}

struct s_141976430_0 *sub_141976430(struct s_141976430_0 *a1)
{
    *(uint64_u *)a1 = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 8) = 0x3f8000003f800000;
    a1->f0x10_64 = 0x3f8000003f800000;
    return a1;
}

int32_t sub_141976450(struct s_141976450_0 *a1)
{
    float v1, v3;
    uint32_t v2;

    if (!(a1->f0x10_f32 > 0.0f) || !(a1->f0x14_f32 > 0.0f)) {
        return 0;
    }
    v1 = a1->f0x0_f32;
    if (!(v1 > 0.0f)) {
        return 0;
    }
    if (!(90.0f > v1)) {
        v2 = 0;
    } else {
        v3 = a1->f0x8_f32;
        if ((v_fcmp_uge32x4(0, v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)a1->f0x4_32, 0, 4, 2, 3), (uint128_t)a1->f0xc_32, 0, 1, 4, 3), (uint128_t)a1->f0x18_32, 0, 1, 2, 4)) & u128(0x8000000080000000, 0x8000000080000000)) != 0 || !(90.0f > v3)) {
            v2 = 0;
        } else {
            v2 = a1->f0x1c_f32 > 0.0f;
        }
    }
    return v2;
}

void sub_1419764e0(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v6, v7, v15, v24, v29, v31;
    void *v2, *v3, *v4, *v5, *v11, *v18, *v19, *v20, *v21, *v33, *v34, *v35, *v36, *v37, *v39, *v40, *v41;
    int64_t v8, v9, v10, v13, v14, v16, v17, v23, v25, v26, v27, v28, v30, v32;
    uint32_t v12, v22, v38;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint8_t local_e8[16];

    local_110 = (uint64_t)a2;
    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 5675) {
        if ((int64_t)a3 >= 1) {
            v2 = (void *)local_110;
            do {
                v3 = (void *)local_110;
                sub_143826180(local_e8, a1, v3);
                v4 = *(ptr_u *)local_e8;
                v5 = *(ptr_u *)&local_e8[8];
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v4 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v5)) {
                    sub_1419764e0(v5, v3, a3);
                    local_110 = (uint64_t)v4;
                    v2 = v4;
                } else {
                    sub_1419764e0(a1, v4, a3);
                    v2 = v3;
                    a1 = v5;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 5676) goto L_b1;
            } while (a3 != 0);
        }
        v6 = (v1 >> 2) * 0x82fa0be82fa0be83;
        v7 = v6 - 1;
        local_f8 = v7;
        v8 = v7 >> 1;
        local_100 = v7 * 172 + (uint64_t)a1;
        local_108 = v8 * 172 + (uint64_t)a1;
        v9 = v6 >> 1;
        for (;;) {
            v10 = v9 - 1;
            v11 = a1 + v10 * 172;
            v12 = *(uint32_u *)v11;
            memcpy(local_e8, v11 + 4, 168);
            if (v9 > v8) {
                v13 = v10;
            } else {
                v14 = v10;
                do {
                    v15 = v14 << 1;
                    v16 = v15 + 2;
                    v13 = v15 + 1;
                    if (*(uint32_u *)(a1 + v16 * 172) >= *(uint32_u *)(a1 + v13 * 172)) {
                        v13 = v16;
                    }
                    memcpy(a1 + v14 * 172, a1 + v13 * 172, 172);
                    v14 = v13;
                } while (v14 < v8);
            }
            local_f0 = v10;
            if (((uint8_t)v6 & 1) == 0 && v13 == v8) {
                memcpy(local_108, local_100, 172);
                v13 = local_f8;
            }
            if (v13 >= v9) {
                for (;;) {
                    v17 = (v13 - 1) >> 1;
                    v18 = a1 + v17 * 172;
                    if (*(uint32_u *)v18 >= v12) break;
                    memcpy(a1 + v13 * 172, v18, 172);
                    if (v17 < v9) {
                        v13 = v17;
                        break;
                    }
                    v13 = v17;
                }
            }
            v19 = a1 + v13 * 172;
            *(uint32_u *)v19 = v12;
            memcpy(v19 + 4, local_e8, 168);
            if (v9 > 1) {
                v9 = local_f0;
            } else {
                break;
            }
        }
        v20 = (void *)local_110;
        if ((int64_t)((uint64_t)v20 - (uint64_t)a1) < 173) {
            return;
        }
        for (;;) {
            v21 = v20 - 172;
            v22 = *(uint32_u *)v21;
            memcpy(local_e8, v20 - 168, 168);
            memcpy(v21, a1, 172);
            v23 = (uint64_t)v21 - (uint64_t)a1;
            v24 = (v23 >> 2) * -9008875012741874045;
            v25 = v24 - 1;
            v26 = v25 >> 1;
            if (v26 < 1) {
                v27 = 0;
            } else {
                v28 = 0;
                do {
                    v29 = v28 << 1;
                    v30 = v29 + 2;
                    v27 = v29 + 1;
                    if (*(uint32_u *)(a1 + v30 * 172) >= *(uint32_u *)(a1 + v27 * 172)) {
                        v27 = v30;
                    }
                    memcpy(a1 + v28 * 172, a1 + v27 * 172, 172);
                    v28 = v27;
                } while (v28 < v26);
            }
            if (((uint8_t)v24 & 1) == 0 && v27 == v26) {
                memcpy(a1 + v26 * 172, a1 + v25 * 172, 172);
                v27 = v25;
            }
            if (v27 < 1) goto continue_b46;
            for (;;) {
                v31 = v27 - 1;
                v32 = v31 >> 1;
                v33 = a1 + v32 * 172;
                if (*(uint32_u *)v33 >= v22) break;
                memcpy(a1 + v27 * 172, v33, 172);
                if (v31 <= 1) {
                    v27 = 0;
                    break;
                }
                v27 = v32;
            }
        continue_b46:
            v34 = a1 + v27 * 172;
            *(uint32_u *)v34 = v22;
            memcpy(v34 + 4, local_e8, 168);
            if (v23 <= 172) {
                return;
            }
            v20 = v21;
        }
    }
L_b1:
    v35 = (void *)local_110;
    v36 = a1 + 172;
    if (((v36 == v35) | (a1 == v35)) != 0) {
        return;
    }
    v37 = a1;
    do {
        v38 = *(uint32_u *)(v37 + 172);
        memcpy(local_e8, v36 + 4, 168);
        if (v38 >= *(uint32_u *)a1) {
            if (v38 >= *(uint32_u *)(v36 - 172)) {
                v39 = v36;
            } else {
                v40 = v36;
                for (;;) {
                    v39 = v40 - 172;
                    memcpy(v40, v39, 172);
                    if (v38 < *(uint32_u *)(v40 - 344)) {
                        v40 = v39;
                    } else {
                        break;
                    }
                }
            }
        } else {
            sub_140301860(a1, v36, v37 + 344);
            v39 = a1;
        }
        *(uint32_u *)v39 = v38;
        memcpy(v39 + 4, local_e8, 168);
        v41 = v36 + 172;
        v37 = v36;
        v36 = v41;
    } while (v36 != v35);
    return;
}
