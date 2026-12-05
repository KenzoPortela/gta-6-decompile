#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143b669f0.h"
#include "unsorted/140071dc0.h"
#include "unsorted/140071eb0.h"
#include "unsorted/140072380.h"
#include "unsorted/140090e10.h"
#include "unsorted/1404bdf60.h"
#include "unsorted/140cdbe50.h"
#include "unsorted/140f68e60.h"
#include "unsorted/141daceb0.h"
#include "unsorted/1433eaab0.h"
#include "unsorted/144eb9380.h"
#include "unsorted/144ee4df0.h"

int32_t sub_143b669f0(struct s_143b669f0_0 *a1)
{
    uint64_t rdi;
    uint64_t v1, v4;
    uint32_t v2;
    void *v3, *v5;

    v1 = (rdi & 0xffffffffffffff00) | 1;
    if (a1->f0x55_8 != 0) {
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    if ((uint8_t)sub_143b66ac0(a1->f0x58_64) == 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    if ((uint8_t)sub_144eba940(a1) == 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    a1->f0x55_8 = 1;
    v2 = a1->f0x44_32;
    if (v2 == 0) {
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v3 = (void *)a1->f0x48_64;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(v3 + v4);
        if ((uint8_t)VCALL(v5, 6)(v5)   != 0) goto continue_b8;
        if ((uint8_t)VCALL(v5, 7)(v5)   == 0) {
            a1->f0x55_8 = 0;
        }
    continue_b8:
        v4 = v4 + 8;
    } while ((uint64_t)v2 << 3 != v4);
    v1 = ((uint64_t)v5 & 0xffffffffffffff00) | a1->f0x55_8;
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

int32_t sub_143b66a80(struct s_143b66a80_0 *a1)
{
    uint32_t v1, v2;
    void *v3, *v4;

    v1 = a1->f0x3c_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)(a1->f0x40_64 + ((uint64_t)v1 << 3));
        v4 = *(ptr_u *)(v3 - 8);
        sub_140071eb0(a1, v3);
        sub_140072380(a1, v4);
        v2 = 1;
    }
    return v2;
}

int8_t sub_143b66ac0(struct s_143b66ac0_0 *a1)
{
    uint64_t rax;
    uint32_t v1;

    if (a1 == NULL) {
        return 1;
    }
    if ((uint8_t)sub_144ee63d0(a1) != 0) {
        if ((uint8_t)sub_143b66b10(a1->f0x110_64) != 0) {
            if (*(uint32_u *)&g_14928250c == 0) {
                v1 = *(uint32_u *)&g_149282404;
                if (v1 == 0) {
                    rax = v1;
                    return 1;
                }
            }
        }
    }
    return 0;
}

int8_t sub_143b66b10(uint64_t a1)
{
    uint64_t rax;
    uint32_t v1, v4, v5, v8, v9, v10, v11, v13, v15, v18;
    uint64_t v2, v6, v12, v17;
    uint128_t v3, v7;
    struct s_143b66b10_32 *v14;
    void *v16;

    v1 = *(uint32_u *)g_149283b90;
    v2 = (rax & 0xffffffffffffff00) | 1;
    if (v1 == 0) {
        return v2;
    }
    v3 = (uint8_t)a1 & 0x7f;
    v4 = (uint32_t)a1 >> 7;
    for (;;) {
        v5 = v4 & (v1 - 1);
        v6 = (uint64_t)v5 * 528;
        v7 = *(uint128_t *)(g_149283ba0 + v6);
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint64_u *)((void *)&g_149283bb0 + v6 + (v10 << 5)) != a1) goto continue_143b66b86;
                v11 = (v5 << 4) | v10;
                if (v11 == -1) {
                    return v2;
                }
                v12 = ((v10 & 0xf) << 5) + ((uint64_t)(v11 >> 4) * 528 + (uint64_t)g_149283b90);
                v13 = *(uint32_u *)(v12 + 44);
                if (v13 == 0) {
                    return v2;
                }
                v14 = *(ptr_u *)&g_14ab5d000;
                v15 = v14->f0x2940_32;
                v16 = (void *)v14->f0x2948_64;
                v17 = 0;
                for (;;) {
                    v2 = sub_1433eabd0(v15, v16, *(uint32_u *)(v12 + 40 + v17 + 8));
                    if ((uint8_t)v2 == 0) {
                        return v2;
                    }
                    if (((uint64_t)v13 << 2) - 4 == v17) {
                        return v2;
                    }
                    v17 = v17 + 4;
                }
            continue_143b66b86:
                v18 = (v9 - 1) & v9;
                v9 = v18;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
        v4 = v5 + 1;
    }
    return v2;
}
