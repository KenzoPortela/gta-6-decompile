#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145f0bfa0.h"
#include "unsorted/140001000.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1405b6930.h"
#include "unsorted/1453c5d00.h"

void *sub_145f0bfa0(struct s_145f0bfa0_0 *a1, void *a2)
{
    uint64_t v1, v2;
    struct s_1453c5d00_1 *v3;
    uint32_t v4;

    v1 = a1->f0x4_32;
    v2 = (uint64_t)a1 + v1 * 0x27f0 + 16;
    if ((uint64_t)a2 + 0x27f0 != v2) {
        v3 = a2 + 0x2800;
        for (;;) {
            *(uint32_u *)((void *)v3 - 0x2800) = *(uint32_u *)((void *)v3 - 16);
            sub_1453c5d00((void *)v3 - 0x27f0, v3);
            if ((uint64_t)v3 + 0x27e0 != v2) {
                v3 = (void *)v3 + 0x27f0;
            } else {
                break;
            }
        }
        v1 = a1->f0x4_32;
    }
    v4 = (uint32_t)v1 - 1;
    a1->f0x4_32 = v4;
    sub_1405b7c30((void *)a1 + 16 + (uint64_t)v4 * 0x27f0 + 16);
    return a2;
}
