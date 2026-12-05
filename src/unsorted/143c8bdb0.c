#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c8bdb0.h"
#include "unsorted/145efc3a0.h"
#include "unsorted/145efc440.h"

void sub_143c8bdb0(struct s_143c8bdb0_0 *a1, void *a2)
{
    uint32_t v1;
    int32_t v2;
    uint64_t v3, v5, v6;
    void *v4;
    uint32_t local_54;
    uint8_t local_50[17];

    v1 = 0;
    for (;;) {
        local_54 = v1;
        if (!((*(uint32_u *)(a2 + ((uint64_t)(v1 >> 5) << 2)) >> (v1 & 0x1f)) & 1)) goto continue_b2;
        if (sub_145efc3a0((void *)a1 + 0x10cd4, v1) == 0) {
            if (a1->f0x10cd8_32 == a1->f0x10cd4_32 * 75 / 100) break;
        }
        v2 = *(uint32_u *)&g_1492dd000;
        if (v2 == 0) goto continue_b2;
        v3 = 0;
        while (*(uint32_u *)(g_1492dcfec + v3) != v1) {
            v3 = v3 + 4;
            if ((uint64_t)((int64_t)v2 << 2) == v3) goto continue_b2;
        }
        sub_145efc440((void *)a1 + 0x10cd4, local_50, &local_54);
        v4 = *(ptr_u *)local_50;
        v5 = *(uint32_u *)&local_50[12];
        if (*(uint8_t *)&local_50[16] != 1) {
            v6 = (uint64_t)v4 + (v5 << 3) + 4;
            *(uint8_t *)v6 = *(uint8_t *)v6 + 1;
        } else {
            *(uint8_t *)(v4 + (v5 << 3) + 4) = 1;
        }
    continue_b2:
        if (v1 == 80) break;
        v1 = v1 + 1;
    }
    return;
}
