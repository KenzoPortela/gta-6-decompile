#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418e8f40.h"
#include "unsorted/140003fc0.h"
#include "unsorted/144d9a260.h"

void sub_1418e8f40(struct s_1418e8f40_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v6;
    void *v3, *v8;
    uint8_t v7;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = v1;
        v3 = (void *)a1->f0x8_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (void *)sub_144d9c140(4, (uint64_t)v4 << 3);
        v5 = a1->f0x4_32;
        if (v5 != 0) {
            memcpy(v3, a1->f0x8_64, (uint64_t)v5 << 3);
        }
        v6 = a1->f0x8_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        a1->f0x8_64 = (uint64_t)v3;
        a1->f0x0_32 = v4;
        v2 = a1->f0x4_32;
    }
    a1->f0x4_32 = v2 + 1;
    if (v3 != NULL) {
        v7 = *(uint8_t *)a3;
        v8 = v3 + ((uint64_t)(uint32_t)v2 << 3);
        *(uint32_u *)v8 = *(uint32_u *)a2;
        *(uint8_t *)(v8 + 4) = v7;
    }
    return;
}
