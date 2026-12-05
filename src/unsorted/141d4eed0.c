#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d4eed0.h"
#include "unsorted/140155dd0.h"
#include "unsorted/140196350.h"
#include "unsorted/140a29a30.h"
#include "unsorted/14512ab80.h"

void sub_141d4eed0(void *a1, struct s_141d4eed0_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v3, v13;
    void *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v14;
    uint16_t v15, v16;
    uint64_t local_60;

    v1 = a2->f0x4_32;
    if (v1 != 0 && a2->f0x0_32 <= 23) {
        if (*(uint32_u *)a1 < v1) {
            *(uint32_u *)a1 = v1;
        }
        v2 = (uint64_t)v1 * 88;
        local_60 = v2;
        v3 = 8;
        do {
            v4 = (void *)a2 + v3;
            v5 = a1 + v3;
            v6 = v5 + 8;
            *(uint64_u *)v5 = *(uint64_u *)v4;
            *(uint128_u *)v6 = 0;
            sub_140a29a30(v6, v4 + 8);
            *(uint128_u *)(v5 + 24) = *(uint128_u *)(v4 + 24);
            v7 = v4 + 40;
            *(uint8_t *)(v5 + 40) = *(uint8_t *)v7;
            v8 = v4 + 48;
            *(uint64_u *)(v5 + 48) = *(uint64_u *)v8;
            v9 = v4 + 56;
            *(uint32_u *)(v5 + 56) = *(uint32_u *)v9;
            *(uint64_u *)v8 = 0;
            *(uint32_u *)v9 = 0;
            *(uint8_t *)v7 = 1;
            v10 = v4 + 64;
            *(uint8_t *)(v5 + 64) = *(uint8_t *)v10;
            v11 = v4 + 72;
            *(uint64_u *)(v5 + 72) = *(uint64_u *)v11;
            v12 = v4 + 80;
            *(uint32_u *)(v5 + 80) = *(uint32_u *)v12;
            *(uint64_u *)v11 = 0;
            *(uint32_u *)v12 = 0;
            *(uint8_t *)v10 = 1;
            v3 = v3 + 88;
        } while ((uint64_t)v4 + 88 != (uint64_t)a2 + v2 + 8);
        v13 = 0;
        do {
            v14 = (void *)a2 + v13;
            v15 = *(uint16_u *)(v14 + 90);
            if (v15 != 0) {
                sub_140155dd0(*(uint64_u *)(v14 + 80), v15);
            }
            v16 = *(uint16_u *)(v14 + 66);
            if (v16 != 0) {
                sub_140155dd0(*(uint64_u *)(v14 + 56), v16);
            }
            sub_14512ab80((void *)a2 + 16 + v13);
            v13 = v13 + 88;
        } while (v2 != v13);
    }
    *(uint64_u *)a1 = a2->f0x0_64;
    a2->f0x0_64 = 23;
    return;
}
