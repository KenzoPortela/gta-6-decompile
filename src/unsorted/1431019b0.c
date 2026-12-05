#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1431019b0.h"
#include "unsorted/1400065c0.h"
#include "unsorted/140035fd0.h"
#include "unsorted/140040120.h"
#include "unsorted/1400919e0.h"
#include "unsorted/1404a4970.h"
#include "unsorted/14063af30.h"
#include "unsorted/141e48d80.h"
#include "unsorted/14522eca0.h"
#include "unsorted/1452af620.h"
#include "unsorted/1452b0ec0.h"

void sub_1431019b0(struct s_1431019b0_0 *a1, void *a2, uint64_t a3, void *a4, uint64_t a5)
{
    uint64_t v1, v3, v4, v7;
    uint32_t v2, v6;
    struct s_1431019b0_32 *v5;
    uint32_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;

    if ((~(uint32_t)a3 & 0x3fffff) == 0 || (a1->f0x13_8 & 8) == 0) {
        *(uint32_u *)a2 = 0x3fffff;
    } else {
        *(uint32_u *)a2 = 0x3fffff;
        v1 = a5;
        v2 = a1->f0x2c_32;
        if (v2 == -1) {
            v3 = (uint32_t)a3;
            local_40 = 0xffffffff;
            v4 = sub_143101ad0((uint32_t)a3, &local_40);
            v5 = (struct s_1431019b0_32 *)sub_14522eed0(*(uint64_u *)&g_14a1e89d8, (uint32_t)v4);
            if (v5 != NULL) {
                sub_1452b0ec0(a1, &local_3c, v3, (uint32_t)sub_1452afef0(*(uint64_u *)&g_14a9ec8e0, 2, *(uint32_u *)(v5->f0x10_64 + (uint64_t)local_40 * 56)), (uint32_t)v4, a4, v1);
                v6 = local_3c;
                *(uint32_u *)a2 = v6;
                if ((~v6 & 0x3fffff) != 0) {
                    return;
                }
            }
            local_48 = v1;
            local_50 = (uint64_t)a4;
            local_58 = 0x4000;
            a3 = v3;
            v7 = 0xffffffff;
        } else {
            local_50 = (uint64_t)a4;
            local_48 = v1;
            local_58 = 0x4000;
            v7 = v2;
        }
        sub_1452b0ec0(a1, a2, a3, v7, local_58, local_50, local_48);
    }
    return;
}

int32_t sub_143101ad0(uint32_t a1, uint64_t a2)
{
    uint16_t v1;
    uint64_t v2;

    v1 = *(uint16_u *)&g_14a1e8a20;
    if (v1 != 256) {
        v2 = sub_143101b10(v1, *(uint32_u *)&g_14a1e8a24, *(uint32_u *)&g_14a1e8a28, a1, a2);
    } else {
        v2 = 0x4000;
    }
    return v2;
}

int32_t sub_143101b10(uint16_t a1, uint64_t a2, uint64_t a3, uint32_t a4, uint64_t a5)
{
    void *v1, *v3, *v10, *v21, *v27, *v35;
    uint32_t v2, v4, v6, v8, v9, v12, v13, v14, v15, v16, v18, v19, v20, v22, v23, v25, v26, v29, v30,
        v31, v32, v34, v39, v40, v43, v44;
    bool v5, v42;
    uint128_t v7, v11, v24, v28;
    uint64_t v17, v33, v37;
    struct s_14522ef30_0 *v36;
    uint8_t v38, v41;
    uint32_t local_54;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (void *)a5;
    v2 = *(uint32_u *)&g_14a1efc18;
    if (v2 == 0) {
        return 0x4000;
    }
    v3 = *(ptr_u *)&g_14a1efc20;
    local_50 = a2;
    local_48 = a3;
    v4 = a4 & 0x3fffff;
    v5 = v4 != 0x3fffff;
    v6 = v5 ? v4 : 0xffffffff;
    v7 = (uint8_t)v6 & 0x7f;
    v8 = v6 >> 7;
    for (;;) {
        v9 = v8 & (v2 - 1);
        v10 = v3 + (uint64_t)v9 * 400;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = (uint16_t)v12;
            do {
                v14 = ctz32(v13);
                v15 = *(uint32_u *)(v10 + 16 + (uint64_t)v14 * 24) & 0x3fffff;
                if ((uint8_t)(v15 != 0x3fffff ? (uint32_t)((v4 == v15) & v5) : (uint32_t)(v4 == 0x3fffff)) == 0) goto continue_143101bdb;
                v16 = (v9 << 4) | v14;
                if (v16 == -1) {
                    return 0x4000;
                }
                v17 = (uint64_t)v3 + (uint64_t)(v16 >> 4) * 400 + (uint64_t)(v14 & 0xf) * 24;
                v18 = *(uint32_u *)(v17 + 24);
                if (v18 == 0) {
                    return 0x4000;
                }
                v19 = v18 - 1;
                v20 = (uint32_t)a1 * 0x85ebca6b;
                v21 = *(ptr_u *)(v17 + 32);
                v22 = ((v20 >> 13) ^ v20) * 0xc2b2ae35;
                v23 = (v22 >> 16) ^ v22;
                v24 = (uint8_t)v23 & 0x7f;
                v25 = v23 >> 7;
                for (;;) {
                    v26 = v25 & v19;
                    v27 = v21 + (uint64_t)v26 * 528;
                    v28 = *(uint128_t *)v27;
                    v29 = movemask8x16(v_eq8x16(v28, v_shuffle8x16(v24, v24, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v29 != 0) {
                        v30 = (uint16_t)v29;
                        do {
                            v31 = ctz32(v30);
                            if (*(uint16_u *)(v27 + 16 + (v31 << 5)) != a1) goto continue_143101ca7;
                            v32 = (v26 << 4) | v31;
                            v33 = ((v31 & 0xf) << 5) + ((uint64_t)v21 + (uint64_t)(v32 >> 4) * 528);
                            if (v32 == -1) {
                                return 0x4000;
                            }
                            v34 = *(uint32_u *)(v33 + 28);
                            if (v34 == 0) {
                                return 0x4000;
                            }
                            local_54 = a4;
                            if (v34 != 1) {
                                v35 = *(ptr_u *)((v32 != -1 ? v33 + 16 : 0) + 16);
                                v36 = *(ptr_u *)&g_14a1e89d8;
                                v37 = 0;
                                v38 = 255;
                                v39 = 0x4000;
                                do {
                                    v40 = *(uint32_u *)(v35 + (v37 << 2));
                                    v41 = (uint8_t)sub_1452afec0(sub_14522eee0(v36, v40), (uint32_t)(a3 + ((uint64_t)(uint32_t)(a2 * 3) << 2)));
                                    v42 = ((v41 != 0) & (v41 < v38)) != 0;
                                    v39 = v42 ? v40 : v39;
                                    v37 = v37 + 1;
                                    v38 = v42 ? (uint32_t)v41 : (uint32_t)v38;
                                } while (v34 != v37);
                            } else {
                                v39 = *(uint32_u *)*(uint64_u *)(v33 + 32);
                            }
                            if (v39 == 0x4000) {
                                return 0x4000;
                            }
                            sub_14522ef70(sub_14522eed0(*(uint64_u *)&g_14a1e89d8, v39), a4, v1);
                            return v39;
                        continue_143101ca7:
                            v43 = (v30 - 1) & v30;
                            v30 = v43;
                        } while (v30 != 0);
                    }
                    if (movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0)) != 0) {
                        return 0x4000;
                    }
                    v25 = v26 + 1;
                }
            continue_143101bdb:
                v44 = (v13 - 1) & v13;
                v13 = v44;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    return 0x4000;
}
