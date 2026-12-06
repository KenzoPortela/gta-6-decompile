#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443660e0.h"
#include "unsorted/14585df60.h"

void *sub_1443660e0(uint32_t a1, void *a2)
{
    uint128_t v1;
    void *v2;

    v1 = *(uint128_t *)a2;
    v2 = (void *)sub_14585df60(a1);
    if (v2 != NULL) {
        *(uint128_t *)(v2 + 240) = v1;
    }
    return v2;
}
