#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440ae8d0.h"
#include "unsorted/1401083f0.h"
#include "unsorted/144f2a060.h"

int32_t sub_1440ae8d0(struct class_1465a28b0 *a1)
{
    uint64_t v1, v2, v3, v4, v5;
    uint32_t local_24;

    v1 = a1->f0x20_64;
    v2 = (uint64_t)a1->f0x1c_32 & 0x7fffffff;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = 0;
        v3 = 0;
        do {
            v5 = (v1 != 1 ? v1 + (uint64_t)a1 + 32 : 0) + v4;
            local_24 = *(uint32_u *)(v5 + 64) ^ *(uint32_u *)(v5 + 60);
            v3 = sub_144f2a060(&local_24, 4, (uint32_t)v3);
            v4 = v4 + 72;
        } while ((v2 << 3) + (v2 << 6) != v4);
    }
    return v3;
}
