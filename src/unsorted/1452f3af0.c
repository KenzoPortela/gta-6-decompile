#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452f3af0.h"
#include "unsorted/140040120.h"
#include "unsorted/14011f640.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1452f3a70.h"

void sub_1452f3af0(struct s_1452f3af0_0 *a1, struct s_1452f3af0_1 *a2)
{
    uint16_t v1, v5;
    void *v2, *v7, *v9;
    uint64_t v3, v6, v8;
    uint32_t v4, v10, v11;

    v1 = a1->f0x8_16;
    if (v1 == 0) {
        a1->f0x8_16 = 0;
        return;
    }
    v2 = (void *)a1->f0x0_64;
    v3 = 0;
    v4 = a2->f0x8_16;
    v5 = a2->f0xa_16;
    for (;;) {
        v6 = *(uint64_u *)(v2 + v3);
        v7 = (void *)a2->f0x0_64;
        if ((uint16_t)v4 == v5) {
            v8 = (uint64_t)v5 << 3;
            v9 = (void *)sub_144d9c140(8, v8 + 128);
            memcpy(v9, v7, v8);
            if (v7 != NULL) {
                sub_144d9c130(v7);
            }
            v10 = (uint32_t)v5 + 16;
            a2->f0xa_16 = v10;
            a2->f0x0_64 = (uint64_t)v9;
            v4 = a2->f0x8_16;
            v7 = v9;
            v5 = v10;
        }
        v11 = v4 + 1;
        v3 = v3 + 8;
        a2->f0x8_16 = v11;
        *(uint64_u *)(v7 + ((uint64_t)(uint16_t)v4 << 3)) = v6;
        if ((uint32_t)v1 << 3 == v3) break;
        v4 = v11;
    }
    a1->f0x8_16 = 0;
    return;
}
