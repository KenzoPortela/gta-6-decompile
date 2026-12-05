#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143681df0.h"
#include "unsorted/140014c20.h"
#include "unsorted/140057970.h"

uint64_t sub_143681df0(struct s_143681df0_0 *a1, struct s_143681df0_1 *a2)
{
    uint32_t v1, v10, v13;
    uint16_t v2;
    struct s_143681df0_32 *v3, *v7;
    uint64_t v4, v5, v6, v8, v11;
    void *v9, *v12;

    v1 = a1->f0x8_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = a2->f0x28_16;
    if (a2->f0x18_8 == 0) {
        if (v2 == 0) {
            return 0;
        }
        v3 = (struct s_143681df0_32 *)a2->f0x20_64;
        v4 = 0;
        while (*(uint32_u *)((void *)v3 + v4) != v1) {
            v4 = v4 + 16;
            if ((uint32_t)v2 << 4 == v4) {
                return 0;
            }
        }
        v5 = v2;
    } else {
        if (v2 == 0) {
            return 0;
        }
        v3 = (struct s_143681df0_32 *)a2->f0x20_64;
        v6 = v2;
        v7 = v3;
        do {
            v8 = v6 >> 1;
            v9 = (void *)v7 + (v8 << 4);
            v10 = *(uint32_u *)v9;
            v6 = v10 >= v1 ? v8 : ~v8 + v6;
            v7 = (struct s_143681df0_32 *)(v10 < v1 ? (uint64_t)v9 + 16 : (uint64_t)v7);
        } while ((int64_t)v6 > 0);
        if ((uint64_t)v7 == ((uint32_t)v2 << 4) + (uint64_t)v3 || v7->f0x0_32 != v1) {
            return 0;
        }
        v5 = v2;
    }
    do {
        v11 = v5 >> 1;
        v12 = (void *)v3 + (v11 << 4);
        v13 = *(uint32_u *)v12;
        v5 = v13 >= v1 ? v11 : ~v11 + v5;
        v3 = (struct s_143681df0_32 *)(v13 < v1 ? (uint64_t)v12 + 16 : (uint64_t)v3);
    } while ((int64_t)v5 > 0);
    return v3->f0x8_64;
}
