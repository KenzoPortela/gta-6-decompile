#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458aa280.h"
#include "unsorted/140088c70.h"
#include "unsorted/142402b50.h"

void sub_1458aa280(struct s_1458aa280_0 *a1, struct s_1458aa280_1 *a2)
{
    uint8_t v1, v11;
    uint64_t v2, v4, v5;
    uint16_t v3, v12;
    void *v6, *v10;
    uint32_t v7, v9;
    int32_t v8;
    struct s_1458aa280_0 *v13;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[32];

    a2->f0xa8_64 = 4;
    v1 = a1->f0x4_8;
    v2 = v1 == 0 ? (uint64_t)a1 + 5 : (uint64_t)a1 + ((uint64_t)v1 << 3) + 8;
    v3 = *(uint16_u *)v2;
    v4 = (v2 + 5) & 0xfffffffffffffffc;
    v5 = v3 == 0 ? v2 + 2 : v4 + ((uint64_t)v3 << 2);
    if (*(uint8_t *)v5 != 0) {
        local_80 = (uint64_t)a1;
        local_88 = (uint64_t)&a1->f0x4_8;
        v6 = (void *)((v5 + 4) & 0xfffffffffffffffc);
        v7 = 0;
        do {
            v8 = a2->f0xa0_32;
            a2->f0xa0_32 = v8 + 1;
            *(ptr_u *)((void *)a2 + ((int64_t)v8 << 3) + 32) = v6;
            *(uint128_u *)&local_78[16] = 0;
            sub_142403090(v6, local_78);
            v9 = v7 + 1;
            v6 = (void *)(((uint64_t)v6 + *(uint64_u *)&local_78[24] + 3) & 0xfffffffffffffffc);
            v7 = v9;
        } while (v7 < *(uint8_t *)v5);
        v10 = (void *)local_88;
        v11 = *(uint8_t *)v10;
        v12 = *(uint16_u *)v2;
        v13 = (struct s_1458aa280_0 *)local_80;
    } else {
        v11 = v1;
        v12 = v3;
        v6 = (void *)(v5 + 1);
        v13 = a1;
    }
    a2->f0x0_64 = (uint64_t)a1 + 8;
    a2->f0x8_32 = v11;
    a2->f0x10_64 = v4;
    a2->f0x18_32 = v12;
    a2->f0xb0_64 = (uint64_t)v6 - (uint64_t)v13;
    return;
}
