#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141cd60f0.h"
#include "unsorted/140006410.h"
#include "unsorted/140014c20.h"
#include "unsorted/1451d2260.h"

void sub_141cd60f0(struct s_141cd60f0_0 *a1, struct s_1451d2260_0 *a2)
{
    void *v1;
    uint32_t v2, v3;

    sub_1451d2260(a2, (void *)a1 + 8, 4);
    sub_1451d2260(a2, (void *)a1 + 12, 4);
    if (a1->f0x8_32 != 0) {
        v1 = (void *)a1 + 28;
        v2 = 0;
        do {
            sub_1451d2260(a2, v1 - 12, 4);
            sub_1451d2260(a2, v1 - 8, 4);
            sub_1451d2260(a2, v1 - 4, 1);
            sub_1451d2260(a2, v1 - 3, 3);
            sub_1451d2260(a2, v1, 4);
            v3 = v2 + 1;
            v1 = v1 + 16;
            v2 = v3;
        } while (v2 < a1->f0x8_32);
    }
    return;
}
