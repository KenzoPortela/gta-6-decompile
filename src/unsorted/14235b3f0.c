#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14235b3f0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/142261000.h"
#include "unsorted/14234fa70.h"

uint64_t sub_14235b3f0(struct s_14235b3f0_0 *a1, void *a2)
{
    uint32_t v1, v3;
    void *v2, *v4, *v8;
    uint64_t v5, v6, v7;

    v1 = a1->f0x54_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x58_64;
        v3 = *(uint32_u *)a2;
        v4 = v2;
        v5 = (uint64_t)v1 << 2;
        do {
            if (*(uint32_u *)v4 != v3) goto continue_14235b419;
            v6 = ~((uint64_t)v4 - (uint64_t)v2);
            if ((uint32_t)(v6 >> 2) == 0) break;
            return v6 >> 2;
        continue_14235b419:
            v4 = v4 + 4;
            v5 = v5 - 4;
        } while (v5 != 0);
    }
    if (v1 != a1->f0x50_32) {
        v7 = v1;
    } else {
        sub_1422612f0((void *)a1 + 80, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v7 = a1->f0x54_32;
    }
    v8 = (void *)a1->f0x58_64;
    a1->f0x54_32 = v7 + 1;
    if (v8 != NULL) {
        *(uint32_u *)(v8 + ((uint64_t)(uint32_t)v7 << 2)) = *(uint32_u *)a2;
    }
    return sub_142350000(a1);
}
