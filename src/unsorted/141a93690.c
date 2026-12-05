#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a93690.h"
#include "unsorted/140358c00.h"
#include "unsorted/144f2a060.h"

void sub_141a93690(struct s_141a93690_0 *a1, void *a2)
{
    uint64_t v1, v2, v3, v4, v6, v7, v8, v9;
    void *v5, *v10;
    uint32_t local_38;
    uint32_t local_34;

    v1 = (uint64_t)a1->f0x14_32 & 0x7fffffff;
    if (v1 != 0) {
        v2 = a1->f0x18_64;
        v3 = v2 == 1 ? 0 : v2 + (uint64_t)a1 + 24;
        v4 = *(uint64_u *)v3;
        v5 = (void *)(v4 == 1 ? 0 : v3 + v4);
        local_34 = (uint32_t)VCALL(v5, 6)(v5);
        *(uint32_u *)a2 = (uint32_t)sub_144f2a060(&local_34, 4, *(uint32_u *)a2);
        v6 = 8;
        while (v1 << 3 != v6) {
            v7 = a1->f0x18_64;
            v8 = (v7 == 1 ? 0 : v7 + (uint64_t)&a1->f0x18_64) + v6;
            v9 = *(uint64_u *)v8;
            v10 = (void *)(v9 == 1 ? 0 : v8 + v9);
            local_38 = (uint32_t)VCALL(v10, 6)(v10);
            *(uint32_u *)a2 = (uint32_t)sub_144f2a060(&local_38, 4, *(uint32_u *)a2);
            v6 = v6 + 8;
        }
    }
    return;
}
