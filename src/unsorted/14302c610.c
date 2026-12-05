#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14302c610.h"
#include "unsorted/1400f70b0.h"
#include "unsorted/1400fabc0.h"
#include "unsorted/1401a5ec0.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/142672220.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e72170.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/145647140.h"

int8_t sub_14302c610(void *a1, void *a2, uint8_t a3)
{
    uint128_t v1, v2, v9, v14, v18, v24, v25, v26, v27;
    struct s_1400f70b0_0 *v3;
    int32_t v4, v20, v22;
    uint64_t v5, v6, v7, v8, v10, v11, v12, v13, v15, v16;
    uint32_t v17, v19;
    int64_t v21;
    struct s_14302c610_34 *v23;
    uint8_t local_40f8[60];
    uint32_t local_40bc;
    uint128_t local_40b8;
    uint128_t local_40a8;
    uint128_t local_4098;
    uint128_t local_4088;
    uint128_t local_4078;
    uint8_t local_4068[16384];

    __chkstk();
    v1 = *(uint128_t *)a2;
    v2 = v_fmul32x4(v1, v1);
    if ((a3 & 3) != 0) {
        v3 = *(ptr_u *)&g_14ab72e08;
        local_4078 = *(uint128_t *)a2;
        local_4088 = *(uint128_t *)a1;
        v4 = (uint32_t)sub_1400f70b0(v3, &local_4088, &local_4078, local_4068, 1024, 0);
        if (v4 >= 1) {
            if ((a3 & 1) != 0) {
                v5 = (uint64_t)(uint32_t)v4 << 4;
                if ((a3 & 2) != 0) {
                    v6 = 0;
                    do {
                        v7 = (uint64_t)local_40f8 + v6;
                        v8 = *(uint64_u *)(*(uint64_u *)(v7 + 144) - 32) & 0xfffffffffffffff0;
                        if ((uint8_t)sub_144ead9e0(*(uint32_u *)(*(uint64_u *)(v8 + 32) + 612)) == 0) {
                            if ((uint8_t)sub_144e72530(*(uint32_u *)(v8 + 156)) == 0) goto continue_b20;
                        }
                        v9 = *(uint32_u *)(v7 + 152);
                        if ((v_fcmp_uge32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v2) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                            v10 = sub_1403802d0(*(uint32_u *)(v8 + 156));
                            if (v10 != 0) {
                                return 1;
                            }
                        }
                    continue_b20:
                        v6 = v6 + 16;
                    } while (v5 != v6);
                } else {
                    v11 = 0;
                    do {
                        v12 = (uint64_t)local_40f8 + v11;
                        v13 = *(uint64_u *)(*(uint64_u *)(v12 + 144) - 32) & 0xfffffffffffffff0;
                        if ((uint8_t)sub_144ead9e0(*(uint32_u *)(*(uint64_u *)(v13 + 32) + 612)) == 0) goto continue_b14;
                        v14 = *(uint32_u *)(v12 + 152);
                        if ((v_fcmp_uge32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v2) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                            v10 = sub_1403802d0(*(uint32_u *)(v13 + 156));
                            if (v10 != 0) {
                                return 1;
                            }
                        }
                    continue_b14:
                        v11 = v11 + 16;
                    } while (v5 != v11);
                }
            } else if ((a3 & 2) != 0) {
                v15 = 0;
                do {
                    v16 = (uint64_t)local_40f8 + v15;
                    v17 = *(uint32_u *)((*(uint64_u *)(*(uint64_u *)(v16 + 144) - 32) & 0xfffffffffffffff0) + 156);
                    if ((uint8_t)sub_144e72530(v17) == 0) goto continue_b8;
                    v18 = *(uint32_u *)(v16 + 152);
                    if ((v_fcmp_uge32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v2) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v10 = sub_1403802d0(v17);
                        if (v10 != 0) {
                            return 1;
                        }
                    }
                continue_b8:
                    v15 = v15 + 16;
                } while ((uint64_t)(uint32_t)v4 << 4 != v15);
            }
        }
    }
    if ((a3 & 4) == 0) {
        return 0;
    }
    local_40bc = 0;
    v19 = *(uint32_u *)a2;
    local_4098 = *(uint128_t *)a1;
    sub_142672220(&local_4098, v19, &local_40bc, 512, local_4068, 16);
    v20 = local_40bc;
    if (v20 < 1) {
        return 0;
    }
    v21 = 0;
    v22 = v20;
    do {
        v23 = *(ptr_u *)(local_40f8 + (v21 << 3) + 144);
        if (!(((uint32_t)28 >> (v23->f0x30_32 & 0x1f)) & 1)) goto continue_b28;
        v24 = *(uint128_t *)a1;
        local_40b8 = *(uint128_t *)((void *)v23 + 112);
        sub_144dc3790(&local_40b8, &local_40a8);
        v25 = v_fsub32x4(local_40a8, v24);
        v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)), v2) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b28;
        v10 = sub_1403802d0(v23->f0x9c_32);
        if (v10 != 0) {
            return 1;
        }
        v22 = local_40bc;
    continue_b28:
        v21 = v21 + 1;
    } while (v21 < v22);
    return 0;
}

int8_t sub_14302c900(void *a1, void *a2, uint8_t a3)
{
    uint128_t local_28;
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    local_28 = *(uint128_t *)a1;
    return sub_14302c610(&local_28, &local_18, a3);
}
