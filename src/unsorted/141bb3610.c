#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141bb3610.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140005030.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140035c00.h"
#include "unsorted/140049600.h"
#include "unsorted/1400919e0.h"
#include "unsorted/1400f3720.h"
#include "unsorted/1401f2f70.h"
#include "unsorted/140455620.h"
#include "unsorted/1404a1f50.h"
#include "unsorted/1404a24f0.h"
#include "unsorted/1406529a0.h"
#include "unsorted/14094f5e0.h"
#include "unsorted/140b381e0.h"
#include "unsorted/140f698a0.h"
#include "unsorted/1412b9900.h"
#include "unsorted/143100960.h"
#include "unsorted/143885160.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e929d0.h"
#include "unsorted/144f16110.h"
#include "unsorted/14518c6d0.h"
#include "unsorted/145224170.h"
#include "unsorted/145285440.h"
#include "unsorted/145289d30.h"
#include "unsorted/1458a3ac0.h"

void sub_141bb3610(struct s_141bb3610_0 *a1, struct s_141bb3610_1 *a2, struct s_141bb3610_2 *a3, uint8_t a4)
{
    uint64_t v1, v2, v3, v4, v9, v15, v16, v17, v18, v23, v30, v31, v32, v33, v36, v39, v40, v41, v42,
        v45, v48, v49;
    uint128_t v5, v19;
    uint32_t v6, v7, v8, v13, v20, v21, v22, v27, v34, v38, v43, v47;
    void *v10, *v11, *v12, *v14, *v24, *v25, *v26, *v28;
    uint8_t v29;
    int32_t v35, v44;
    struct s_143100960_3 *v37;
    struct s_143100960_3 *v46;
    uint8_t local_814[4];
    uint64_t local_810;
    uint8_t local_808[112];
    uint8_t local_798[216];
    uint8_t local_6c0[136];
    uint8_t local_518[1202];

    if ((a1->f0x2cc_32 | a1->f0x2bc_32) == 0) {
        return;
    }
    if (a1->f0x550_8 == 1) {
        a2->f0x14_32 = 0;
        *(uint8_t *)&local_814[3] = a4;
        v1 = a2->f0x18_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
        a2->f0x18_64 = 0;
        a2->f0x10_32 = 0;
        if (a1->f0x55c_32 != 0) {
            v2 = 0;
            v3 = 0;
            do {
                v4 = a1->f0x560_64 + v2;
                v5 = *(uint64_u *)(v4 + 8);
                v6 = *(uint32_u *)v4;
                v7 = *(uint32_u *)(v4 + 108);
                v8 = a2->f0x14_32;
                if (v8 != a2->f0x10_32) {
                    v9 = v8;
                } else {
                    sub_141bb4660((void *)a2 + 16, (v8 < 2 ? 1 : v8 >> 1) + v8);
                    v9 = a2->f0x14_32;
                }
                v10 = (void *)a2->f0x18_64;
                v3 = v3 + 1;
                a2->f0x14_32 = v9 + 1;
                v11 = v10 + (uint64_t)(uint32_t)v9 * 20;
                *(uint32_u *)v11 = v6;
                *(uint64_u *)(v11 + 4) = v_shuffle32x4(v5, v5, 1, 0, 6, 7);
                *(uint32_u *)(v11 + 12) = 0xffffffff;
                *(uint32_u *)(v11 + 16) = v7;
                v2 = v2 + 112;
            } while (v3 < a1->f0x55c_32);
        }
        v12 = (void *)a1 + 616;
        if ((void *)&a2->f0x10_32 != v12) {
            a1->f0x26c_32 = 0;
            v13 = a2->f0x14_32;
            if (v13 != 0) {
                v14 = (void *)a2->f0x18_64;
                sub_1458a3ac0(v12, v13);
                memcpy(a1->f0x270_64, v14, ((uint64_t)v13 << 2) + ((uint64_t)v13 << 4));
                a1->f0x26c_32 = v13;
            }
        }
        if (*(uint8_t *)&local_814[3] != 0) {
            a2->f0x24_32 = 0;
            v15 = a2->f0x28_64;
            if (v15 != 0) {
                sub_144d9c130(v15);
            }
            a2->f0x28_64 = 0;
            a2->f0x20_32 = 0;
            if (a1->f0x56c_32 != 0) {
                v16 = 0;
                v17 = 0;
                do {
                    v18 = a1->f0x570_64 + v16;
                    v19 = *(uint64_u *)(v18 + 8);
                    v20 = *(uint32_u *)v18;
                    v21 = *(uint32_u *)(v18 + 108);
                    v22 = a2->f0x24_32;
                    if (v22 != a2->f0x20_32) {
                        v23 = v22;
                    } else {
                        sub_141bb4660((void *)a2 + 32, (v22 < 2 ? 1 : v22 >> 1) + v22);
                        v23 = a2->f0x24_32;
                    }
                    v24 = (void *)a2->f0x28_64;
                    v17 = v17 + 1;
                    a2->f0x24_32 = v23 + 1;
                    v25 = v24 + (uint64_t)(uint32_t)v23 * 20;
                    *(uint32_u *)v25 = v20;
                    *(uint64_u *)(v25 + 4) = v_shuffle32x4(v19, v19, 1, 0, 6, 7);
                    *(uint32_u *)(v25 + 12) = 0xffffffff;
                    *(uint32_u *)(v25 + 16) = v21;
                    v16 = v16 + 112;
                } while (v17 < a1->f0x56c_32);
            }
            v26 = (void *)a1 + 632;
            if ((void *)&a2->f0x20_32 != v26) {
                a1->f0x27c_32 = 0;
                v27 = a2->f0x24_32;
                if (v27 != 0) {
                    v28 = (void *)a2->f0x28_64;
                    sub_1458a3ac0(v26, v27);
                    memcpy(a1->f0x280_64, v28, ((uint64_t)v27 << 2) + ((uint64_t)v27 << 4));
                    a1->f0x27c_32 = v27;
                }
            }
        }
    } else {
        sub_141bb3cc0(a1, a2, 1);
        sub_141bb3cc0(a1, a2, 0);
    }
    sub_145285ab0(local_798);
    *(uint16_u *)&local_518[1200] = 16;
    *(uint64_u *)&local_518[976] = 0x3f800000;
    *(uint64_u *)&local_518[984] = 0;
    *(uint64_u *)&local_518[992] = 0x3f80000000000000;
    *(uint64_u *)&local_518[1000] = 0;
    *(uint64_u *)&local_518[1008] = 0;
    *(uint64_u *)&local_518[1016] = 0x3f800000;
    *(uint128_t *)&local_518[1024] = 0;
    *(uint32_u *)&local_518[948] = a3->f0x634_32;
    *(uint32_u *)&local_518[952] = 5;
    *(uint16_u *)&local_518[964] = a3->f0x644_16;
    *(uint8_t *)&local_518[1042] = 0;
    *(uint8_t *)&local_518[1045] = 1;
    *(uint8_t *)local_798 = 1;
    *(uint8_t *)&local_518[1108] = 1;
    *(uint8_t *)&local_518[117] = 1;
    *(uint8_t *)&local_518[1120] = 10;
    v29 = a3->f0x6c4_8;
    *(uint8_t *)local_808 = 0;
    *(uint32_u *)&local_808[8] = 0;
    *(uint32_u *)&local_808[20] = 0xffffffff;
    *(v256_u *)&local_808[56] = v256(0, 0, 0, 0);
    *(v256_u *)&local_808[76] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_808[108] = 0x1010101;
    *(uint8_t *)&local_518[1092] = v29;
    *(uint8_t *)&local_518[1184] = 1;
    *(uint32_u *)&local_808[4] = a3->f0x630_32;
    *(uint64_u *)&local_808[12] = a3->f0x2d4_64;
    *(uint32_u *)&local_808[24] = a3->f0x69c_32;
    *(uint8_t *)&local_808[50] = 0;
    *(uint16_u *)&local_808[48] = 0;
    *(uint128_t *)&local_808[32] = *(uint128_t *)((void *)a3 + 1664);
    *(uint8_t *)&local_808[48] = a3->f0x6fd_8;
    *(uint8_t *)&local_518[128] = a3->f0x300_8;
    *(uint8_t *)&local_518[131] = a3->f0x303_8;
    *(uint64_u *)&local_518[134] = a3->f0x306_64;
    *(uint32_u *)&local_518[124] = a3->f0x2fc_32;
    *(uint8_t *)&local_518[108] = a3->f0x2ec_8;
    *(uint64_u *)&local_518[1096] = a3->f0x6c8_64;
    *(uint32_u *)&local_518[1104] = 0xffffffff;
    if (a2->f0x14_32 != 0) {
        v30 = 0;
        v31 = 0;
        v32 = 0;
        do {
            if (a1->f0x550_8 == 1) {
                sub_140456040(local_798, a1->f0x560_64 + v32);
            } else {
                v33 = a2->f0x18_64 + v30;
                v34 = *(uint32_u *)v33;
                *(uint32_u *)&local_518[944] = v34;
                v35 = *(uint32_u *)(v33 + 4);
                local_810 = 0;
                *(uint32_u *)&local_518[88] = v35;
                if (v35 < 0) {
                    v36 = v34;
                    v37 = NULL;
                } else {
                    *(uint16_u *)local_814 = a3->f0x69c_16;
                    *(uint32_u *)&local_518[92] = (uint32_t)sub_140950110((uint32_t)v35, v34, &local_810, local_814);
                    v36 = *(uint32_u *)&local_518[944];
                    v37 = (struct s_143100960_3 *)local_810;
                }
                sub_1404a1f50(local_808, local_6c0, v36, v37);
            }
            v38 = (uint32_t)sub_1412b9de0((void *)a2 + 56, local_798);
            if (v38 != -1) {
                *(uint32_u *)(a2->f0x18_64 + v30 + 12) = v38;
            }
            v31 = v31 + 1;
            v30 = v30 + 20;
            v32 = v32 + 112;
        } while (v31 < a2->f0x14_32);
    }
    if (a2->f0x24_32 != 0) {
        v39 = 0;
        v40 = 0;
        v41 = 0;
        for (;;) {
            if (a1->f0x550_8 == 1) {
                sub_140456040(local_798, a1->f0x570_64 + v41);
            } else {
                v42 = a2->f0x28_64 + v39;
                v43 = *(uint32_u *)v42;
                *(uint32_u *)&local_518[944] = v43;
                v44 = *(uint32_u *)(v42 + 4);
                local_810 = 0;
                *(uint32_u *)&local_518[88] = v44;
                if (v44 > -1) {
                    *(uint16_u *)local_814 = a3->f0x69c_16;
                    *(uint32_u *)&local_518[92] = (uint32_t)sub_140950110((uint32_t)v44, v43, &local_810, local_814);
                    v45 = *(uint32_u *)&local_518[944];
                    v46 = (struct s_143100960_3 *)local_810;
                } else {
                    v45 = v43;
                    v46 = NULL;
                }
                sub_1404a1f50(local_808, local_6c0, v45, v46);
            }
            v47 = (uint32_t)sub_1412b9de0((void *)a2 + 56, local_798);
            if (v47 != -1) {
                *(uint32_u *)(a2->f0x28_64 + v39 + 12) = v47;
            }
            v40 = v40 + 1;
            if (v40 >= a2->f0x24_32) break;
            v39 = v39 + 20;
            v41 = v41 + 112;
        }
    }
    *(uint64_u *)&local_518[208] = 22;
    sub_1452858a0(local_518);
    *(uint64_u *)&local_6c0[128] = 16;
    *(uint32_u *)&local_6c0[108] = 0;
    v48 = *(uint64_u *)&local_6c0[112];
    if (v48 != 0) {
        sub_144d9c130(v48);
    }
    *(uint32_u *)&local_6c0[104] = 0;
    *(uint64_u *)&local_6c0[112] = 0;
    sub_145224170(*(uint64_u *)&local_6c0[88]);
    *(uint32_u *)&local_798[204] = 0;
    v49 = *(uint64_u *)&local_798[208];
    if (v49 != 0) {
        sub_144d9c130(v49);
    }
    return;
}

void sub_141bb3cc0(struct s_141bb3cc0_0 *a1, void *a2, uint8_t a3)
{
    uint8_t v1;
    uint64_t v2, v5, v6, v9, v10, v11, v14, v16, v17, v23, v30, v36, v37, v38, v39;
    uint32_t v3, v4, v7, v13, v22, v25, v28, v31, v32, v34, v35;
    void *v8, *v12, *v15, *v18, *v19, *v20, *v21, *v24, *v27, *v33;
    struct s_141bb3cc0_32 *v26, *v29;
    uint8_t local_89;
    uint64_t local_88;
    uint32_t local_7c;
    uint8_t local_78[56];

    v1 = a3 ^ 1;
    v2 = (uint32_t)v1 << 4;
    v3 = *(uint32_u *)((void *)a1 + v2 + 700);
    if (v3 == 0) {
        return;
    }
    v4 = *(uint32_u *)((void *)a1 + ((uint64_t)v1 << 2) + 688);
    local_7c = v4;
    if ((~v4 & 0x3fffff) == 0) {
        return;
    }
    local_89 = a3;
    *(ptr_u *)&local_78[32] = a2;
    *(ptr_u *)&local_78[16] = (void *)a1 + 328;
    v5 = v2 + 696;
    *(uint128_t *)local_78 = 0;
    *(uint64_u *)&local_78[24] = v5;
    v6 = *(uint64_u *)((void *)a1 + v5 + 8);
    *(uint64_u *)&local_78[40] = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 4);
    *(uint64_u *)&local_78[48] = v6;
    v7 = 0;
    v8 = NULL;
    v9 = 0;
    v10 = 0;
    do {
        v11 = v7;
        local_88 = (uint64_t)v8;
        if (v9 != v11) {
            v12 = (void *)local_88;
            v8 = v12;
        } else {
            v13 = (v7 < 2 ? 1 : v7 >> 1) + v7;
            v12 = (void *)sub_144d9c140(4, (uint64_t)v13 << 2);
            if (v7 != 0) {
                memcpy(v12, local_88, v11 << 2);
            }
            v14 = local_88;
            if (v14 != 0) {
                sub_144d9c130(v14);
            }
            *(ptr_u *)&local_78[8] = v12;
            *(uint32_u *)local_78 = v13;
            v11 = v13;
            v8 = v12;
        }
        v15 = *(ptr_u *)&local_78[48];
        v16 = v9 + 1;
        *(uint32_u *)&local_78[4] = v16;
        v17 = v10 + 24;
        *(uint32_u *)(v12 + (v9 << 2)) = *(uint32_u *)(v15 + v10);
        v7 = v11;
        v9 = v16;
        v10 = v17;
    } while (*(uint64_u *)&local_78[40] != v10);
    v18 = (void *)(*(uint64_u *)&local_78[16] + (a3 != 0 ? (uint64_t)0 : 144));
    v19 = (void *)(*(uint64_u *)&local_78[32] + (v2 + 16));
    sub_141bb4040(a1, sub_144e929d0(local_7c), v18, local_78, v19);
    v20 = *(ptr_u *)(v19 + 8);
    v21 = v19 + 4;
    v22 = *(uint32_u *)v21;
    v23 = *(uint64_u *)&local_78[24];
    if (v22 != 0) {
        v24 = (void *)a1 + v23;
        v25 = *(uint32_u *)(v24 + 4);
        if (v25 != 0) {
            v26 = *(ptr_u *)(v24 + 8);
            v27 = v20;
            do {
                v28 = *(uint32_u *)v27 & 0x3fffff;
                v29 = v26;
                v30 = ((uint64_t)v25 << 3) + ((uint64_t)v25 << 4);
                do {
                    v31 = v29->f0x0_32 & 0x3fffff;
                    if ((uint8_t)(v28 != 0x3fffff ? (uint32_t)((v31 == v28) & (v31 != 0x3fffff)) : (uint32_t)(v31 == 0x3fffff)) == 1) {
                        v32 = v29->f0x4_32;
                        *(uint32_u *)(v27 + 4) = v32 > 0xfffeffff ? 0xffffffff : v32 >> 16;
                        *(uint32_u *)(v27 + 8) = v29->f0x4_16;
                        break;
                    }
                    v29 = (void *)v29 + 24;
                    v30 = v30 - 24;
                } while (v30 != 0);
                v27 = v27 + 20;
            } while ((uint64_t)v27 != (uint64_t)v20 + (uint64_t)v22 * 20);
        }
    }
    if (local_89 == 0) {
        v33 = (void *)a1 + 632;
        if (v19 != v33) {
            a1->f0x27c_32 = 0;
            v34 = *(uint32_u *)v21;
            if (v34 != 0) {
                sub_1458a3ac0(v33, v34);
                memcpy(a1->f0x280_64, v20, ((uint64_t)v34 << 2) + ((uint64_t)v34 << 4));
                a1->f0x27c_32 = v34;
            }
        }
    } else if ((void *)v19 != &a1->f0x268_32) {
        a1->f0x26c_32 = 0;
        v35 = *(uint32_u *)v21;
        if (v35 != 0) {
            v36 = ((uint64_t)v35 << 2) + ((uint64_t)v35 << 4);
            if (a1->f0x268_32 < v35) {
                v37 = a1->f0x270_64;
                if (v37 != 0) {
                    sub_144d9c130(v37);
                }
                a1->f0x270_64 = 0;
                a1->f0x268_32 = 0;
                v38 = sub_144d9c140(4, v36);
                a1->f0x270_64 = v38;
                if (v38 == 0) {
                    __trap("bp");
                }
                a1->f0x268_32 = v35;
            }
            memcpy(a1->f0x270_64, v20, v36);
            a1->f0x26c_32 = v35;
        }
    }
    v39 = *(uint64_u *)&local_78[8];
    if (v39 != 0) {
        sub_144d9c130(v39);
    }
    return;
}

uint64_t sub_141bb4040(struct s_141bb4040_0 *a1, struct s_141bb4040_1 *a2, struct s_1404a24f0_1 *a3, struct s_141bb4040_3 *a4, uint64_t a5)
{
    uint32_t v1, v2, v3, v8, v10, v11, v14, v15, v19, v20, v25, v26, v27, v31, v34, v35, v36, v44, v45,
        v56, v57, v63, v64, v70, v73, v74, v76;
    uint64_t v4, v6, v7, v9, v12, v17, v22, v23, v24, v28, v39, v41, v42, v47, v50, v59, v60, v61, v65,
        v71;
    struct s_141bb4040_32 *v5;
    void *v13, *v16, *v18, *v29, *v30, *v51, *v52, *v54, *v55, *v58, *v68, *v69, *v78, *v79, *v80;
    struct s_141bb4040_33 *v21;
    int32_t v32, v37, v38, v40, v46, v72, v75, v81;
    int64_t v33;
    struct s_141bb4040_34 *v43;
    struct s_141bb4040_35 *v48;
    struct s_141bb4040_36 *v49;
    struct s_141bb4040_37 *v53;
    struct s_141bb4040_39 *v62;
    struct s_141bb4040_40 *v66;
    struct s_141bb4040_41 *v67;
    struct s_141bb4040_43 *v77;
    uint8_t local_198[52];
    uint8_t local_164[12];
    uint32_t local_158;
    uint32_t local_154;

    if (a1 != NULL) {
        v1 = a1->f0x2bc_32;
        v2 = a1->f0x2cc_32;
        if ((v1 | v2) != 0) {
            v3 = a1->f0x2b0_32;
            if ((~v3 & 0x3fffff) != 0) {
                v4 = sub_144e929d0(v3);
                if (v4 == (uint64_t)a2) {
                    v5 = (struct s_141bb4040_32 *)a5;
                    if (v1 == 0) {
                        return v4;
                    }
                    v6 = 8;
                    v7 = 0;
                    for (;;) {
                        v8 = v5->f0x4_32;
                        v9 = a1->f0x2c0_64 + v6;
                        v10 = *(uint32_u *)(v9 - 8);
                        v11 = *(uint32_u *)v9;
                        if (v8 != v5->f0x0_32) {
                            v12 = v8;
                            v13 = (void *)v5->f0x8_64;
                        } else {
                            v14 = (v8 < 2 ? 1 : v8 >> 1) + v8;
                            v13 = (void *)sub_144d9c140(4, ((uint64_t)v14 << 2) + ((uint64_t)v14 << 4));
                            v15 = v5->f0x4_32;
                            if (v15 != 0) {
                                v16 = (void *)v5->f0x8_64;
                                *(ptr_u *)&local_164[4] = v13;
                                memcpy(v13, v16, ((uint64_t)v15 << 2) + ((uint64_t)v15 << 4));
                                v5 = (struct s_141bb4040_32 *)a5;
                                v13 = *(ptr_u *)&local_164[4];
                            }
                            v17 = v5->f0x8_64;
                            if (v17 != 0) {
                                *(ptr_u *)&local_164[4] = v13;
                                sub_144d9c130(v17);
                                v13 = *(ptr_u *)&local_164[4];
                                v5 = (struct s_141bb4040_32 *)a5;
                            }
                            v5->f0x8_64 = (uint64_t)v13;
                            v5->f0x0_32 = v14;
                            v12 = v5->f0x4_32;
                        }
                        v7 = v7 + 1;
                        v5->f0x4_32 = v12 + 1;
                        v18 = v13 + (uint64_t)(uint32_t)v12 * 20;
                        *(uint32_u *)v18 = v10;
                        *(uint32_u *)(v18 + 4) = 0xffffffff;
                        *(uint32_u *)(v18 + 12) = 0xffffffff;
                        *(uint32_u *)(v18 + 16) = v11;
                        v4 = a1->f0x2bc_32;
                        if (v7 >= v4) {
                            return v4;
                        }
                        v6 = v6 + 24;
                    }
                }
            }
            v19 = a1->f0x2b4_32;
            v20 = ~v19;
            if ((v20 & 0x3fffff) == 0) {
                return v20;
            }
            v4 = sub_144e929d0(v19);
            v21 = (struct s_141bb4040_33 *)a5;
            if (v4 != (uint64_t)a2 || v2 == 0) {
                return v4;
            }
            v22 = 8;
            v23 = 0;
            for (;;) {
                v24 = a1->f0x2d0_64 + v22;
                v25 = *(uint32_u *)(v24 - 8);
                v26 = *(uint32_u *)v24;
                v27 = v21->f0x4_32;
                if (v27 != v21->f0x0_32) {
                    v28 = v27;
                } else {
                    sub_141bb4660(v21, (v27 < 2 ? 1 : v27 >> 1) + v27);
                    v21 = (struct s_141bb4040_33 *)a5;
                    v28 = v21->f0x4_32;
                }
                v29 = (void *)v21->f0x8_64;
                v23 = v23 + 1;
                v21->f0x4_32 = v28 + 1;
                v30 = v29 + (uint64_t)(uint32_t)v28 * 20;
                *(uint32_u *)v30 = v25;
                *(uint32_u *)(v30 + 4) = 0xffffffff;
                *(uint32_u *)(v30 + 12) = 0xffffffff;
                *(uint32_u *)(v30 + 16) = v26;
                v4 = a1->f0x2cc_32;
                if (v23 >= v4) {
                    return v4;
                }
                v22 = v22 + 24;
            }
        }
    }
    v4 = sub_1404a24f0(a2->f0x3c8_16, a3, &local_158, &local_154, local_164);
    v31 = local_154;
    if (v31 == 0) {
        return v4;
    }
    v32 = a4->f0x4_32 - 1;
    if (v32 < 0) {
        return (uint32_t)v32;
    }
    v33 = (uint64_t)(uint32_t)v32 + 1;
    v34 = 0;
    for (;;) {
        v35 = *(uint32_u *)(a4->f0x8_64 + (v33 << 2) - 4);
        v36 = ~v35;
        if ((v36 & 0x3fffff) == 0) {
            v4 = v36;
            goto continue_b28;
        }
        v4 = sub_144f16110(v35);
        if ((uint8_t)v4 == 0) goto continue_b28;
        v4 = sub_144e929d0(v35);
        if (v4 == 0) goto continue_b28;
        v4 = sub_1438853b0(a2->f0x3c8_16, a3, v4);
        if ((uint8_t)v4 == 0) goto continue_b28;
        v4 = v34;
        *(uint32_u *)(local_198 + (v4 << 2) + 80) = v35;
        if (v34 == 59) {
            v34 = 60;
            break;
        }
        v34 = v34 + 1;
    continue_b28:
        if (v33 <= 1) {
            if (v34 != 0) break;
            return v4;
        }
        v33 = v33 - 1;
    }
    v37 = local_158;
    v38 = v37 > 1 ? v37 : 1;
    v39 = *(uint64_u *)&g_146df5b88;
    v4 = (uint64_t)(uint32_t)v39 * 0x5cdcfaa7 + (v39 >> 32);
    *(uint64_u *)&g_146df5b88 = v4;
    v40 = f32_to_i32_trunc((float)(int32_t)(v31 - v38 + 1) * 3.0517578e-5f * (float)(int32_t)((uint32_t)v4 & 0x7fff)) + v38;
    if (v40 == 1) {
        v41 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
        v42 = (uint64_t)(uint32_t)v41 * 0x5cdcfaa7 + (v41 >> 32);
        *(uint64_u *)&g_146df5b88 = v42;
        v43 = (struct s_141bb4040_34 *)a5;
        v44 = *(uint32_u *)(local_198 + ((uint64_t)f32_to_i32_trunc((float)(int32_t)v34 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v41 & 0x7fff)) << 2) + 80);
        v45 = v43->f0x4_32;
        v46 = f32_to_i32_trunc((float)(int32_t)((uint32_t)v42 & 0x7fff) * (3.0517578e-5f * (float)*(int32_u *)local_164));
        if (v45 != v43->f0x0_32) {
            v47 = v45;
        } else {
            v48 = (struct s_141bb4040_35 *)a5;
            sub_141bb4660(v48, (v45 > 1 ? v45 >> 1 : 1) + v45);
            v47 = v48->f0x4_32;
        }
        v49 = (struct s_141bb4040_36 *)a5;
        v50 = (uint32_t)v47;
        v51 = (void *)v49->f0x8_64;
        v49->f0x4_32 = v47 + 1;
        v52 = v51 + v50 * 20;
        *(uint32_u *)v52 = v44;
        *(uint32_u *)(v52 + 4) = 0xffffffff;
        *(uint32_u *)(v52 + 12) = 0xffffffff;
        *(uint32_u *)(v52 + 16) = v46;
        return v50 * 5;
    }
    if (v40 < 2) {
        return v4;
    }
    v53 = (struct s_141bb4040_37 *)sub_145289d30((uint32_t)(int16_t)a2->f0x3c8_16);
    if (v53 == NULL) {
        v54 = NULL;
    } else {
        v55 = (void *)v53->f0x28_64;
        v56 = (uint32_t)sub_14519e820(v53->f0x20_32, v55, *(uint32_u *)(*(uint64_u *)&g_146c41b30 + 104));
        if (v56 == -1) {
            v54 = NULL;
        } else {
            v54 = *(ptr_u *)(v53->f0x18_64 + ((uint64_t)*(uint32_u *)(v55 + (uint64_t)(v56 >> 4) * 144 + ((uint64_t)(v56 & 0xf) << 3) + 20) << 3));
        }
    }
    v57 = *(uint32_u *)local_164;
    if (v57 != 0) {
        v58 = v54 + 212;
        v59 = 0;
        do {
            if (v54 != NULL && *(uint8_t *)v58 != 0) goto continue_b49;
            v60 = *(uint64_u *)&g_146df5b88;
            v61 = (uint64_t)(uint32_t)v60 * 0x5cdcfaa7 + (v60 >> 32);
            *(uint64_u *)&g_146df5b88 = v61;
            v62 = (struct s_141bb4040_39 *)a5;
            v63 = *(uint32_u *)(local_198 + ((uint64_t)f32_to_i32_trunc((float)(int32_t)v34 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v61 & 0x7fff)) << 2) + 80);
            v64 = v62->f0x4_32;
            if (v64 != v62->f0x0_32) {
                v65 = v64;
            } else {
                v66 = (struct s_141bb4040_40 *)a5;
                sub_141bb4660(v66, (v64 < 2 ? 1 : v64 >> 1) + v64);
                v65 = v66->f0x4_32;
            }
            v67 = (struct s_141bb4040_41 *)a5;
            v68 = (void *)v67->f0x8_64;
            v67->f0x4_32 = v65 + 1;
            v69 = v68 + (uint64_t)(uint32_t)v65 * 20;
            *(uint32_u *)v69 = v63;
            *(uint32_u *)(v69 + 4) = 0xffffffff;
            *(uint32_u *)(v69 + 12) = 0xffffffff;
            *(uint32_u *)(v69 + 16) = v59;
        continue_b49:
            v59 = v59 + 1;
            v58 = v58 + 96;
        } while (v57 != v59);
    }
    v70 = *(uint32_u *)(a5 + 4);
    if ((int32_t)(v70 - 1) < v40) {
        return v70;
    }
    v71 = *(uint64_u *)&g_146df5b88;
    v72 = v70;
    v73 = v70;
    do {
        v74 = v73 - 1;
        v71 = (uint64_t)(uint32_t)v71 * 0x5cdcfaa7 + (v71 >> 32);
        v75 = f32_to_i32_trunc((float)v72 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v71 & 0x7fff));
        if (v74 == (uint32_t)v75) {
            v76 = v75;
        } else {
            v77 = (struct s_141bb4040_43 *)a5;
            v78 = (void *)v77->f0x8_64;
            v79 = v78 + (uint64_t)v74 * 20;
            v80 = v78 + (uint64_t)(uint32_t)v75 * 20;
            *(uint32_u *)(v80 + 16) = *(uint32_u *)(v79 + 16);
            *(uint128_u *)v80 = *(uint128_u *)v79;
            v76 = v77->f0x4_32 - 1;
        }
        v81 = v72 - 1;
        *(uint32_u *)(a5 + 4) = v76;
        v72 = v81;
        v73 = v76;
    } while (v72 > v40);
    *(uint64_u *)&g_146df5b88 = v71;
    return (uint32_t)v81;
}

void sub_141bb4660(struct s_141bb4660_0 *a1, uint32_t a2)
{
    uint64_t v1, v4;
    void *v2;
    uint32_t v3;

    v1 = a2;
    v2 = (void *)sub_144d9c140(4, (v1 << 2) + (v1 << 4));
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        memcpy(v2, a1->f0x8_64, ((uint64_t)v3 << 2) + ((uint64_t)v3 << 4));
    }
    v4 = a1->f0x8_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a1->f0x8_64 = (uint64_t)v2;
    a1->f0x0_32 = a2;
    return;
}
