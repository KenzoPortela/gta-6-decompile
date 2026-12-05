#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ed39f0.h"
#include "unsorted/140196350.h"
#include "unsorted/1430e64f0.h"

uint64_t sub_145ed39f0(void *a1, void *a2)
{
    uint64_t v1;
    void *v2;
    uint32_t v3, v5;
    struct s_145ed39f0_32 *v4;

    *(uint64_u *)&g_147f566f0 = 4;
    v1 = (uint64_t)a2 - (uint64_t)a1;
    v2 = (void *)(v1 >> 4);
    v3 = (uint32_t)(v1 >> 4) * 0xcccccccd;
    if (v3 == 0) {
        return (uint64_t)v2;
    }
    if (v3 > 4) {
        *(uint32_u *)&g_147f566f0 = v3;
    }
    if (a1 == a2) {
        *(uint32_u *)&g_147f566f4 = v3;
        return (uint64_t)v2;
    }
    v4 = (struct s_145ed39f0_32 *)&g_147f56700;
    do {
        v4->f0x0_64 = 4;
        v5 = *(uint32_u *)(a1 + 4);
        if (v5 == 0) goto continue_b7;
        if (v5 > 4) {
            v4->f0x0_32 = v5;
        }
        v2 = (void *)memcpy((void *)v4 + 16, a1 + 16, (uint64_t)v5 << 4);
        v4->f0x4_32 = v5;
    continue_b7:
        a1 = a1 + 80;
        v4 = (void *)v4 + 80;
    } while (a1 != a2);
    *(uint32_u *)&g_147f566f4 = v3;
    return (uint64_t)v2;
}
