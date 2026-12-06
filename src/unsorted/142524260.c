#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142524260.h"
#include "unsorted/14000dce0.h"
#include "unsorted/140066af0.h"
#include "unsorted/1401083f0.h"
#include "unsorted/142eb43d0.h"
#include "unsorted/145334c80.h"

int32_t sub_142524260(struct s_142524260_0 *a1, struct s_142524260_1 *a2, struct s_145334c80_0 *a3)
{
    uint64_t v1;
    uint8_t v2;
    uint32_t local_24;

    sub_142eb4690(&local_24);
    v1 = VCALL(a2, 0)(a2, local_24);
    if ((uint8_t)v1 != 0) {
        v2 = a1->f0x10_8;
        if ((uint32_t)sub_145334c80(a3, v2, v2 == 0) != 4) {
            VCALL(a1, 14)(a1, (void *)a2 + 32, a2->f0x18_64);
        }
    }
    return v1;
}
