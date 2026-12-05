#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455aabc0.h"
#include "unsorted/140005030.h"

uint64_t sub_1455aabc0(struct s_1455aabc0_0 *a1, uint64_t a2)
{
    uint16_t v1, v3;
    void *v2, *v7, *v9, *v14, *v18;
    uint64_t v4, v6, v8, v11, v13, v16, v17;
    struct s_1455aabc0_32 *v5, *v12;
    uint32_t v10, v15, v19;

    v1 = a1->f0x18_16;
    v2 = (void *)a1->f0x10_64;
    v3 = a1->f0x30_16;
    v4 = ((uint32_t)v1 << 5) + (uint64_t)v2;
    if (v3 != 0) {
        if (v1 == 0) {
            return 0;
        }
        v5 = (struct s_1455aabc0_32 *)a1->f0x28_64;
        for (;;) {
            v6 = v1;
            v7 = v2;
            do {
                v8 = v6 >> 1;
                v9 = v7 + (v8 << 5);
                v10 = *(uint32_u *)v9;
                v6 = v10 >= (uint32_t)a2 ? v8 : ~v8 + v6;
                v7 = (void *)(v10 < (uint32_t)a2 ? (uint64_t)v9 + 32 : (uint64_t)v7);
            } while ((int64_t)v6 > 0);
            if ((uint64_t)v7 != v4 && *(uint32_u *)v7 == (uint32_t)a2) {
                return (uint64_t)v7 + 8;
            }
            v11 = v3;
            v12 = v5;
            do {
                v13 = v11 >> 1;
                v14 = (void *)v12 + (v13 << 3);
                v15 = *(uint32_u *)v14;
                v11 = v15 >= (uint32_t)a2 ? v13 : ~v13 + v11;
                v12 = (struct s_1455aabc0_32 *)(v15 < (uint32_t)a2 ? (uint64_t)v14 + 8 : (uint64_t)v12);
            } while ((int64_t)v11 > 0);
            if ((uint64_t)v12 == (uint64_t)v5 + ((uint64_t)v3 << 3) || v12->f0x0_32 != (uint32_t)a2) {
                return 0;
            }
            a2 = v12->f0x4_32;
        }
    }
    if (v1 == 0) {
        return 0;
    }
    v16 = v1;
    do {
        v17 = v16 >> 1;
        v18 = v2 + (v17 << 5);
        v19 = *(uint32_u *)v18;
        v16 = v19 >= (uint32_t)a2 ? v17 : ~v17 + v16;
        v2 = (void *)(v19 < (uint32_t)a2 ? (uint64_t)v18 + 32 : (uint64_t)v2);
    } while ((int64_t)v16 > 0);
    if ((uint64_t)v2 == v4 || *(uint32_u *)v2 != (uint32_t)a2) {
        return 0;
    }
    v7 = v2;
    return (uint64_t)v7 + 8;
}
