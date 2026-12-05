#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14134fd20.h"
#include "unsorted/1400049b0.h"
#include "unsorted/1409f5a40.h"
#include "unsorted/142539410.h"

int8_t sub_14134fd20(struct s_14134fd20_0 *a1)
{
    uint32_t v1, v2, v3, v6, v8;
    uint64_t v4, v5, v7, v11;
    uint8_t v9, v10, v15;
    struct s_14134fd20_32 *v12;
    struct s_14134fd20_33 *v13;
    struct s_14134fd20_0 *v14;

    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = *(uint32_u *)&g_14ab5d1e8;
        if (v2 != 0) {
            v3 = v2 - 1;
            v4 = *(uint64_u *)&g_14ab5d1f0;
            v5 = v3 & v1;
            v6 = *(uint32_u *)(v4 + (v5 << 4));
            if (((v6 == v1) | (v6 == 0)) == 0) {
                for (;;) {
                    v5 = (uint32_t)(((v5 << 4) + (v4 + 16) - v4) >> 4) & v3;
                    v7 = v5 << 4;
                    v8 = *(uint32_u *)(v4 + v7);
                    v9 = v8 != 0;
                    if ((v9 & (v8 != v1)) == 0) {
                        v10 = v9;
                        break;
                    }
                }
            } else {
                v10 = v6 != 0;
            }
            if (v10 != 0) {
                v11 = v4 + (v5 << 4) + 8;
                v12 = *(ptr_u *)v11;
                if (v12 != NULL) {
                    a1->f0x74_32 = v12->f0x14_32;
                    a1->f0x6c_64 = v12->f0xc_64;
                    v13 = *(ptr_u *)v11;
                    a1->f0x80_32 = v13->f0x20_32;
                    a1->f0x78_64 = v13->f0x18_64;
                    sub_14134fe40((void *)a1 + 40, *(uint64_u *)v11 + 40);
                    if (a1->f0x6a_8 != 0) {
                        v14 = a1;
                        v15 = v14->f0x69_8;
                        a1->f0x84_8 = v15;
                        return v15;
                    }
                    v14 = *(ptr_u *)v11;
                    v15 = v14->f0x69_8;
                    a1->f0x84_8 = v15;
                    return v15;
                }
            }
        }
    }
    a1->f0x74_32 = a1->f0x14_32;
    a1->f0x6c_64 = a1->f0xc_64;
    a1->f0x78_64 = a1->f0x18_64;
    a1->f0x80_32 = a1->f0x20_32;
    v14 = a1;
    v15 = v14->f0x69_8;
    a1->f0x84_8 = v15;
    return v15;
}

void sub_14134fe40(struct s_14134fe40_0 *a1, struct s_14134fe40_1 *a2)
{
    uint32_t v1, v4, v6, v11;
    void *v2, *v3, *v5, *v7, *v10;
    uint64_t v8, v9;
    uint32_t local_2c;

    a1->f0x8_32 = a1->f0x8_32 | a2->f0x8_32;
    a1->f0xc_32 = a1->f0xc_32 | a2->f0xc_32;
    a1->f0x10_32 = a1->f0x10_32 | a2->f0x10_32;
    a1->f0x14_32 = a1->f0x14_32 | a2->f0x14_32;
    a1->f0x18_32 = a1->f0x18_32 | a2->f0x18_32;
    a1->f0x1c_32 = a1->f0x1c_32 | a2->f0x1c_32;
    a1->f0x20_32 = a1->f0x20_32 | a2->f0x20_32;
    a1->f0x24_32 = a1->f0x24_32 | a2->f0x24_32;
    a1->f0x28_32 = a1->f0x28_32 | a2->f0x28_32;
    v1 = a2->f0x34_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a2->f0x38_64;
    v3 = v2;
    for (;;) {
        v4 = *(uint32_u *)v3;
        local_2c = v4;
        v5 = (void *)a1->f0x38_64;
        v6 = a1->f0x34_32;
        if (v6 == 0) {
            v7 = v5;
        } else {
            v8 = v6;
            v7 = v5;
            do {
                v9 = v8 >> 1;
                v10 = v7 + (v9 << 2);
                v11 = *(uint32_u *)v10;
                v8 = v11 >= v4 ? v9 : ~v9 + v8;
                v7 = (void *)(v11 < v4 ? (uint64_t)v10 + 4 : (uint64_t)v7);
            } while ((int64_t)v8 > 0);
        }
        if ((uint64_t)v7 == (uint64_t)v5 + ((uint64_t)v6 << 2) || *(uint32_u *)v7 != v4) {
            sub_142539410((void *)a1 + 48, v7, &local_2c);
        }
        v3 = v3 + 4;
        if ((uint64_t)v3 == (uint64_t)v2 + ((uint64_t)v1 << 2)) break;
    }
    return;
}
