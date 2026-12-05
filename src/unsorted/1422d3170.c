#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422d3170.h"
#include "unsorted/140004b40.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/145c9c180.h"

int32_t sub_1422d3170(struct s_1422d3170_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    void *v1, *v3, *v7, *v9, *v13, *v17;
    uint32_t v2, v6, v14, v15;
    uint64_t v4, v8, v10, v11, v12, v16, v18;
    uint16_t v5;
    uint8_t local_41[1];

    v1 = (void *)a1 + 64;
    sub_140004b40(v1);
    v2 = a1->f0x2c_32;
    v3 = (void *)a1->f0x30_64;
    v4 = sub_1422d32d0(v2, v3, a3, local_41);
    if ((uint8_t)v4 != 0) {
        sub_144d9dab0(v1);
        return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 ^ 1);
    }
    v5 = a1->f0x10_16;
    if (a1->f0x0_8 == 0) {
        if (v5 == 0) {
            v6 = 0xffffffff;
        } else {
            v7 = (void *)a1->f0x8_64;
            v8 = 0;
            for (;;) {
                if (*(uint32_u *)(v7 + (v8 << 3)) == a3) {
                    v6 = v8;
                    break;
                }
                v8 = v8 + 1;
                if (v5 == v8) {
                    v6 = 0xffffffff;
                    break;
                }
            }
        }
    } else if (v5 == 0) {
        v6 = 0xffffffff;
    } else {
        v9 = (void *)a1->f0x8_64;
        v10 = v5;
        v11 = (uint64_t)v9;
        do {
            v12 = v10 >> 1;
            v13 = (void *)(v11 + (v12 << 3));
            v14 = *(uint32_u *)v13;
            v10 = v14 >= a3 ? v12 : ~v12 + v10;
            v11 = v14 < a3 ? (uint64_t)v13 + 8 : v11;
        } while ((int64_t)v10 > 0);
        if (v11 == (uint64_t)v9 + ((uint64_t)v5 << 3) || *(uint32_u *)v11 != a3) {
            v6 = 0xffffffff;
        } else {
            v15 = (v11 - (uint64_t)v9) >> 3;
            v6 = v15;
        }
    }
    if (v2 == a1->f0x28_32) {
        sub_145c9c180((void *)a1 + 40, (v2 > 1 ? v2 >> 1 : 1) + v2);
        v16 = a1->f0x2c_32;
        v3 = (void *)a1->f0x30_64;
        v4 = (uint32_t)v4;
    } else {
        v16 = v2;
    }
    a1->f0x2c_32 = v16 + 1;
    if (v3 != NULL) {
        v17 = v3 + (uint64_t)(uint32_t)v16 * 12;
        *(uint32_u *)v17 = a2;
        *(uint32_u *)(v17 + 4) = a3;
        *(uint16_u *)(v17 + 8) = v6;
        *(uint8_t *)(v17 + 10) = a4;
    }
    v18 = a1->f0x8_64 + ((uint64_t)v6 << 3) + 4;
    *(uint32_u *)v18 = *(uint32_u *)v18 + 1;
    sub_144d9dab0(v1);
    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 ^ 1);
}

int8_t sub_1422d32d0(uint32_t a1, void *a2, uint32_t a3, void *a4)
{
    uint64_t v1, v2;
    void *v3;

    *(uint8_t *)a4 = 0;
    if (a1 == 0) {
        return 0;
    }
    v1 = a1;
    v2 = 0;
    do {
        v3 = a2 + v2;
        if (*(uint32_u *)(v3 + 4) != a3) goto continue_1422d32f6;
        *(uint8_t *)a4 = 1;
        if (*(uint8_t *)(v3 + 10) != 0) {
            return 1;
        }
    continue_1422d32f6:
        v2 = v2 + 12;
    } while ((v1 << 2) + (v1 << 3) != v2);
    return 0;
}
