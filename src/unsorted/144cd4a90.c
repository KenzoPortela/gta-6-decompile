#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144cd4a90.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/1402769a0.h"

uint64_t sub_144cd4a90(void *a1)
{
    struct s_144cd4a90_32 *v1;
    uint64_t v2, v4, v5, v7;
    void *v3, *v8;
    bool v6, v9;
    v256_t v10, v11, v12;

    v1 = *(ptr_u *)&g_14abbd520;
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) {
            v3 = NULL;
            break;
        }
        v4 = (uint64_t)(uint32_t)v2 << 2;
        v5 = v1->f0x20_64;
        v6 = v2 == v5;
        v1->f0x20_64 = v6 ? (*(uint32_u *)(v1->f0x28_64 + v4) & 0x1ffff) | (v2 & 0xffffffff00000000) : v5;
        if (v2 == v5) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v7 = v1->f0x28_64 + v4;
            *(uint32_u *)v7 = *(uint32_u *)v7 | v1->f0x30_32;
            v8 = (void *)v1->f0x0_64;
            v3 = v8 + v1->f0x8_32 * (uint32_t)v2;
            v9 = v8 == NULL;
            if (v9 || v1->f0x18_64 == 0) {
                if (v9) break;
            } else {
                sub_14004c030(v1, v3);
            }
            memset(v3, 0, 656);
            memcpy(v3, a1 + 224, 272);
            memcpy(v3 + 272, a1 + 496, 272);
            v10 = *(v256_u *)(a1 + 112);
            v11 = *(v256_u *)(a1 + 144);
            v12 = *(v256_u *)(a1 + 192);
            *(v256_u *)(v3 + 608) = *(v256_u *)(a1 + 176);
            *(v256_u *)(v3 + 544) = v10;
            *(v256_u *)(v3 + 576) = v11;
            *(v256_u *)(v3 + 624) = v12;
            break;
        }
        v2 = v6 ? v2 : v5;
    }
    return (uint64_t)v3;
}
