#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f11e40.h"

void sub_144f11e40(void *a1, uint32_t a2)
{
    struct s_144f11e40_32 *v1;
    uint32_t v2, v4;
    uint64_t v3, v6;
    bool v5;

    v1 = *(ptr_u *)a1;
    v2 = v1->f0x29730_32;
    v3 = v1->f0x29734_32;
    for (;;) {
        if ((uint32_t)v3 == v2) break;
        v4 = v1->f0x29734_32;
        v5 = (uint32_t)v3 == v4;
        v1->f0x29734_32 = v5 ? (uint32_t)(v3 + 1) : v4;
        v6 = v5 ? v3 : (uint64_t)v4;
        if ((uint32_t)v3 == v4) {
            *(uint32_u *)(v1->f0x29738_64 + ((uint64_t)(uint32_t)v6 << 2)) = a2;
            break;
        }
        v3 = v6;
    }
    return;
}
