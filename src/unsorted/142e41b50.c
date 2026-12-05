#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142e41b50.h"
#include "unsorted/1400044d0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1402deeb0.h"
#include "unsorted/1406353b0.h"
#include "unsorted/14121d8e0.h"
#include "unsorted/144f2aa50.h"
#include "unsorted/145358510.h"
#include "unsorted/145647140.h"

void sub_142e41b50(struct s_142e41b50_0 *a1, struct s_142e41b50_1 *a2, struct s_142e41b50_2 *a3)
{
    uint128_t v1, v2;
    float v3;
    int32_t v4, v5, v50, v52;
    int64_t v6, v8, v13, v14, v17, v21, v22, v28, v29, v31, v33, v39, v40, v41, v42, v43, v45, v47;
    uint64_t v7, v9, v10, v11, v12, v15, v16, v18, v19, v20, v23, v24, v26, v30, v32, v34, v35, v36, v37,
        v38, v44, v46, v48, v49, v51, v53;
    uint32_t v25, v27;
    uint8_t local_41a8[112];
    uint8_t local_4138[96];
    uint8_t local_40d8[96];
    uint8_t local_4070[16388];

    __chkstk();
    v1 = *(uint128_t *)a2;
    *(ptr_u *)local_40d8 = a1;
    *(ptr_u *)&local_40d8[8] = local_4070;
    v2 = v_shuffle32x4(v1, 0x41700000, 0, 1, 2, 4);
    *(uint32_u *)&local_4070[16384] = 0;
    *(uint128_t *)&local_40d8[16] = v1;
    *(uint64_u *)&local_40d8[32] = 0x4361000043610000;
    *(uint64_u *)&local_40d8[40] = 0x4361000043610000;
    *(v256_u *)&local_40d8[48] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_40d8[80] = 0xffffffff;
    v3 = a2->f0x8_f32;
    *(float_u *)&local_40d8[92] = v3 + -2.0f;
    class_1462e6510__vf70((struct class_1462e6510 *)a1, local_4138);
    *(float_u *)&local_40d8[88] = v3 + *(float_u *)&local_4138[24];
    *(uint128_t *)local_4138 = v_fadd32x4(v2, u128(0xc1700000c1700000, 0xc1700000c1700000));
    *(uint128_t *)&local_4138[16] = v_fadd32x4(v2, u128(0x4170000041700000, 0x4170000041700000));
    *(uint128_t *)&local_4138[32] = v2;
    *(uint64_u *)&local_4138[80] = 0;
    *(uint64_u *)&local_4138[88] = 0x100000000;
    sub_140637640(local_4138, sub_145358510, local_40d8, 16, &g_14aad4060, 1, 1, 4, 128);
    v4 = *(uint32_u *)&local_4070[16384];
    *(uint64_u *)&local_41a8[80] = v4;
    *(uint32_u *)&local_41a8[76] = v4 < 24 ? v4 : 24;
    if (v4 != 0) {
        v5 = *(uint32_u *)&local_41a8[76];
        *(ptr_u *)&local_41a8[88] = a1;
        v6 = (int64_t)v5 >> 1;
        if (v6 >= 1) {
            v7 = (int64_t)v5 - 1;
            v8 = v7 >> 1;
            for (;;) {
                v9 = v6 - 1;
                v10 = (uint64_t)local_41a8 + (v9 << 4);
                v11 = *(uint64_u *)(v10 + 320);
                v12 = *(uint64_u *)(v10 + 312);
                if (v6 > v8) {
                    v13 = v9;
                } else {
                    v14 = v9;
                    do {
                        v15 = v14 << 1;
                        v16 = v15 + 2;
                        v13 = v15 + 1;
                        if (*(uint32_u *)(local_41a8 + (v16 << 4) + 320) >= *(uint32_u *)(local_41a8 + (v13 << 4) + 320)) {
                            v13 = v16;
                        }
                        *(uint128_u *)(local_41a8 + (v14 << 4) + 312) = *(uint128_u *)(local_41a8 + (v13 << 4) + 312);
                        v14 = v13;
                    } while (v14 < v8);
                }
                if (((uint8_t)v5 & 1) == 0 && v13 == v8) {
                    *(uint128_u *)(local_41a8 + (v8 << 4) + 312) = *(uint128_u *)(local_41a8 + (v7 << 4) + 312);
                    v13 = v7;
                }
                if (v13 >= v6) {
                    for (;;) {
                        v17 = (v13 - 1) >> 1;
                        v18 = (uint64_t)local_41a8 + (v17 << 4);
                        if (*(uint32_u *)(v18 + 320) >= (uint32_t)v11) break;
                        *(uint128_u *)(local_41a8 + (v13 << 4) + 312) = *(uint128_u *)(v18 + 312);
                        if (v17 < v6) {
                            v13 = v17;
                            break;
                        }
                        v13 = v17;
                    }
                }
                v19 = (uint64_t)local_41a8 + (v13 << 4);
                *(uint64_u *)(v19 + 312) = v12;
                *(uint64_u *)(v19 + 320) = v11;
                if (v6 > 1) {
                    v6 = v9;
                } else {
                    break;
                }
            }
        }
        v20 = (uint64_t)local_41a8 + ((int64_t)v5 << 4) + 312;
        if (*(int32_u *)&local_41a8[80] >= 25) {
            v21 = (int64_t)v5 - 1;
            v22 = v21 >> 1;
            v23 = (uint64_t)local_41a8 + (*(uint64_u *)&local_41a8[80] << 4) + 312;
            *(ptr_u *)&local_41a8[104] = (void *)local_41a8 + (v21 << 4) + 312;
            *(ptr_u *)&local_41a8[96] = (void *)local_41a8 + (v22 << 4) + 312;
            v24 = v20;
            do {
                v25 = *(uint32_u *)(v24 + 8);
                if (v25 >= *(uint32_u *)&local_4070[8]) goto continue_b35;
                v26 = *(uint64_u *)v24;
                v27 = *(uint32_u *)(v24 + 12);
                *(uint128_u *)v24 = *(uint128_u *)local_4070;
                if (v22 < 1) {
                    v28 = 0;
                } else {
                    v29 = 0;
                    do {
                        v30 = v29 << 1;
                        v31 = v30 + 2;
                        v28 = v30 + 1;
                        if (*(uint32_u *)(local_41a8 + (v31 << 4) + 320) >= *(uint32_u *)(local_41a8 + (v28 << 4) + 320)) {
                            v28 = v31;
                        }
                        *(uint128_u *)(local_41a8 + (v29 << 4) + 312) = *(uint128_u *)(local_41a8 + (v28 << 4) + 312);
                        v29 = v28;
                    } while (v29 < v22);
                }
                if (((uint8_t)v5 & 1) == 0 && v28 == v22) {
                    *(uint128_u *)*(uint64_u *)&local_41a8[96] = *(uint128_u *)*(uint64_u *)&local_41a8[104];
                    v28 = v21;
                }
                if (v28 >= 1) {
                    for (;;) {
                        v32 = v28 - 1;
                        v33 = v32 >> 1;
                        v34 = (uint64_t)local_41a8 + (v33 << 4);
                        if (*(uint32_u *)(v34 + 320) >= v25) break;
                        *(uint128_u *)(local_41a8 + (v28 << 4) + 312) = *(uint128_u *)(v34 + 312);
                        if (v32 <= 1) {
                            v28 = 0;
                            break;
                        }
                        v28 = v33;
                    }
                }
                v35 = (uint64_t)local_41a8 + (v28 << 4);
                *(uint64_u *)(v35 + 312) = v26;
                *(uint32_u *)(v35 + 320) = v25;
                *(uint32_u *)(v35 + 324) = v27;
            continue_b35:
                v24 = v24 + 16;
            } while (v24 < v23);
        }
        a1 = *(ptr_u *)&local_41a8[88];
        if (*(int32_u *)&local_41a8[80] >= 2) {
            do {
                v36 = v20 - 16;
                v37 = *(uint64_u *)v36;
                v38 = *(uint64_u *)(v20 - 8);
                *(uint128_u *)v36 = *(uint128_u *)local_4070;
                v39 = v36 - (uint64_t)local_4070;
                v40 = (v39 >> 4) - 1;
                v41 = v40 >> 1;
                if (v41 < 1) {
                    v42 = 0;
                } else {
                    v43 = 0;
                    do {
                        v44 = v43 << 1;
                        v45 = v44 + 2;
                        v42 = v44 + 1;
                        if (*(uint32_u *)(local_41a8 + (v45 << 4) + 320) >= *(uint32_u *)(local_41a8 + (v42 << 4) + 320)) {
                            v42 = v45;
                        }
                        *(uint128_u *)(local_41a8 + (v43 << 4) + 312) = *(uint128_u *)(local_41a8 + (v42 << 4) + 312);
                        v43 = v42;
                    } while (v43 < v41);
                }
                if (((uint8_t)v39 & 0x10) == 0 && v42 == v41) {
                    *(uint128_u *)(local_41a8 + (v41 << 4) + 312) = *(uint128_u *)(local_41a8 + (v40 << 4) + 312);
                    v42 = v40;
                }
                if (v42 < 1) goto continue_b52;
                for (;;) {
                    v46 = v42 - 1;
                    v47 = v46 >> 1;
                    v48 = (uint64_t)local_41a8 + (v47 << 4);
                    if (*(uint32_u *)(v48 + 320) >= (uint32_t)v38) break;
                    *(uint128_u *)(local_41a8 + (v42 << 4) + 312) = *(uint128_u *)(v48 + 312);
                    if (v46 <= 1) {
                        v42 = 0;
                        break;
                    }
                    v42 = v47;
                }
            continue_b52:
                v49 = (uint64_t)local_41a8 + (v42 << 4);
                *(uint64_u *)(v49 + 312) = v37;
                *(uint64_u *)(v49 + 320) = v38;
                v20 = v36;
            } while (v39 > 16);
        }
    }
    *(uint32_u *)&local_4070[16384] = *(uint32_u *)&local_41a8[76];
    sub_14121d8e0(a1->f0x9c_32, local_4070);
    a3->f0x180_32 = 0;
    v50 = *(uint32_u *)&local_4070[16384];
    if (v50 >= 1) {
        v51 = 0;
        do {
            v52 = a3->f0x180_32;
            a3->f0x180_32 = v52 + 1;
            v53 = v51 + 16;
            *(uint128_u *)((void *)a3 + ((int64_t)v52 << 4)) = *(uint128_u *)(local_41a8 + v51 + 312);
            v51 = v53;
        } while ((uint64_t)((int64_t)v50 << 4) != v51);
    }
    return;
}
