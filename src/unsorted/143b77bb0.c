#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143b77bb0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1419db560.h"
#include "unsorted/1419db570.h"
#include "unsorted/141eb9c20.h"

int8_t sub_143b77bb0(struct s_143b77bb0_0 *a1)
{
    uint32_t v1, v6, v10;
    uint64_t v2, v4, v8;
    void *v3, *v5, *v7, *v9;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        v2 = v1;
    } else {
        v3 = (void *)a1->f0x8_64;
        v4 = 0;
        do {
            v5 = v3 + v4;
            v2 = sub_1419db560(*(uint32_u *)(v5 + 4), *(uint64_u *)(v5 + 8));
            if ((uint8_t)v2 == 0) {
                return 0;
            }
            v4 = v4 + 40;
        } while (((uint64_t)v1 << 3) + ((uint64_t)v1 << 5) != v4);
    }
    v6 = a1->f0x14_32;
    if (v6 != 0) {
        v7 = (void *)a1->f0x18_64;
        v8 = 0;
        do {
            v9 = v7 + v8;
            v2 = sub_1419db570(*(uint32_u *)(v9 + 4), *(uint64_u *)(v9 + 8));
            if ((uint8_t)v2 == 0) {
                return 0;
            }
            v8 = v8 + 32;
        } while ((uint64_t)v6 << 5 != v8);
    }
    v10 = a1->f0x20_32;
    if (v10 != 0) {
        v2 = sub_143b77c50(v10);
        a1->f0x28_64 = v2;
        if (v2 == 0) {
            return 0;
        }
    }
    return 1;
}

uint64_t sub_143b77c50(uint32_t a1)
{
    struct s_143b77c50_32 *v1;
    uint32_t v2, v3, v6, v7, v10, v11, v12, v14;
    void *v4, *v8;
    uint128_t v5, v9;
    bool v13;

    v1 = *(ptr_u *)&g_14928da10;
    v2 = v1->f0x10_32;
    if (v2 == 0) {
        v3 = 0xffffffff;
        v4 = (void *)v1->f0x18_64;
    } else {
        v4 = (void *)v1->f0x18_64;
        v5 = (uint8_t)a1 & 0x7f;
        v6 = a1 >> 7;
        for (;;) {
            v7 = v6 & (v2 - 1);
            v8 = v4 + (uint64_t)v7 * 528;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = (uint16_t)v10;
                do {
                    v12 = ctz32(v11);
                    if (*(uint32_u *)(v8 + 16 + (v12 << 5)) == a1) {
                        v3 = v12 | (v7 << 4);
                        v13 = v3 == -1;
                        return v13 ? 0 : (v13 ? 0 : ((v3 & 0xf) << 5) + ((uint64_t)(v3 >> 4) * 528 + (uint64_t)v4) + 16) + 8;
                    }
                    v14 = (v11 - 1) & v11;
                    v11 = v14;
                } while (v11 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
                v3 = 0xffffffff;
                break;
            }
            v6 = v7 + 1;
        }
    }
    v13 = v3 == -1;
    return v13 ? 0 : (v13 ? 0 : ((v3 & 0xf) << 5) + ((uint64_t)(v3 >> 4) * 528 + (uint64_t)v4) + 16) + 8;
}

int8_t sub_143b77d20(struct s_143b77d20_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v5, v7, v11, v13, v14, v15, v21;
    void *v3, *v6, *v8, *v10, *v12;
    uint64_t v4, v9, v16, v17, v18, v19, v20;

    a1->f0x30_32 = a2;
    if (a2 == 0) {
        return 0;
    }
    v1 = a1->f0x4_32;
    v2 = a1->f0x14_32;
    if (v1 == 0 && v2 == 0 && a1->f0x24_32 == 0) {
        return 0;
    }
    if (v1 != 0) {
        v3 = (void *)a1->f0x8_64;
        v4 = 0;
        v5 = 0;
        do {
            v6 = v3 + v4;
            if ((uint8_t)sub_1419db560(*(uint32_u *)(v6 + 4), *(uint64_u *)(v6 + 8)) == 0) {
                return 0;
            }
            v7 = v5 + *(uint32_u *)(v6 + 32);
            v4 = v4 + 40;
            v5 = v7;
        } while (((uint64_t)v1 << 3) + ((uint64_t)v1 << 5) != v4);
        if (v7 != 100) {
            return 0;
        }
    }
    if (v2 != 0) {
        v8 = (void *)a1->f0x18_64;
        v9 = 0;
        do {
            v10 = v8 + v9;
            if ((uint8_t)sub_1419db570(*(uint32_u *)(v10 + 4), *(uint64_u *)(v10 + 8)) == 0) {
                return 0;
            }
            v9 = v9 + 32;
        } while ((uint64_t)v2 << 5 != v9);
    }
    v11 = a1->f0x20_32;
    v12 = (void *)a1->f0x28_64;
    v13 = v11 << 4;
    if (v13 == 0) {
        v14 = 0;
    } else {
        v14 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v12 + (uint64_t)(v14 >> 4) * 912 + (v14 & 0xf)))) break;
            v15 = v14 + 1;
            if (v13 == v15) {
                v14 = v13;
                break;
            }
            v14 = v15;
        }
    }
    v16 = (uint64_t)(v11 & 0xfffffff) * 912;
    v17 = v14 >> 4;
    v18 = v17 * 912 + (v14 & 0xf) * 56;
    if (v18 == v16) {
        return (v17 & 0xffffffffffffff00) | 1;
    }
    v19 = v18 + 16;
    do {
        v20 = sub_143b77bb0(v12 + 8 + v19);
        if ((uint8_t)v20 == 0) {
            return v20;
        }
        if (v14 == v13) {
            v21 = v13;
            goto continue_b32;
        }
        v21 = v14 + 1;
        for (;;) {
            if (v21 >= v13) {
                if (v21 == v13) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v12 + (uint64_t)(v21 >> 4) * 912 + (v21 & 0xf)))) goto continue_b32;
            v21 = v21 + 1;
        }
        v21 = v13;
    continue_b32:
        v19 = (uint64_t)(v21 >> 4) * 912 + (v21 & 0xf) * 56 + 16;
        v14 = v21;
    } while (v19 != v16 + 16);
    return v20;
}
