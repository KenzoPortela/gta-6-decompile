#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1412b9900.h"
#include "unsorted/140001000.h"
#include "unsorted/140005970.h"
#include "unsorted/140006180.h"
#include "unsorted/140007980.h"
#include "unsorted/140019da0.h"
#include "unsorted/14002cd70.h"
#include "unsorted/140035fd0.h"
#include "unsorted/14004c030.h"
#include "unsorted/1400548c0.h"
#include "unsorted/140058f30.h"
#include "unsorted/1400637d0.h"
#include "unsorted/1400919e0.h"
#include "unsorted/140188d30.h"
#include "unsorted/140450d10.h"
#include "unsorted/140454290.h"
#include "unsorted/140454a40.h"
#include "unsorted/140455620.h"
#include "unsorted/140465670.h"
#include "unsorted/14049fe10.h"
#include "unsorted/140571bc0.h"
#include "unsorted/1406127e0.h"
#include "unsorted/140759c40.h"
#include "unsorted/1407f2f60.h"
#include "unsorted/1408b0e80.h"
#include "unsorted/1408b1290.h"
#include "unsorted/1408b1620.h"
#include "unsorted/1408b1670.h"
#include "unsorted/14094f5e0.h"
#include "unsorted/1409ab5e0.h"
#include "unsorted/140b381e0.h"
#include "unsorted/140c4ff40.h"
#include "unsorted/1410f9a70.h"
#include "unsorted/1410f9b50.h"
#include "unsorted/141102d60.h"
#include "unsorted/1411cfd50.h"
#include "unsorted/1412bacb0.h"
#include "unsorted/1418d8b20.h"
#include "unsorted/1420784d0.h"
#include "unsorted/14235f6b0.h"
#include "unsorted/1424e5370.h"
#include "unsorted/142e7e900.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e523e0.h"
#include "unsorted/145220e00.h"
#include "unsorted/145224170.h"
#include "unsorted/145285440.h"
#include "unsorted/1452b1490.h"
#include "unsorted/1452d56f0.h"
#include "unsorted/1453defa0.h"
#include "unsorted/145429be0.h"
#include "unsorted/14555be80.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"

int32_t sub_1412b9900(struct s_1412b9900_0 *a1, struct s_1412b9900_1 *a2, struct s_1412b9900_2 *a3, struct s_1410f9b50_0 *a4)
{
    uint32_t v1, v2, v5, v6, v7, v10, v12, v15, v16, v17, v19, v20, v21, v28, v29, v31;
    void *v3, *v11;
    struct s_1412b9900_32 *v4;
    uint64_t v8, v9, v18, v22, v23, v26, v27, v30, v32, v33;
    int32_t v13, v24;
    struct s_14049fe10_0 *v14;
    struct s_1410f9b50_3 *v25;
    uint8_t local_1298[60];
    uint8_t local_125a[26];
    uint32_t local_1240;
    uint32_t local_123c;
    uint64_t local_1238;
    uint64_t local_1230;
    uint128_t local_1228;
    uint8_t local_1218[24];
    uint8_t local_1200[8];
    uint8_t local_10f8[216];
    uint8_t local_1020[136];
    uint8_t local_e78[1202];
    uint8_t local_9b0[16];
    uint8_t local_9a0[2400];

    __chkstk();
    if ((~a1->f0x2b4_32 & 0x3fffff) == 0) {
        v1 = 0xffffffff;
    } else {
        v2 = a1->f0x8_32;
        if (v2 == 0x1ffff) {
            v3 = NULL;
        } else {
            v4 = *(ptr_u *)&g_14ab7f648;
            v5 = v2 & 0x1ffff;
            v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
            if ((v2 ^ v6) > 0x1ffff || (v7 = v4->f0x30_32, (v6 & v7) != v7)) {
                v3 = NULL;
            } else {
                v3 = (void *)(v5 * v4->f0x8_32 + v4->f0x0_64);
            }
        }
        sub_145285ab0(local_10f8);
        *(uint16_u *)&local_e78[1200] = 16;
        sub_140454a40(a1, (void *)a1 + 1680, (void *)a1 + 328, a3, 10, local_10f8);
        sub_144e523e0(&local_1238, a3->f0x69c_32);
        v8 = local_1238;
        v9 = (uint64_t)(uint32_t)v8 * 0x5cdcfaa7 + (v8 >> 32);
        local_1238 = v9;
        *(uint32_u *)&local_e78[1052] = (uint16_t)v9;
        if ((~a1->f0x4e4_32 & 0x3fffff) != 0) {
            sub_140456040(local_10f8, (void *)a1 + 1252);
        } else {
            sub_145288b90(local_1020, (void *)a1 + 472);
        }
        v10 = *(uint32_u *)&local_e78[944];
        local_1228 = *(uint128_t *)((void *)a3 + 1664);
        if ((uint8_t)sub_140451eb0(a1->f0x8_32, local_1218, local_1218, a3->f0x630_32, v10, 0xffffffff, &local_1228) != 0) {
            *(uint8_t *)&local_e78[1060] = 0;
        }
        v11 = (void *)a2 + 56;
        v12 = (uint32_t)sub_1412b9de0(v11, local_10f8);
        if (v12 != -1) {
            v13 = a1->f0x250_32;
            if (v13 >= 0) {
                v14 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec8e0 + 144) + ((int64_t)v13 << 3));
                local_123c = 0;
                if (v3 != NULL) {
                    sub_1412bac50(v3, &local_123c);
                    v15 = local_123c;
                    if (((v14 == NULL) | (v15 == 0)) == 0) {
                        *(uint32_u *)&local_125a[14] = v12;
                        *(uint32_u *)&local_125a[22] = 0;
                        *(uint32_u *)local_1200 = 64;
                        *(uint32_u *)&local_125a[18] = a1->f0x2b4_32;
                        for (;;) {
                            v16 = *(uint32_u *)&local_125a[18];
                            *(uint32_u *)&local_1200[4] = 0;
                            sub_1452b1490(v16, local_1020, local_1200, 0);
                            v17 = *(uint32_u *)&local_1200[4];
                            *(uint64_u *)&local_125a[2] = v17;
                            if (v17 == 0) break;
                            *(uint64_u *)&local_125a[2] = *(uint64_u *)&local_125a[2] << 2;
                            *(ptr_u *)&local_9b0[8] = local_9a0;
                            *(uint64_u *)local_9b0 = 300;
                            v18 = 0;
                            do {
                                v19 = *(uint32_u *)(local_1298 + v18 + 160);
                                *(uint32_u *)&local_1298[56] = v19;
                                if ((uint8_t)sub_14049fe10(v14, v19, 0, 0) != 0) {
                                    sub_140058f30(local_9b0, *(uint32_u *)&local_1298[56]);
                                }
                                v18 = v18 + 4;
                            } while (*(uint64_u *)&local_125a[2] != v18);
                            sub_14555be80(local_9b0);
                            v20 = *(uint32_u *)&local_9b0[4];
                            if (v20 == 0) {
                                *(uint32_u *)&local_125a[2] = 2;
                            } else {
                                sub_14235f6b0(v20, *(uint64_u *)&local_9b0[8], &local_1240);
                                v21 = local_1240;
                                local_1230 = 0;
                                *(uint32_u *)&local_1298[56] = v21;
                                *(uint32_u *)&local_e78[944] = v21;
                                v22 = local_1238;
                                v23 = (uint64_t)(uint32_t)v22 * 0x5cdcfaa7 + (v22 >> 32);
                                local_1238 = v23;
                                *(uint16_u *)local_125a = v23;
                                *(uint32_u *)&local_e78[1052] = (uint16_t)v23;
                                v24 = a1->f0x250_32;
                                if (v24 < 0) {
                                    v25 = NULL;
                                } else {
                                    v26 = sub_140950110((uint32_t)v24, *(uint32_u *)&local_1298[56], &local_1230, local_125a);
                                    v25 = (struct s_1410f9b50_3 *)local_1230;
                                    *(uint32_u *)&local_e78[92] = v26;
                                }
                                sub_1410f9b50(a4, local_1020, *(uint32_u *)&local_1298[56], v25);
                                v27 = sub_1412b9de0(v11, local_10f8);
                                if ((uint32_t)v27 == -1) {
                                    *(uint32_u *)&local_125a[2] = 2;
                                } else {
                                    sub_1410f9a70(v11, (uint32_t)v27, *(uint32_u *)&local_125a[14]);
                                    v28 = a2->f0x4_32;
                                    *(uint32_u *)&local_125a[2] = 0;
                                    *(uint32_u *)&local_125a[14] = v27;
                                    a2->f0x4_32 = v28 + 1;
                                    v29 = *(uint32_u *)&local_1298[56];
                                    *(uint32_u *)((void *)a2 + ((uint64_t)v28 << 2) + 8) = v27;
                                    *(uint32_u *)&local_125a[18] = v29;
                                }
                            }
                            *(uint32_u *)&local_9b0[4] = 0;
                            v30 = *(uint64_u *)&local_9b0[8];
                            if ((uint64_t)local_9a0 != v30 && v30 != 0) {
                                sub_144d9c130(v30);
                            }
                            if (*(uint32_u *)&local_125a[2] != 0) break;
                            v31 = *(uint32_u *)&local_125a[22] + 1;
                            *(uint32_u *)&local_125a[22] = v31;
                            if (v31 == (v15 < 2 ? v15 : 2)) break;
                        }
                    }
                }
            }
        }
        *(uint64_u *)&local_e78[208] = 22;
        sub_1452858a0(local_e78);
        *(uint64_u *)&local_1020[128] = 16;
        *(uint32_u *)&local_1020[108] = 0;
        v32 = *(uint64_u *)&local_1020[112];
        if (v32 != 0) {
            sub_144d9c130(v32);
        }
        *(uint32_u *)&local_1020[104] = 0;
        *(uint64_u *)&local_1020[112] = 0;
        sub_145224170(*(uint64_u *)&local_1020[88]);
        *(uint32_u *)&local_10f8[204] = 0;
        v33 = *(uint64_u *)&local_10f8[208];
        if (v33 != 0) {
            sub_144d9c130(v33);
            v1 = v12;
        } else {
            v1 = v12;
        }
    }
    return v1;
}

int32_t sub_1412b9de0(struct s_1412b9de0_0 *a1, struct s_1412b9e20_1 *a2)
{
    if ((uint8_t)sub_1453df180(a1->f0x0_16, a1->f0x8_64) == 0) {
        return 0xffffffff;
    }
    return sub_1412b9e20(a1->f0x8_64, a2);
}

int32_t sub_1412b9e20(struct s_1412b9e20_0 *a1, struct s_1412b9e20_1 *a2)
{
    uint32_t v1, v3, v9, v12;
    uint8_t v2;
    void *v4, *v5, *v6, *v7;
    uint16_t v8;
    uint64_t v10, v11;
    uint8_t local_818[16];
    uint8_t local_808[16];
    uint8_t local_7f8[32];
    uint8_t local_7d8[32];
    uint8_t local_7b8[32];
    uint8_t local_798[32];
    uint8_t local_778[352];
    uint8_t local_4f8[1042];
    uint16_t local_48;

    if (a1->f0x0_16 == 0) {
        return 0xffffffff;
    }
    if (a1->f0x84_32 == a1->f0x80_32) {
        return 0xffffffff;
    }
    sub_145285ab0(local_778);
    local_48 = 0;
    sub_1408b1290(local_778);
    sub_1412ba0d0(local_778, a2);
    *(uint8_t *)&local_4f8[1041] = 0;
    v1 = a1->f0x8_32;
    v2 = a1->f0x84_8;
    a1->f0x8_32 = v1 + 1;
    *(uint8_t *)((void *)a1 + v1 + 12) = v2;
    v3 = a1->f0x84_32;
    a1->f0x84_32 = v3 + 1;
    v4 = (void *)a1 + (uint64_t)v3 * 56;
    *(uint128_u *)(v4 + 136) = 0;
    v5 = v4 + 152;
    *(uint64_u *)v5 = 0xffffffff0001ffff;
    *(uint8_t *)(v4 + 160) = 0;
    *(uint64_u *)(v4 + 164) = 0xffffffffffffffff;
    *(uint8_t *)(v4 + 172) = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint32_u *)(v4 + 176) = 0;
    }
    v6 = v4 + 180;
    *(uint32_u *)v6 = 0xfffcffff;
    v7 = v4 + 184;
    *(uint16_u *)v7 = 0;
    *(uint8_t *)(v4 + 186) = 0;
    sub_1412ba0c0(local_808, a1);
    sub_140c50210(local_818, *(uint16_u *)local_808, *(uint64_u *)&local_808[8]);
    *(v256_u *)local_798 = v256(0, 0, 0, 0);
    *(v256_u *)local_7b8 = v256(0, 0, 0, 0);
    v8 = a2->f0x730_16;
    *(v256_u *)local_7d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_7f8 = v256(0, 0, 0, 0);
    v9 = (uint32_t)sub_1412ba300(v5, local_7f8, local_7d8, local_778, v8, local_7b8, local_798, local_818);
    if (v9 == -1) {
        sub_1411cfe90(a1);
    } else {
        *(uint32_u *)v6 = a2->f0x63c_32;
        *(uint8_t *)v7 = a2->f0x691_8;
        *(uint8_t *)(v4 + 185) = a2->f0x696_8;
    }
    sub_1452d56f0(&local_48);
    *(uint64_u *)&local_4f8[208] = 22;
    sub_1452858a0(local_4f8);
    *(uint64_u *)&local_778[344] = 16;
    *(uint32_u *)&local_778[324] = 0;
    v10 = *(uint64_u *)&local_778[328];
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    *(uint32_u *)&local_778[320] = 0;
    *(uint64_u *)&local_778[328] = 0;
    sub_145224170(*(uint64_u *)&local_778[304]);
    *(uint32_u *)&local_778[204] = 0;
    v11 = *(uint64_u *)&local_778[208];
    if (v11 != 0) {
        sub_144d9c130(v11);
        v12 = v9;
    } else {
        v12 = v9;
    }
    return v12;
}

struct s_1412ba0c0_0 *sub_1412ba0c0(struct s_1412ba0c0_0 *a1, void *a2)
{
    a1->f0x8_64 = (uint64_t)a2;
    a1->f0x0_16 = *(uint16_u *)a2;
    return a1;
}

void sub_1412ba0d0(struct s_1412ba0d0_0 *a1, struct s_1412ba0f0_1 *a2)
{
    sub_1412ba0f0(a1, a2);
    a1->f0x6c7_8 = 1;
    return;
}

struct s_1412ba0f0_0 *sub_1412ba0f0(struct s_1412ba0f0_0 *a1, struct s_1412ba0f0_1 *a2)
{
    bool v1;
    uint32_t v2, v7;
    void *v3;
    v256_t v4, v5, v6;

    memcpy(a1, a2, 136);
    a1->f0x88_32 = a2->f0x88_32;
    a1->f0x8c_32 = a2->f0x8c_32;
    a1->f0x90_32 = a2->f0x90_32;
    a1->f0x94_8 = a2->f0x94_8;
    *(uint128_u *)((void *)a1 + 152) = *(uint128_u *)((void *)a2 + 152);
    a1->f0xa8_32 = a2->f0xa8_32;
    *(uint128_u *)((void *)a1 + 172) = *(uint128_u *)((void *)a2 + 172);
    *(uint128_u *)((void *)a1 + 184) = *(uint128_u *)((void *)a2 + 184);
    v1 = (void *)a2 == a1;
    if (!v1) {
        a1->f0xcc_32 = 0;
        v2 = a2->f0xcc_32;
        if (v2 != 0) {
            v3 = (void *)a2->f0xd0_64;
            sub_1418d8b20((void *)a1 + 200, v2);
            memcpy(a1->f0xd0_64, v3, (uint64_t)v2 << 2);
            a1->f0xcc_32 = v2;
        }
    }
    sub_145288b90((void *)a1 + 216, (void *)a2 + 216);
    sub_1408b1670((void *)a1 + 336, (void *)a2 + 336);
    a1->f0x264_32 = a2->f0x264_32;
    *(uint128_t *)((void *)a1 + 624) = *(uint128_t *)((void *)a2 + 624);
    sub_1408b1620((void *)a1 + 640, (void *)a2 + 640);
    v4 = *(v256_u *)((void *)a2 + 720);
    v5 = *(v256_u *)((void *)a2 + 752);
    v6 = *(v256_u *)((void *)a2 + 784);
    *(v256_u *)((void *)a1 + 804) = *(v256_u *)((void *)a2 + 804);
    *(v256_u *)((void *)a1 + 784) = v6;
    *(v256_u *)((void *)a1 + 752) = v5;
    *(v256_u *)((void *)a1 + 720) = v4;
    if (!v1) {
        a1->f0x354_32 = 0;
        v7 = a2->f0x354_32;
        if (v7 != 0) {
            if (a1->f0x350_32 < v7) {
                a1->f0x350_32 = v7;
            }
            memcpy((void *)a1 + 864, (void *)a2 + 864, (uint64_t)v7 << 5);
            a1->f0x354_32 = v7;
        }
    }
    a1->f0x624_8 = a2->f0x624_8;
    a1->f0x620_32 = a2->f0x620_32;
    memcpy((void *)a1 + 1584, (void *)a2 + 1584, 242);
    return a1;
}

int32_t sub_1412ba300(struct s_1412ba300_0 *a1, void *a2, void *a3, struct s_1412bacb0_0 *a4, uint16_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v8;
    struct s_1412ba300_32 *v2;
    uint16_t v3, v7;
    void *v4, *v6;
    struct s_1412ba500_0 *v5;
    uint8_t local_d8[16];
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[32];

    sub_141102d60(a1);
    sub_1412bacb0(a4);
    if ((uint8_t)sub_145285a40(a4, 0) == 0) {
        v1 = 0xffffffff;
    } else {
        v2 = (struct s_1412ba300_32 *)a8;
        v3 = a5;
        v4 = (void *)a7;
        v5 = *(ptr_u *)&g_14a922f10;
        sub_140c50210(local_d8, v2->f0x0_16, v2->f0x8_64);
        v6 = (void *)a6;
        v7 = *(uint16_u *)local_d8;
        v8 = *(uint64_u *)&local_d8[8];
        *(v256_u *)local_68 = *(v256_u *)v4;
        *(v256_u *)local_88 = *(v256_u *)v6;
        *(v256_u *)local_a8 = *(v256_u *)a3;
        *(v256_u *)local_c8 = *(v256_u *)a2;
        v1 = sub_1412ba420(v5, local_c8, local_a8, a4, v3 | 0x10, local_88, local_68, v7, v8, a1);
        a1->f0x4_32 = v1;
    }
    return v1;
}

int32_t sub_1412ba420(struct s_1412ba500_0 *a1, void *a2, void *a3, void *a4, uint16_t a5, uint64_t a6, uint64_t a7, uint16_t a8, uint64_t a9, uint64_t a10)
{
    void *v1;
    uint16_t v2;
    uint64_t v3, v4;
    uint8_t local_d8[16];
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[32];

    v1 = (void *)a6;
    v2 = a8;
    v3 = a9;
    v4 = a10;
    *(v256_u *)local_68 = *(v256_u *)a7;
    *(v256_u *)local_88 = *(v256_u *)v1;
    *(v256_u *)local_a8 = *(v256_u *)a3;
    *(v256_u *)local_c8 = *(v256_u *)a2;
    sub_140c50210(local_d8, v2, v3);
    return sub_1412ba500(a1, a4, a5, local_d8, v4, local_c8, local_a8, local_88, local_68);
}

int32_t sub_1412ba500(struct s_1412ba500_0 *a1, uint64_t a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    struct s_1412ba500_32 *v1;
    uint64_t v2, v3, v4, v6, v24, v30, v31, v32, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47,
        v48, v49, v50, v61;
    bool v5, v9, v33, v55, v63, v68, v72;
    void *v7, *v8, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v25, *v51,
        *v59;
    struct s_1412ba0f0_1 *v22;
    struct s_1412ba500_33 *v23;
    struct s_1412ba500_37 *v26;
    uint32_t v27, v28, v29, v52, v53, v54, v57, v58, v62, v64, v66;
    struct s_1412ba500_34 *v34;
    struct s_1412ba500_35 *v35;
    struct s_1412ba500_36 *v36;
    uint16_t v56, v60;
    int64_t v65, v67, v69, v70, v71;
    uint8_t local_58[16];
    uint32_t local_44;

    v1 = *(ptr_u *)&g_14926a9a8;
    *(uint64_u *)&local_58[8] = a2;
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 != 0x1fffe) goto continue_1412ba544;
        return 0xffffffff;
    continue_1412ba544:
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 != v4) {
            v2 = v5 ? v2 : v4;
        } else {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            v8 = v7 + v1->f0x8_32 * (uint32_t)v2;
            v9 = v7 == NULL;
            if (v9 || v1->f0x18_64 == 0) {
                if (v9) {
                    return 0xffffffff;
                }
            } else {
                sub_14004c030(v1, v8);
            }
            v10 = v8 + 1072;
            v11 = v8 + 344;
            *(uint128_u *)v11 = 0;
            v12 = v8 + 360;
            *(uint64_u *)v12 = 0;
            v13 = v8 + 704;
            *(uint128_t *)v13 = 0;
            v14 = v8 + 720;
            *(uint64_u *)v14 = 0;
            v15 = v8 + 872;
            *(uint128_u *)v15 = 0;
            v16 = v8 + 888;
            *(uint64_u *)v16 = 0;
            v17 = v8 + 1040;
            *(uint128_t *)v17 = 0;
            v18 = v8 + 1056;
            *(uint64_u *)v18 = 0;
            sub_145285ab0(v10);
            v19 = v8 + 2912;
            *(uint16_u *)v19 = 0;
            sub_1408b1290(v10);
            v20 = v8 + 2952;
            v21 = v8 + 2928;
            *(uint64_u *)v21 = 0x1ffff00000000;
            *(uint8_t *)(v8 + 2936) = 37;
            *(uint32_u *)(v8 + 2940) = 0;
            *(uint8_t *)(v8 + 2944) = 0;
            sub_140c50080(v20);
            sub_1408b0fa0(v8);
            sub_1408b0fa0(v8);
            v22 = *(ptr_u *)&local_58[8];
            sub_1412ba0f0(v10, v22);
            v23 = (struct s_1412ba500_33 *)a7;
            sub_1409ab8a0(v19, (void *)v22 + 1840);
            *(uint16_u *)v21 = a3;
            v24 = a5;
            *(uint128_u *)v20 = *(uint128_u *)a4;
            *(uint64_u *)(v8 + 2968) = v24;
            if (((uint8_t)a3 & 2) == 0) {
                v25 = v8 + 2930;
                if ((*(uint8_t *)v25 & 1) == 0) {
                    if (((uint8_t)a3 & 0x10) == 0) {
                        sub_140019da0(*(uint32_u *)(v8 + 2656), &local_44);
                        if ((uint8_t)sub_1420784d0(local_44) != 0) goto L_b13;
                    }
                    if ((uint8_t)sub_1424e5370(v10) == 0) {
                        v26 = *(ptr_u *)&g_14926a9a8;
                        sub_1408b0e80(v8);
                        v27 = ((uint64_t)v8 - v26->f0x0_64) / v26->f0x8_32;
                        v28 = (*(uint32_u *)(v26->f0x28_64 + ((uint64_t)v27 << 2)) & 0xfffe0000) | v27;
                        v29 = v28 < 0xfffe0000 ? v28 + 0x20000 : (v27 & 0x1ffff) | 0x20000;
                        v30 = v26->f0x20_64;
                        v26->f0x10_32 = v26->f0x10_32 - 1;
                        v31 = v29 & 0x1ffff;
                        for (;;) {
                            *(uint32_u *)(v26->f0x28_64 + (v31 << 2)) = ((uint32_t)v30 & 0x1ffff) | (v29 & 0xfffe0000);
                            v32 = v26->f0x20_64;
                            v33 = v30 == v32;
                            v26->f0x20_64 = v33 ? (v30 & 0xffffffff00000000) + v31 + 0x100000000 : v32;
                            if (v30 != v32) {
                                v30 = v33 ? v30 : v32;
                            } else {
                                break;
                            }
                        }
                        if (v26->f0x18_64 == 0) {
                            return 0xffffffff;
                        }
                        sub_140189080(v26, v8);
                        return 0xffffffff;
                    }
                    *(uint8_t *)v25 = *(uint8_t *)v25 | 1;
                }
            }
        L_b13:
            v34 = (struct s_1412ba500_34 *)a6;
            v35 = (struct s_1412ba500_35 *)a9;
            v36 = (struct s_1412ba500_36 *)a8;
            if (v34->f0x8_64 == 0) {
                v37 = __clobbered_rcx;
            } else {
                v38 = *(uint64_u *)v12;
                if (v38 != 0) {
                    ((fn_t)v38)(((uint64_t)v8 + 23) & 0xfffffffffffffff0, __noarg, v34);
                    v34 = (struct s_1412ba500_34 *)a6;
                }
                v39 = v34->f0x0_64;
                if (v39 == 0) {
                    v40 = v34->f0x8_64;
                    if (v40 == 0) {
                        *(uint128_u *)v11 = 0;
                        *(uint64_u *)v12 = 0;
                        v37 = __clobbered_rcx;
                    } else {
                        *(uint64_u *)(((uint64_t)v8 + 23) & 0xfffffffffffffff0) = v40;
                        *(ptr_u *)v11 = (void *)sub_142e7e900;
                        *(ptr_u *)(v8 + 352) = (void *)sub_145220e00;
                        *(uint64_u *)v12 = 0;
                        v37 = (uint64_t)sub_145220e00;
                    }
                } else {
                    ((fn_t)v34->f0x10_64)(((uint64_t)v8 + 23) & 0xfffffffffffffff0, v39, v34);
                    *(uint64_u *)v11 = v34->f0x8_64;
                    *(uint64_u *)(v8 + 352) = v34->f0x10_64;
                    *(uint64_u *)v12 = v34->f0x18_64;
                    v37 = __clobbered_rcx;
                }
            }
            if (v23->f0x8_64 != 0) {
                v41 = *(uint64_u *)v14;
                if (v41 != 0) {
                    ((fn_t)v41)(((uint64_t)v8 + 383) & 0xfffffffffffffff0);
                    v37 = __clobbered_rcx;
                }
                v42 = v23->f0x0_64;
                if (v42 == 0) {
                    v43 = v23->f0x8_64;
                    if (v43 == 0) {
                        *(uint128_u *)v13 = 0;
                        *(uint64_u *)v14 = 0;
                    } else {
                        *(uint64_u *)(((uint64_t)v8 + 383) & 0xfffffffffffffff0) = v43;
                        *(ptr_u *)v13 = (void *)sub_1406127e0;
                        *(ptr_u *)(v8 + 712) = (void *)sub_145220e00;
                        *(uint64_u *)v14 = 0;
                        v37 = (uint64_t)sub_145220e00;
                    }
                } else {
                    ((fn_t)v23->f0x10_64)(((uint64_t)v8 + 383) & 0xfffffffffffffff0, v42);
                    *(uint64_u *)v13 = v23->f0x8_64;
                    *(uint64_u *)(v8 + 712) = v23->f0x10_64;
                    *(uint64_u *)v14 = v23->f0x18_64;
                    v37 = __clobbered_rcx;
                }
            }
            if (v36->f0x8_64 != 0) {
                v44 = *(uint64_u *)v16;
                if (v44 != 0) {
                    ((fn_t)v44)(((uint64_t)v8 + 743) & 0xfffffffffffffff0);
                    v37 = __clobbered_rcx;
                }
                v45 = v36->f0x0_64;
                if (v45 == 0) {
                    v46 = v36->f0x8_64;
                    if (v46 == 0) {
                        *(uint128_u *)v15 = 0;
                        *(uint64_u *)v16 = 0;
                    } else {
                        *(uint64_u *)(((uint64_t)v8 + 743) & 0xfffffffffffffff0) = v46;
                        *(ptr_u *)v15 = (void *)sub_1406127e0;
                        *(ptr_u *)(v8 + 880) = (void *)sub_145220e00;
                        *(uint64_u *)v16 = 0;
                        v37 = (uint64_t)sub_145220e00;
                    }
                } else {
                    ((fn_t)v36->f0x10_64)(((uint64_t)v8 + 743) & 0xfffffffffffffff0, v45);
                    *(uint64_u *)v15 = v36->f0x8_64;
                    *(uint64_u *)(v8 + 880) = v36->f0x10_64;
                    *(uint64_u *)v16 = v36->f0x18_64;
                    v37 = __clobbered_rcx;
                }
            }
            if (v35->f0x8_64 != 0) {
                v47 = *(uint64_u *)v18;
                if (v47 != 0) {
                    ((fn_t)v47)(((uint64_t)v8 + 911) & 0xfffffffffffffff0);
                    v37 = __clobbered_rcx;
                }
                v48 = v35->f0x0_64;
                if (v48 == 0) {
                    v49 = v35->f0x8_64;
                    if (v49 == 0) {
                        *(uint128_u *)v17 = 0;
                        *(uint64_u *)v18 = 0;
                    } else {
                        *(uint64_u *)(((uint64_t)v8 + 911) & 0xfffffffffffffff0) = v49;
                        *(ptr_u *)v17 = (void *)sub_142e7e900;
                        *(ptr_u *)(v8 + 1048) = (void *)sub_145220e00;
                        *(uint64_u *)v18 = 0;
                        v37 = (uint64_t)sub_145220e00;
                    }
                } else {
                    ((fn_t)v35->f0x10_64)(((uint64_t)v8 + 911) & 0xfffffffffffffff0, v48);
                    *(uint64_u *)v17 = v35->f0x8_64;
                    *(uint64_u *)(v8 + 1048) = v35->f0x10_64;
                    *(uint64_u *)v18 = v35->f0x18_64;
                    v37 = __clobbered_rcx;
                }
            }
            v50 = sub_140005970((v37 & 0xffffffffffffff00) | *(uint8_t *)(v8 + 1369));
            v51 = v8 + 2930;
            v52 = *(uint16_u *)v51;
            *(uint16_u *)v51 = ((uint8_t)v50 != 0 ? v52 : v52 | 0x10) | 4;
            v53 = a1->f0x0_32;
            for (;;) {
                if ((v53 & 0x10000ff) == 0) {
                    v54 = a1->f0x0_32;
                    v55 = v53 == v54;
                    a1->f0x0_32 = v55 ? v53 | 0x1000000 : v54;
                    if (v53 != v54) {
                        v53 = v55 ? (uint64_t)v53 : (uint64_t)v54;
                        continue;
                    }
                    v56 = a1->f0x28_16;
                    a1->f0x28_16 = v56 + 1;
                    v57 = v56 + (uint64_t)(*(uint32_u *)&g_149254a38 << 22) + 0x40000;
                    *(uint32_u *)v8 = v57;
                    v58 = a1->f0x1c_32;
                    v59 = (void *)a1->f0x20_64;
                    a1->f0x1c_32 = v58 + 1;
                    *(ptr_u *)(v59 + ((uint64_t)v58 << 3)) = v8;
                    a1->f0x38_32 = a1->f0x38_32 + 1;
                    if (((uint8_t)a3 & 8) != 0) {
                        a1->f0x2c_32 = a1->f0x2c_32 + 1;
                    }
                    if (((uint8_t)a3 & 0x40) != 0) {
                        a1->f0x30_32 = a1->f0x30_32 + 1;
                    }
                    if ((uint8_t)sub_145429be0(*(uint32_u *)(*(uint64_u *)&local_58[8] + 1592)) != 0) {
                        a1->f0x34_32 = a1->f0x34_32 + 1;
                    }
                    if ((uint8_t)sub_145429be0(*(uint32_u *)(v8 + 2664)) == 0 && (*(uint8_t *)v21 & 0x24) == 0) {
                        v60 = *(uint16_u *)v51;
                        if (((uint8_t)v60 & 2) == 0) {
                            *(uint16_u *)v51 = v60 | 2;
                        }
                    }
                    sub_140465670(a1);
                    return v57;
                }
                v61 = v53;
                v62 = a1->f0x0_32;
                v63 = v53 == v62;
                a1->f0x0_32 = v63 ? v53 + 0x10000 : v62;
                if (v53 != v62) {
                    v53 = v63 ? v61 : (uint64_t)v62;
                    continue;
                }
                v64 = ((uint32_t)a1->f0x10_64 >> 7) & 0xffffff;
                v65 = a1->f0x10_64;
                v66 = v64;
                while (v66 != 0) {
                    if (v65 < 4294967296) {
                        pause();
                        v65 = a1->f0x10_64;
                    } else {
                        v67 = a1->f0x10_64;
                        v68 = v65 == v67;
                        a1->f0x10_64 = v68 ? v65 + -4294967296 : v67;
                        v69 = v68 ? v65 : v67;
                        if (v65 == v69) goto L_b66;
                        v65 = v69;
                    }
                    v66 = v66 - 1;
                }
                v70 = a1->f0x10_64;
                do {
                    *(uint64_u *)local_58 = v70;
                    for (; v70 <= 4294967295; v70 = *(uint64_u *)local_58) {
                        if ((uint8_t)sub_140006180((void *)a1 + 16, 1, local_58) != 0) goto L_b66;
                    }
                    v71 = a1->f0x10_64;
                    v72 = v70 == v71;
                    a1->f0x10_64 = v72 ? v70 + -4294967296 : v71;
                    v70 = v72 ? v70 : v71;
                } while (*(uint64_u *)local_58 != (uint64_t)v70);
            L_b66:
                v53 = v61;
            }
        }
    }
}

void sub_1412bac50(void *a1, void *a2)
{
    uint32_t v1, v3, v5;
    uint64_t v2;
    struct s_1412bac50_32 *v4;
    void *v6;

    v1 = *(uint32_u *)(a1 + 72);
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    for (;;) {
        v3 = *(uint32_u *)(a1 + (v2 << 2) + 40);
        if ((v3 & 0x3f8000) == 0x168000) break;
        v2 = v2 + 1;
        if (v1 == v2) {
            return;
        }
    }
    v4 = *(ptr_u *)&g_14ab7f7f8;
    v5 = v3 & 0x7fff;
    if ((~*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & v4->f0x30_32) == 0) {
        v6 = (void *)v4->f0x0_64;
        if (v6 != NULL) {
            *(uint32_u *)a2 = *(uint32_u *)(v6 + v5 * v4->f0x8_32 + 12);
        }
    }
    return;
}
