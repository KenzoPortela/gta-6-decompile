#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1424e8790.h"
#include "unsorted/140007de0.h"
#include "unsorted/141e7de80.h"

int8_t sub_1424e8790(uint64_t a1, struct s_1424e8790_1 *a2)
{
    uint16_t v1;
    struct s_1424e8790_32 *v2, *v5;
    uint64_t v3, v4, v8;
    int64_t v6, v9;
    void *v7, *v10;
    v256_t v11, v12;

    v1 = *(uint16_u *)&g_14763b980;
    if (*(uint8_t *)&g_14763b970 == 0) {
        if (v1 == 0) {
            return 0;
        }
        v2 = *(ptr_u *)&g_14763b978;
        v3 = 0;
        while (*(uint64_u *)((void *)v2 + v3) != a1) {
            v3 = v3 + 112;
            if ((uint64_t)v1 * 112 == v3) {
                return 0;
            }
        }
    } else {
        if (v1 == 0) {
            return 0;
        }
        v2 = *(ptr_u *)&g_14763b978;
        v4 = v1;
        v5 = v2;
        v6 = v1;
        do {
            v4 = v4 >> 1;
            v7 = (void *)v5 + v4 * 112;
            if (*(uint64_u *)v7 < a1) {
                v4 = ~v4 + v6;
                v5 = v7 + 112;
            }
            v6 = v4;
        } while (v6 > 0);
        if ((uint64_t)v5 == (uint64_t)v1 * 112 + (uint64_t)v2 || v5->f0x0_64 != a1) {
            return 0;
        }
    }
    v8 = v1;
    v9 = v1;
    do {
        v8 = v8 >> 1;
        v10 = (void *)v2 + v8 * 112;
        if (*(uint64_u *)v10 < a1) {
            v8 = ~v8 + v9;
            v2 = v10 + 112;
        }
        v9 = v8;
    } while (v9 > 0);
    a2->f0x60_32 = v2->f0x68_32;
    v11 = *(v256_u *)((void *)v2 + 8);
    v12 = *(v256_u *)((void *)v2 + 40);
    *(v256_u *)((void *)a2 + 64) = *(v256_u *)((void *)v2 + 72);
    *(v256_u *)((void *)a2 + 32) = v12;
    *(v256_u *)a2 = v11;
    return 1;
}
