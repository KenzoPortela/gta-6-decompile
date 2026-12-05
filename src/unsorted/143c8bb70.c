#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c8bb70.h"
#include "unsorted/140001000.h"
#include "unsorted/1409e87f0.h"

void sub_143c8bb70(struct s_143c8bb70_0 *a1, struct s_143c8bb70_1 *a2)
{
    uint32_t v1, v2, v4, v6;
    uint64_t v3;
    void *v5;

    v1 = a1->f0x650_32;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint32_u *)&g_14abbef40;
    v3 = 0;
    v4 = a2->f0x4_32;
    do {
        v5 = (void *)a1 + v3;
        if (*(uint32_u *)(v5 + 1624) > v2) {
            v6 = v4 + 1;
            a2->f0x4_32 = v6;
            *(uint32_u *)((void *)a2 + ((uint64_t)v4 << 2) + 8) = *(uint32_u *)(v5 + 1620);
            v4 = v6;
        }
        v3 = v3 + 8;
    } while ((uint64_t)v1 << 3 != v3);
    return;
}
