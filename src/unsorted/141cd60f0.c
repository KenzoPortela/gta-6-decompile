#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141cd60f0.h"
#include "unsorted/140006410.h"
#include "unsorted/140014c20.h"
#include "unsorted/1451d2260.h"

int32_t sub_141cd60f0(struct s_141cd60f0_0 *a1, struct s_1451d2260_0 *a2)
{
    uint64_t v1;
    void *v2;
    uint32_t v3, v4;

    sub_1451d2260(a2, (void *)a1 + 8, 4);
    v1 = sub_1451d2260(a2, (void *)a1 + 12, 4);
    if (a1->f0x8_32 != 0) {
        v2 = (void *)a1 + 28;
        v3 = 0;
        do {
            sub_1451d2260(a2, v2 - 12, 4);
            sub_1451d2260(a2, v2 - 8, 4);
            sub_1451d2260(a2, v2 - 4, 1);
            sub_1451d2260(a2, v2 - 3, 3);
            v1 = sub_1451d2260(a2, v2, 4);
            v4 = v3 + 1;
            v2 = v2 + 16;
            v3 = v4;
        } while (v3 < a1->f0x8_32);
    }
    return v1;
}
