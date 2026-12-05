#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1435c43b0.h"
#include "unsorted/14037d730.h"
#include "unsorted/140745530.h"
#include "unsorted/1438a7290.h"
#include "unsorted/145226f60.h"

void sub_1435c43b0(uint32_t a1, uint64_t a2, struct s_1438a7290_1 *a3)
{
    uint64_t v1, v4;
    struct s_1435c43b0_32 *v2;
    uint32_t v3;

    if (a1 == 0) {
        return;
    }
    v1 = a2;
    do {
        v2 = *(ptr_u *)v1;
        if ((uint8_t)sub_145226f60(v2->f0x9a_16, 512) == 0) goto continue_b6;
        v3 = v2->f0x14_32;
        if (v3 == 0) goto continue_b6;
        v4 = 0;
        do {
            sub_1438a7290(*(uint64_u *)((void *)v2 + v4 + 24), a3);
            v4 = v4 + 8;
        } while ((uint64_t)v3 << 3 != v4);
    continue_b6:
        v1 = v1 + 8;
    } while (v1 != a2 + ((uint64_t)a1 << 3));
    return;
}
