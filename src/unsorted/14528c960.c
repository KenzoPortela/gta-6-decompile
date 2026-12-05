#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14528c960.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14006bd80.h"
#include "unsorted/140084d70.h"
#include "unsorted/14045ca60.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dd0bd0.h"
#include "unsorted/144de7c70.h"
#include "unsorted/144eae470.h"
#include "unsorted/144edb0d0.h"
#include "unsorted/14528cc50.h"
#include "unsorted/14528cc80.h"
#include "unsorted/1453ef260.h"

void sub_14528c960(struct s_14528c960_0 *a1, struct s_14528c960_1 *a2)
{
    uint32_t v1, v6, v9, v10, v14, v18;
    uint64_t v2, v3, v7, v8, v11, v12;
    void *v4, *v5, *v13, *v15, *v16, *v17;

    if ((a1->f0x1655_8 & 2) == 0) {
        return;
    }
    if (a2->f0x4_32 == 0) {
        sub_14045d1c0(a1); return;
    }
    v1 = 0;
    do {
        v2 = v1;
        v3 = v2 * 40;
        v4 = (void *)(v3 + a2->f0x8_64);
        if ((uint32_t)sub_14528cb10(a1, v4) == -1) {
            v5 = (void *)a1->f0x850_64;
            v6 = a1->f0x84c_32;
            if (v6 != 0) {
                v7 = *(uint64_u *)v4;
                v8 = 0;
                do {
                    if (*(uint64_u *)(v5 + v8) == v7) goto continue_b7;
                    v8 = v8 + 40;
                } while (((uint64_t)v6 << 3) + ((uint64_t)v6 << 5) != v8);
            }
            if (v6 == a1->f0x848_32) {
                v9 = (v6 < 2 ? 1 : v6 >> 1) + v6;
                v5 = (void *)sub_144d9c140(8, ((uint64_t)v9 << 3) + ((uint64_t)v9 << 5));
                v10 = a1->f0x84c_32;
                if (v10 != 0) {
                    memcpy(v5, a1->f0x850_64, ((uint64_t)v10 << 3) + ((uint64_t)v10 << 5));
                }
                v11 = a1->f0x850_64;
                if (v11 != 0) {
                    sub_144d9c130(v11);
                }
                a1->f0x850_64 = (uint64_t)v5;
                a1->f0x848_32 = v9;
                v12 = a1->f0x84c_32;
            } else {
                v12 = v6;
            }
            a1->f0x84c_32 = (uint32_t)v12 + 1;
            v13 = v5 + v12 * 40;
            *(uint64_u *)(v13 + 32) = *(uint64_u *)(v4 + 32);
            *(v256_u *)v13 = *(v256_u *)v4;
        } else {
            v14 = a2->f0x4_32 - 1;
            if (v14 != v1) {
                v15 = (void *)a2->f0x8_64;
                v16 = v15 + (uint64_t)v14 * 40;
                v17 = v15 + v3;
                *(uint64_u *)(v17 + 32) = *(uint64_u *)(v16 + 32);
                *(v256_u *)v17 = *(v256_u *)v16;
                v2 = a2->f0x4_32 - 1;
            }
            a2->f0x4_32 = v2;
            v1 = v1 - 1;
        }
    continue_b7:
        v18 = v1 + 1;
        v1 = v18;
    } while (v1 < a2->f0x4_32);
    sub_14045d1c0(a1); return;
}

int32_t sub_14528cb10(struct s_14528cb10_0 *a1, struct s_14528cb10_1 *a2)
{
    struct s_14528cb10_32 *v1;
    uint8_t v2;
    uint64_t v3, v5, v9, v10;
    uint128_t v4;
    void *v6;
    struct s_14528cb10_33 *v7;
    uint32_t v8;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_14528cb10_32 *)sub_144eae720(a2);
    if (v1 == NULL) {
        return 0xffffffff;
    }
    if ((*(uint8_t *)(v1->f0x0_64 + 134) & 0x40) == 0) {
        return 0xffffffff;
    }
    sub_144edb2c0(v1, &local_78, 0);
    v2 = *(uint8_t *)(v1->f0x0_64 + 146);
    v3 = sub_144dd0bd0(v1->f0x10_32);
    if (a1->f0x3c_32 == 0) {
        return 0xffffffff;
    }
    v4 = local_78;
    v5 = 0;
    do {
        v6 = (void *)a1 + 64 + v5 * 24;
        if ((uint8_t)sub_14528cc80(*(uint64_u *)(v6 + 8)) == 0) goto continue_b13;
        v7 = (struct s_14528cb10_33 *)sub_14528cc50(v6);
        if (v7 == NULL || v7->f0x12c4_8 != v2) goto continue_b13;
        if (sub_144de7c70(v7->f0x1270_32) != v3) goto continue_b13;
        local_68 = v4;
        if ((uint8_t)sub_1453ef260((void *)v7 + 4608, &local_68) == 0) goto continue_b13;
        v8 = v7->f0x14_32;
        if (v8 == 0) goto continue_b13;
        v9 = a2->f0x0_64;
        v10 = 0;
        do {
            if (*(uint64_u *)((void *)v7 + v10 + 24) == v9) {
                return v5;
            }
            v10 = v10 + 40;
        } while (((uint64_t)v8 << 3) + ((uint64_t)v8 << 5) != v10);
    continue_b13:
        v5 = v5 + 1;
    } while (v5 < a1->f0x3c_32);
    return 0xffffffff;
}
