#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141275680.h"
#include "unsorted/140049600.h"

void *sub_141275680(struct s_141275680_0 *a1, uint64_t a2)
{
    uint32_t v1, v5, v12, v13;
    void *v2, *v3, *v6, *v8, *v9;
    uint64_t v4, v10, v11, v14;
    int32_t v7;

    if (a2 == 0) {
        return NULL;
    }
    if (a1->f0x20_8 != 1 || a1->f0x21_8 == 1) {
        v1 = a1->f0x14_32;
        if (v1 != 0) {
            v2 = (void *)a1->f0x18_64;
            v3 = *(ptr_u *)&g_14ab83ec0;
            v4 = 0;
            do {
                v5 = *(uint32_u *)(v2 + v4);
                v6 = v3 + v5;
                if (*(uint64_u *)((v5 != 0 ? (uint64_t)v6 : (uint64_t)v5) + 32) == a2) {
                    return v6;
                }
                v4 = v4 + 4;
            } while ((uint64_t)v1 << 2 != v4);
        }
    } else {
        v7 = a1->f0x14_32 - 1;
        if (v7 < 0) {
            return NULL;
        }
        v8 = (void *)a1->f0x18_64;
        v9 = *(ptr_u *)&g_14ab83ec0;
        v10 = (uint32_t)v7;
        v11 = 0;
        do {
            v12 = (uint32_t)(v10 + v11) >> 1;
            v13 = *(uint32_u *)(v8 + ((uint64_t)v12 << 2));
            v6 = v9 + v13;
            v14 = *(uint64_u *)((v13 != 0 ? (uint64_t)v6 : (uint64_t)v13) + 32);
            if (v14 == a2) {
                return v6;
            }
            if (v14 > a2) {
                v10 = v12 - 1;
            } else {
                v11 = v12 + 1;
            }
        } while ((int32_t)v11 <= (int32_t)v10);
    }
    return NULL;
}
