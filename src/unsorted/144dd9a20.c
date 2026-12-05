#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144dd9a20.h"
#include "unsorted/140015a90.h"
#include "unsorted/140016490.h"

int32_t sub_144dd9a20(struct s_144dd9a20_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v3, v5, v7, v8, v10, v12;
    void *v2, *v4, *v6, *v9, *v14;
    uint64_t v11;
    uint8_t v13;

    sub_140016880(a1);
    a1->f0x170c_32 = 8;
    v1 = a1->f0x28_32;
    v2 = (void *)a1->f0x10_64;
    a1->f0x28_32 = v1 + 1;
    *(uint8_t *)(v2 + v1) = a3;
    v3 = a1->f0x28_32;
    v4 = (void *)a1->f0x10_64;
    a1->f0x28_32 = v3 + 1;
    *(uint8_t *)(v4 + v3) = (uint8_t)(a3 >> 8);
    v5 = a1->f0x28_32;
    v6 = (void *)a1->f0x10_64;
    v7 = a3 ^ 0xffff;
    a1->f0x28_32 = v5 + 1;
    *(uint8_t *)(v6 + v5) = v7;
    v8 = a1->f0x28_32;
    v9 = (void *)a1->f0x10_64;
    a1->f0x28_32 = v8 + 1;
    *(uint8_t *)(v9 + v8) = (uint8_t)(v7 >> 8);
    if (a3 == 0) {
        v10 = v7;
    } else {
        v11 = 0;
        do {
            v12 = a1->f0x28_32;
            v13 = *(uint8_t *)(a2 + v11);
            v14 = (void *)a1->f0x10_64;
            v11 = v11 + 1;
            a1->f0x28_32 = v12 + 1;
            *(uint8_t *)(v14 + v12) = v13;
        } while (a3 != (uint32_t)v11);
        v10 = a3;
    }
    return v10;
}
