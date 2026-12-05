#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455b23e0.h"
#include "unsorted/144ffd520.h"

int8_t sub_1455b23e0(uint64_t a1, struct s_1455b23e0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v14;
    struct s_1455b23e0_32 *v3, *v6, *v8;
    uint64_t v4, v5, v9, v10, v11, v12, v13;
    int64_t v7;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = (struct s_1455b23e0_32 *)a2->f0x20_64;
    if (v3 != NULL) {
        v4 = (uint64_t)a2->f0x28_32 << 3;
        v5 = (int64_t)(v4 - 8) >> 3;
        v6 = v3;
        v7 = v5;
        while (v7 >= 1) {
            v5 = v5 >> 1;
            v8 = (void *)v6 + (v5 << 3) + 8;
            if (((uint32_t)(v8->f0x0_64 >> 30) & 0x3fffff) <= ((uint32_t)(a3 >> 12) & 0x3fffff)) {
                v5 = ~v5 + v7;
                v6 = v8;
            }
            v7 = v5;
        }
        if ((uint64_t)v6 == (uint64_t)v3 + v4 - 8) {
            return 0;
        }
        v9 = v6->f0x0_64;
        if (a3 >> 12 != ((v9 >> 30) & 0x3fffff)) {
            return 0;
        }
        *(uint64_u *)v1 = (uint64_t)((uint32_t)v9 & 0x3ffffff) << 8;
        v10 = (int32_t)((v6->f0x8_32 - v6->f0x0_32) << 8);
        *(uint64_u *)v2 = v10;
        v11 = v6->f0x0_64;
        v12 = v6->f0x8_64;
        v13 = (int32_t)(((uint32_t)(v12 >> 30) - (uint32_t)(v11 >> 30)) << 12);
        if (v13 < a4) {
            v14 = (void *)v6 + 16;
            for (;;) {
                a4 = a4 - v13;
                v10 = v10 + (int32_t)((*(uint32_u *)v14 - (uint32_t)v12) << 8);
                *(uint64_u *)v2 = v10;
                v11 = *(uint64_u *)(v14 - 8);
                v12 = *(uint64_u *)v14;
                v13 = (int32_t)(((uint32_t)(v12 >> 30) - (uint32_t)(v11 >> 30)) << 12);
                if (a4 <= v13) break;
                v14 = v14 + 8;
            }
        }
        a4 = v10 - (v11 >> 52);
        *(uint64_u *)v2 = a4;
        return 1;
    }
    *(uint64_u *)v1 = a3;
    *(uint64_u *)v2 = a4;
    return 1;
}
