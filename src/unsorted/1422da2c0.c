#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422da2c0.h"
#include "unsorted/140003a10.h"
#include "unsorted/140f2c230.h"
#include "unsorted/14204e670.h"
#include "unsorted/1422bd7a0.h"
#include "unsorted/1422da290.h"

void sub_1422da2c0(void *a1, struct s_1422da2c0_1 *a2)
{
    uint8_t local_1c[4];

    sub_1422bdaa0(local_1c, a2->f0x30_64);
    sub_1422da300(sub_1422bdae0(a1 + 64, local_1c), a2); return;
}

void sub_1422da300(struct s_1422da340_0 *a1, void *a2)
{
    if ((uint8_t)VCALL(a2, 19)(a2)   == 0) {
        sub_1422da450(a1, a2); return;
    }
    sub_1422da340(a1, a2); return;
}

uint64_t sub_1422da340(struct s_1422da340_0 *a1, void *a2)
{
    uint64_t v1, v4, v5, v7, v8, v9, v10, v13;
    uint32_t v2, v12;
    struct s_1422bdf20_0 *v3, *v6;
    struct s_1422be380_0 *v11, *v14;
    uint64_t local_58;
    uint8_t local_50[16];

    v1 = sub_1422da290(local_50, a2);
    v2 = a1->f0x1c_32;
    if (v2 == 0) {
        return v1;
    }
    v3 = (struct s_1422bdf20_0 *)a1->f0x20_64;
    v4 = (uint64_t)v2 << 4;
    local_58 = (uint64_t)v3 + v4;
    v5 = sub_1422be0e0(local_50);
    v6 = v3;
    v7 = v4;
    do {
        if (v5 != 0) {
            v8 = *(uint64_u *)v5;
            if (v8 != 0) {
                v1 = sub_1422be0e0(v6);
                goto L_b8;
            }
        }
        v1 = sub_1422bdf20(local_50);
        if (v1 == 0) goto continue_b10;
        v8 = *(uint64_u *)v1;
        if (v8 == 0) goto continue_b10;
        v1 = sub_1422bdf20(v6);
    L_b8:
        if (v1 == 0 || *(uint64_u *)v1 != v8) goto continue_b10;
        if ((uint64_t)v6 == local_58) break;
        v9 = (uint64_t)v6 - (uint64_t)v3;
        v10 = ~v9;
        if ((uint32_t)(v10 >> 4) == 0) {
            v1 = v10 >> 4;
            break;
        }
        v1 = (int64_t)(int32_t)(uint32_t)(v9 >> 4) << 4;
        v11 = (void *)v3 + v1;
        if ((uint64_t)v11 + 16 == local_58) {
            v12 = v2;
        } else {
            v13 = v4 - v1 - 16;
            do {
                v14 = (void *)v11 + 16;
                v1 = sub_1422be380(v11, v14);
                v11 = v14;
                v13 = v13 - 16;
            } while (v13 != 0);
            v12 = a1->f0x1c_32;
        }
        a1->f0x1c_32 = v12 - 1;
        return v1;
    continue_b10:
        v6 = (void *)v6 + 16;
        v7 = v7 - 16;
    } while (v7 != 0);
    return v1;
}

uint64_t sub_1422da450(struct s_1422da450_0 *a1, void *a2)
{
    uint64_t v1, v4, v5, v7, v8, v9, v10, v13;
    uint32_t v2, v12;
    struct s_1422bdf20_0 *v3, *v6;
    struct s_1422be380_0 *v11, *v14;
    uint64_t local_58;
    uint8_t local_50[16];

    v1 = sub_1422da290(local_50, a2);
    v2 = a1->f0xc_32;
    if (v2 == 0) {
        return v1;
    }
    v3 = (struct s_1422bdf20_0 *)a1->f0x10_64;
    v4 = (uint64_t)v2 << 4;
    local_58 = (uint64_t)v3 + v4;
    v5 = sub_1422be0e0(local_50);
    v6 = v3;
    v7 = v4;
    do {
        if (v5 != 0) {
            v8 = *(uint64_u *)v5;
            if (v8 != 0) {
                v1 = sub_1422be0e0(v6);
                goto L_b8;
            }
        }
        v1 = sub_1422bdf20(local_50);
        if (v1 == 0) goto continue_b10;
        v8 = *(uint64_u *)v1;
        if (v8 == 0) goto continue_b10;
        v1 = sub_1422bdf20(v6);
    L_b8:
        if (v1 == 0 || *(uint64_u *)v1 != v8) goto continue_b10;
        if ((uint64_t)v6 == local_58) break;
        v9 = (uint64_t)v6 - (uint64_t)v3;
        v10 = ~v9;
        if ((uint32_t)(v10 >> 4) == 0) {
            v1 = v10 >> 4;
            break;
        }
        v1 = (int64_t)(int32_t)(uint32_t)(v9 >> 4) << 4;
        v11 = (void *)v3 + v1;
        if ((uint64_t)v11 + 16 == local_58) {
            v12 = v2;
        } else {
            v13 = v4 - v1 - 16;
            do {
                v14 = (void *)v11 + 16;
                v1 = sub_1422be380(v11, v14);
                v11 = v14;
                v13 = v13 - 16;
            } while (v13 != 0);
            v12 = a1->f0xc_32;
        }
        a1->f0xc_32 = v12 - 1;
        return v1;
    continue_b10:
        v6 = (void *)v6 + 16;
        v7 = v7 - 16;
    } while (v7 != 0);
    return v1;
}
