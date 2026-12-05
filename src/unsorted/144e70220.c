#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144e70220.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1400518a0.h"
#include "unsorted/1406578a0.h"
#include "unsorted/144e702d0.h"
#include "unsorted/144eac490.h"

uint64_t sub_144e70220(struct s_144e70220_0 *a1, struct s_144e702d0_0 *a2, void *a3, void *a4)
{
    uint64_t v1, v2;
    struct s_144e70220_32 *v3;
    uint32_t v4;
    uint32_t local_4c;
    uint32_t local_48;

    local_4c = 0;
    local_48 = 0;
    if (a3 == a4) {
        v1 = 0;
    } else {
        v2 = (uint32_t)(((uint64_t)a3 - a1->f0x8_64) >> 4) * 0xaaaaaaab;
        do {
            v1 = (int64_t)(int32_t)a1->f0x4_32 * 48 + a1->f0x8_64;
            if ((uint64_t)a3 == v1) break;
            sub_144eac490(a2, v2);
            v3 = *(ptr_u *)(a3 + 16);
            v4 = *(uint32_u *)sub_1400518a0(v3->f0x28_32, v3->f0x30_64, 0x9b7c2ce0);
            v1 = sub_144e702d0(a2, *(uint64_u *)(a3 + 8), &local_48, &local_4c, v4);
            a3 = a3 + 48;
            v2 = (uint32_t)(v2 + 1);
        } while (a3 != a4);
    }
    return v1;
}
