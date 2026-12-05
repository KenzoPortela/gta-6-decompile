#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14182a220.h"
#include "unsorted/140001000.h"
#include "unsorted/14040ebd0.h"
#include "unsorted/141338700.h"
#include "unsorted/141a358e0.h"
#include "unsorted/145258940.h"
#include "unsorted/145258af0.h"
#include "unsorted/14556bfe0.h"
#include "unsorted/1455db8cc.h"

int32_t sub_14182a220(uint32_t a1)
{
    struct s_14182a220_32 *v1;
    uint32_t v2, v3;
    void *v4;

    v1 = *(ptr_u *)&g_14a922ec8;
    v2 = a1 >> 8;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) == 0 && ((v3 ^ (a1 << 24)) & 0x7f000000) == 0) {
        v4 = (void *)v1->f0x0_64;
        if (v4 != NULL) {
            return sub_14182a270(v4 + v2 * v1->f0x8_32);
        }
    }
    return 0;
}

int8_t sub_14182a270(struct s_14182a450_0 *a1)
{
    uint128_t v1, v7, v11, v17, v21;
    uint64_t v2, v4, v16, v27;
    uint32_t v3, v6, v8, v9, v12, v13, v14, v15, v18, v19, v22, v23, v24, v25, v26, v28;
    void *v5, *v10, *v20;
    uint8_t local_ac[4];
    uint128_t local_a8;
    uint128_t local_98;
    uint64_t local_88;

    v1 = *(uint128_u *)((void *)a1 + 8);
    local_98 = v1;
    ((uint64_t (*)(FD_ANYARGS))sub_145258940)(&local_98, &local_88,   &v2);
    v3 = *(uint32_u *)&g_14a922c08;
    if (v3 == 0) {
        return (v2 & 0xffffffffffffff00) | 1;
    }
    v4 = local_88;
    v5 = *(ptr_u *)&g_14a922c10;
    v6 = v3 - 1;
    v7 = (uint8_t)v4 & 0x7f;
    v8 = (uint32_t)v4 >> 7;
    for (;;) {
        v9 = v8 & v6;
        v10 = v5 + (uint64_t)v9 * 272;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = (uint16_t)v12;
            do {
                v14 = ctz32(v13);
                if (*(uint64_u *)(v10 + 16 + (v14 << 4)) != v4) goto continue_14182a3fd;
                v15 = (v9 << 4) | v14;
                if (v15 == -1) {
                    v2 = v15;
                    return (v2 & 0xffffffffffffff00) | 1;
                }
                v2 = (uint64_t)(v15 >> 4) * 272 + (uint64_t)v5;
                if (*(uint64_u *)(((v14 & 0xf) << 4) + v2 + 24) == 0) {
                    return (v2 & 0xffffffffffffff00) | 1;
                }
                local_a8 = v1;
                sub_145258940(&local_a8, &local_88);
                v16 = local_88;
                v17 = (uint8_t)v16 & 0x7f;
                v18 = (uint32_t)v16 >> 7;
                for (;;) {
                    v19 = v18 & v6;
                    v20 = v5 + (uint64_t)v19 * 272;
                    v21 = *(uint128_t *)v20;
                    v22 = movemask8x16(v_eq8x16(v21, v_shuffle8x16(v17, v17, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v22 != 0) {
                        v23 = (uint16_t)v22;
                        do {
                            v24 = ctz32(v23);
                            if (*(uint64_u *)(v20 + 16 + (v24 << 4)) == v16) {
                                v25 = v24 | (v19 << 4);
                                goto break_b12;
                            }
                            v26 = (v23 - 1) & v23;
                            v23 = v26;
                        } while (v23 != 0);
                    }
                    if (movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0)) != 0) {
                        v25 = 0xffffffff;
                        break;
                    }
                    v18 = v19 + 1;
                }
            break_b12:
                sub_14040f6d0(&local_88, *(uint64_u *)(v5 + (uint64_t)(v25 >> 4) * 272 + ((v25 & 0xf) << 4) + 24), 2);
                v27 = sub_14182a450(a1, &local_88, local_ac);
                return v27;
            continue_14182a3fd:
                v28 = (v13 - 1) & v13;
                v13 = v28;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
            v2 = v9;
            break;
        }
        v8 = v9 + 1;
    }
    return (v2 & 0xffffffffffffff00) | 1;
}

int8_t sub_14182a450(struct s_14182a450_0 *a1, struct s_141a35900_0 *a2, void *a3)
{
    void *v1, *v7;
    uint32_t v2, v5, v6, v9, v10, v11, v12, v14, v19;
    uint64_t v3, v13, v16;
    uint128_t v4, v8;
    uint8_t v15, v17, v18;
    uint8_t local_58[9];
    uint8_t local_40[4];
    uint32_t local_3c;
    uint128_t local_38;

    local_38 = *(uint128_u *)((void *)a1 + 8);
    ((uint64_t (*)(FD_ANYARGS))sub_145258940)(&local_38, local_58,   &v1);
    v2 = *(uint32_u *)&g_14a922c08;
    if (v2 == 0) {
        return 1 & 1;
    }
    v3 = *(uint64_u *)local_58;
    v1 = *(ptr_u *)&g_14a922c10;
    v4 = (uint8_t)v3 & 0x7f;
    v5 = (uint32_t)v3 >> 7;
    for (;;) {
        v6 = v5 & (v2 - 1);
        v7 = v1 + (uint64_t)v6 * 272;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint64_u *)(v7 + 16 + (v11 << 4)) != v3) goto continue_14182a4e6;
                v12 = (v6 << 4) | v11;
                if (v12 == -1) {
                    return 1 & 1;
                }
                v1 = v1 + (uint64_t)(v12 >> 4) * 272;
                v13 = *(uint64_u *)(v1 + ((v11 & 0xf) << 4) + 24);
                if (v13 == 0) {
                    return 1 & 1;
                }
                sub_14556bfe0(a2, v13, a1, 2);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                }
                local_3c = 2;
                sub_145258af0(local_58, a2, &local_3c);
                v14 = *(uint32_u *)&local_58[4];
                *(uint32_u *)a3 = v14;
                v15 = a1->f0x51_8;
                v16 = ((uint64_t)v14 & 0xffffffffffffff00) | v15;
                v17 = *(uint8_t *)local_58;
                v18 = v17;
                if (v15 == 0) {
                    if ((v17 & 1) != 0) {
                        v16 = sub_141a358e0(a2, local_40);
                        if ((uint8_t)v16 != 0) {
                            if (*(uint32_u *)a3 != 0) {
                                return 0 & 1;
                            }
                            *(uint32_u *)a3 = 5;
                            return 0 & 1;
                        }
                        v18 = __clobbered_rcx;
                    }
                    if (*(uint8_t *)&local_58[8] == 0) {
                        v16 = (v16 & 0xffffffffffffff00) | a1->f0x51_8;
                    } else {
                        a1->f0x51_8 = 1;
                        v16 = (v16 & 0xffffffffffffff00) | 1;
                    }
                    v18 = *(uint8_t *)local_58;
                }
                if (((~(uint8_t)v16 | v18) & 1) != 0) {
                    return ((uint8_t)v16 | v18) & 1;
                }
                if (*(uint8_t *)&local_58[8] != 0) {
                    return 0 & 1;
                }
                a1->f0x51_8 = 0;
                return 0 & 1;
            continue_14182a4e6:
                v19 = (v10 - 1) & v10;
                v10 = v19;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return 1 & 1;
}
