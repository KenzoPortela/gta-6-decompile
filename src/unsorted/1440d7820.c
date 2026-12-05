#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440d7820.h"
#include "unsorted/140057af0.h"

void sub_1440d7820(struct s_1440d7820_0 *a1, void *a2)
{
    uint32_t v1, v6, v7;
    void *v2, *v3;
    uint64_t v4, v5;

    v1 = a1->f0x3c_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x40_64;
    v3 = v2;
    v4 = (uint64_t)v1 << 3;
    while (*(uint64_u *)v3 != (uint64_t)a2) {
        if (v4 == 8) {
            return;
        }
        v3 = v3 + 8;
        v4 = v4 - 8;
    }
    v5 = (uint64_t)v3 - (uint64_t)v2;
    if ((uint32_t)(v5 >> 3) != -1) {
        v6 = v1 - 1;
        if (v6 != (uint32_t)(v5 >> 3)) {
            *(uint64_u *)(v2 + ((uint64_t)(uint32_t)(v5 >> 3) << 3)) = *(uint64_u *)(v2 + ((uint64_t)v6 << 3));
            v7 = a1->f0x3c_32 - 1;
        } else {
            v7 = v5 >> 3;
        }
        a1->f0x3c_32 = v7;
    }
    return;
}
