#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1446b8020.h"
#include "unsorted/1406feaa0.h"
#include "unsorted/141495030.h"
#include "unsorted/141589d40.h"

struct s_1446b8020_16 *sub_1446b8020(struct s_1446b8020_0 *a1)
{
    struct s_1446b8020_16 *v1;
    uint64_t v2, v3;

    v1 = (struct s_1446b8020_16 *)a1->f0x0_64;
    v2 = a1->f0x8_64;
    v3 = v1->f0x10_64;
    if (v3 == v2) {
        return VCALL(v1, 5)(v1, v2);
    }
    if (v3 == 0) {
        return sub_141593ea0(v2, v1);
    }
    return v1;
}
