#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14556b330.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/144e4ba80.h"

int8_t sub_14556b330(void *a1, struct s_14556b330_1 *a2, uint32_t a3, void *a4)
{
    void *v1, *v2, *v6, *v16, *v17;
    uint32_t v3, v4, v5, v7, v8, v9, v12, v13, v14, v15;
    bool v10;
    uint64_t v11;

    if (a2->f0x0_64 != 0) {
        return 1;
    }
    v1 = (void *)((uint64_t)a1 + 0x126378);
    v2 = (void *)((uint64_t)a1 + 0x126374);
    if (*(uint32_u *)v1 == *(uint32_u *)v2 || *(uint32_u *)v2 == *(uint32_u *)v1) {
        return 0;
    }
    do {
        v3 = *(uint32_u *)((uint64_t)a1 + 0x126370);
        v4 = v3 - 1;
        do {
            v5 = *(uint32_u *)v2;
            v6 = (void *)((uint64_t)a1 + 0x126380);
            v7 = v5 + 1;
            v8 = *(uint32_u *)(*(uint64_u *)v6 + ((uint64_t)(v5 & v4) << 2));
            if (v8 != v7) continue;
            v9 = *(uint32_u *)v2;
            v10 = v5 == v9;
            *(uint32_u *)v2 = v10 ? v7 : v9;
            if (v5 != v9) continue;
            v11 = (uint64_t)((uint32_t)(v10 ? (uint64_t)v5 : (uint64_t)v9) & v4) << 2;
            v12 = *(uint32_u *)(*(uint64_u *)((uint64_t)a1 + 0x126388) + v11);
            *(uint32_u *)(*(uint64_u *)v6 + v11) = v5 + v3;
            v13 = v12 & 0xfff;
            v14 = (v12 >> 12) + 1;
            v15 = ((v14 & 0xfffff) != 0 ? v14 << 12 : 4096) | v13;
            if (v15 == 0) {
                return 0;
            }
            a2->f0x14_32 = (uint32_t)sub_144e4ba80();
            a2->f0x10_32 = v15;
            v16 = a1 + (uint64_t)v13 * 1072;
            v17 = (void *)((uint64_t)v16 + 0x11c008);
            a2->f0x0_64 = (uint64_t)v17;
            *(uint32_u *)((uint64_t)v16 + 0x11c010) = v15;
            *(uint32_u *)((uint64_t)v16 + 0x11c018) = a3;
            *(uint32_u *)((uint64_t)v16 + 0x11c430) = 0;
            *(uint32_u *)a4 = *(uint32_u *)a4 + 1;
            return 1;
        } while (v7 <= v8);
    } while (*(uint32_u *)v2 != *(uint32_u *)v1);
    return 0;
}
