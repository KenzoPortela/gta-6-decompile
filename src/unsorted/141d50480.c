#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d50480.h"
#include "unsorted/140d04d10.h"
#include "unsorted/140d078b0.h"
#include "unsorted/14130e080.h"
#include "unsorted/141848cd0.h"
#include "unsorted/141a1b690.h"
#include "unsorted/141d50580.h"
#include "unsorted/145282af0.h"
#include "unsorted/145490090.h"
#include "unsorted/145490100.h"

uint64_t sub_141d50480(struct s_141d50480_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v3, v4, v5;
    uint8_t v2;
    uint128_t v6;
    uint32_t v7, v9;
    void *v8;
    uint8_t local_60[32];

    v1 = sub_141848cd0(a1, local_60);
    v2 = *(uint8_t *)local_60;
    if (v2 != 1) {
        *(uint8_t *)a2 = v2;
        return v1;
    }
    v3 = a1->f0x20_64;
    v1 = sub_141d50580((void *)a1 + 24, a3);
    if (a3 <= v3) {
        *(uint8_t *)a2 = v2;
        return v1;
    }
    v4 = v3 << 5;
    v5 = a3 - v3;
    do {
        sub_140d08860();
        v6 = *(uint128_u *)&g_149e31298;
        v7 = *(uint32_u *)&g_149e31288;
        v8 = *(ptr_u *)&g_149e31290;
        *(uint32_u *)local_60 = v7;
        *(ptr_u *)&local_60[8] = v8;
        *(uint128_u *)&local_60[16] = v6;
        if ((v7 & 0x1e) >= 10) {
            if ((v7 >> 9) & 1) {
                sub_140d069b0(v8);
            } else {
                sub_145490100(&g_149e31288);
            }
        }
        sub_145490090(a1->f0x18_64 + v4, local_60);
        v9 = *(uint32_u *)local_60;
        if ((v9 & 0x1e) < 10) {
            v1 = v9;
            goto continue_b9;
        }
        if ((v9 >> 9) & 1) {
            ((uint128_t (*)(FD_ANYARGS))sub_141a1bbd0)(local_60,   &v1);
        } else {
            v1 = sub_145282af0(local_60);
        }
    continue_b9:
        v4 = v4 + 32;
        v5 = v5 - 1;
    } while (v5 != 0);
    *(uint8_t *)a2 = v2;
    return v1;
}
