#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142c2acf0.h"
#include "unsorted/140049600.h"
#include "unsorted/141901440.h"

void *sub_142c2acf0(uint32_t a1)
{
    struct s_142c2acf0_32 *v1;
    uint32_t v2, v6, v13, v14, v15;
    void *v3, *v4, *v7, *v9, *v10;
    uint64_t v5, v11, v12;
    int32_t v8;

    v1 = *(ptr_u *)&g_148568438;
    if (((a1 == 0) | (v1 == NULL)) != 0) {
        return NULL;
    }
    if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
        v2 = v1->f0x14_32;
        if (v2 != 0) {
            v3 = (void *)v1->f0x18_64;
            v4 = *(ptr_u *)&g_14ab83ec0;
            v5 = 0;
            do {
                v6 = *(uint32_u *)(v3 + v5);
                v7 = v4 + v6;
                if (*(uint32_u *)((v6 != 0 ? (uint64_t)v7 : (uint64_t)v6) + 8) == a1) {
                    return v7;
                }
                v5 = v5 + 4;
            } while ((uint64_t)v2 << 2 != v5);
        }
    } else {
        v8 = v1->f0x14_32 - 1;
        if (v8 < 0) {
            return NULL;
        }
        v9 = (void *)v1->f0x18_64;
        v10 = *(ptr_u *)&g_14ab83ec0;
        v11 = 0;
        v12 = (uint32_t)v8;
        do {
            v13 = (uint32_t)(v11 + v12) >> 1;
            v14 = *(uint32_u *)(v9 + ((uint64_t)v13 << 2));
            v7 = v10 + v14;
            v15 = *(uint32_u *)((v14 != 0 ? (uint64_t)v7 : (uint64_t)v14) + 8);
            if (v15 == a1) {
                return v7;
            }
            if (v15 > a1) {
                v12 = v13 - 1;
            } else {
                v11 = v13 + 1;
            }
        } while ((int32_t)v11 <= (int32_t)v12);
    }
    return NULL;
}
