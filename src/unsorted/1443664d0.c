#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443664d0.h"
#include "unsorted/14585df60.h"

void sub_1443664d0(uint32_t a1, void *a2)
{
    uint64_t v1;

    v1 = sub_14585df60(a1);
    if (v1 == 0) {
        *(uint128_t *)a2 = 0;
    } else {
        *(uint128_t *)a2 = *(uint128_t *)(v1 + 112);
    }
    return;
}
