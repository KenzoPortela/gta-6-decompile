#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1431ab4a0.h"
#include "unsorted/140008d40.h"
#include "unsorted/14000d780.h"
#include "unsorted/14001a900.h"
#include "unsorted/14003ba20.h"
#include "unsorted/1400525e0.h"
#include "unsorted/140092750.h"
#include "unsorted/1401083f0.h"
#include "unsorted/140194af0.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1402a6b60.h"
#include "unsorted/1402a79c0.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/142448f60.h"
#include "unsorted/1440a4180.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9e2f0.h"

void sub_1431ab4a0(struct s_144d9e2f0_0 *a1, struct s_1401bd1f0_0 *a2)
{
    uint64_t v1, v2, v4, v6, v7, v8, v12;
    bool v3;
    int64_t v5;
    int32_t v9;
    struct s_1431ab4a0_32 *v10, *v11;
    uint32_t v13;
    void *v14;
    uint8_t local_78[32];
    uint64_t local_58;
    uint8_t local_50[16];
    uint64_t local_40;
    uint64_t local_38;
    uint8_t local_30[8];

    sub_140092750(&local_38, sub_144d9e2f0(a1, 0x5df6b31d));
    sub_1401bd1f0(local_50, 0, 0);
    v1 = *(uint64_u *)local_50;
    local_40 = 1;
    sub_1402a79c0(&local_40, *(int8_t *)&local_50[15] < 0 ? (uint64_t)local_50 : (v1 != 0 ? v1 : (uint64_t)&g_14678d1bb));
    sub_1403c9020(local_50);
    sub_1431ab650(local_38, &local_58, &local_40);
    v2 = local_58;
    v3 = v2 == 1;
    v4 = (uint8_t)sub_1402a6b60(v3 ? v2 : (uint64_t)local_78 - (uint64_t)local_30 + 32 + v2) != 0 ? (v3 ? 0 : v2 + (uint64_t)&local_58) : (uint64_t)&g_14678d1ba;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = (uint32_t)strlen(v4);
    }
    sub_1401bd1f0(a2, v4, v5);
    v6 = local_58;
    v7 = (uint64_t)&local_58 + v6;
    if (((v7 == 0) | (v6 == 1)) == 0) {
        v8 = *(uint64_u *)&g_149e4ff18;
        if (((v8 <= v7) & (v8 != 0) & (v8 + 0x1000000 > v7)) == 0) {
            sub_144d9c130(v7);
        } else {
            v9 = *(uint32_u *)&g_149e4ff10;
            if (v9 != 0) {
                v10 = *(ptr_u *)&g_149e4ff08;
                v11 = v10;
                v12 = ((uint64_t)(uint32_t)v9 << 3) + ((uint64_t)(uint32_t)v9 << 4);
                for (;;) {
                    if (v11->f0x0_64 == v7) {
                        v11->f0x10_8 = 0;
                        break;
                    }
                    if (v12 == 24) break;
                    v11 = (void *)v11 + 24;
                    v12 = v12 - 24;
                }
                if (v9 >= 1) {
                    v13 = v9 - 1;
                    v14 = (void *)v10 + (uint64_t)v13 * 24;
                    if (*(uint64_u *)v14 == v7) {
                        *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(v14 + 8);
                        *(uint32_u *)&g_149e4ff10 = v13;
                    }
                }
            }
        }
    }
    sub_140194af0(&local_58);
    sub_1403c9020(local_50);
    return;
}

void sub_1431ab650(struct s_1431ab650_0 *a1, void *a2, void *a3)
{
    uint64_t v1, v2, v3, v4, v5, v9;
    int32_t v6;
    struct s_1431ab650_32 *v7, *v8;
    uint32_t v10;
    void *v11;
    uint8_t local_28[8];

    if ((uint8_t)sub_142448f60(a1) == 0) {
        v1 = *(uint64_u *)a3;
        *(uint64_u *)a2 = v1 == 1 ? v1 : (uint64_t)a3 - (uint64_t)a2 + v1;
        sub_140194af0(a3);
    } else {
        *(uint64_u *)a2 = 1;
        v2 = a1->f0x18_64;
        sub_1402a79c0(a2, (uint8_t)sub_1402a6b60(v2 == 1 ? v2 : (uint64_t)a1 - (uint64_t)local_28 + 24 + v2) != 0 ? (v2 != 1 ? v2 + (uint64_t)a1 + 24 : 0) : (uint64_t)&g_14678d1ba);
    }
    v3 = *(uint64_u *)a3;
    v4 = v3 + (uint64_t)a3;
    if (((v4 == 0) | (v3 == 1)) != 0) {
        sub_140194af0(a3);
        return;
    }
    v5 = *(uint64_u *)&g_149e4ff18;
    if (((v5 <= v4) & (v5 != 0) & (v5 + 0x1000000 > v4)) == 0) {
        sub_144d9c130(v4);
    } else {
        v6 = *(uint32_u *)&g_149e4ff10;
        if (v6 == 0) {
            sub_140194af0(a3);
            return;
        }
        v7 = *(ptr_u *)&g_149e4ff08;
        v8 = v7;
        v9 = ((uint64_t)(uint32_t)v6 << 3) + ((uint64_t)(uint32_t)v6 << 4);
        do {
            if (v8->f0x0_64 == v4) {
                v8->f0x10_8 = 0;
                break;
            }
            v8 = (void *)v8 + 24;
            v9 = v9 - 24;
        } while (v9 != 0);
        if (v6 >= 1) {
            v10 = v6 - 1;
            v11 = (void *)v7 + (uint64_t)v10 * 24;
            if (*(uint64_u *)v11 == v4) {
                *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(v11 + 8);
                *(uint32_u *)&g_149e4ff10 = v10;
            }
        }
    }
    sub_140194af0(a3);
    return;
}

void sub_1431ab790(struct s_144d9e2f0_0 *a1, void *a2)
{
    int8_t v1;
    uint64_t v2, v3;
    uint8_t local_28[16];

    sub_1431ab4a0(a1, local_28);
    v1 = *(uint8_t *)&local_28[15];
    v2 = *(uint64_u *)local_28;
    if (((v2 == 0) | (v1 == -128)) == 0) {
        v3 = v1 < 0 ? (uint64_t)local_28 : v2;
        if ((uint32_t)strcmp(v3, "ID_INVALID") != 0) {
            if ((uint32_t)strcmp(v3, "INVALID") != 0) {
                sub_1440a7dd0(a2, v3);
                sub_1403c9020(local_28);
                return;
            }
        }
    }
    *(uint32_u *)a2 = 0;
    sub_1403c9020(local_28);
    return;
}
