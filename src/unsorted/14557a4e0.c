#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14557a4e0.h"
#include "unsorted/144da2350.h"
#include "unsorted/144da8bc0.h"
#include "unsorted/144e332b0.h"

uint64_t sub_14557a4e0(uint32_t a1, void *a2)
{
    void *v1;
    uint64_t v2, v3, v9;
    uint32_t v4, v5, v6, v7, v8;

    v1 = (void *)sub_144e333d0(a1 << 3, 6, 1, 1);
    v2 = sub_144da8e10(v1);
    if (a1 != 0) {
        v3 = 0;
        v4 = 0;
        do {
            v5 = *(uint32_u *)(a2 + (v3 << 1));
            v6 = (uint16_t)v5;
            v7 = v5 >> 16;
            v8 = popcnt32(v6) + v4;
            *(uint32_u *)(v1 + ((uint64_t)(uint32_t)v3 << 2)) = (v4 << 16) | v6;
            v9 = v3 + 2;
            *(uint32_u *)(v1 + ((uint64_t)(uint32_t)(v3 + 1) << 2)) = (v8 << 16) | v7;
            v3 = v9;
            v4 = popcnt32(v7) + v8;
        } while ((uint64_t)a1 << 1 != v3);
    }
    return sub_144da2350(v2);
}
