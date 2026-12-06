#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144365bb0.h"
#include "unsorted/1443657e0.h"

void *sub_144365bb0(uint32_t a1, void *a2)
{
    uint128_t v1;
    void *v2;

    v1 = *(uint128_t *)a2;
    v2 = (void *)sub_1443657e0(a1);
    if (v2 != NULL) {
        *(uint128_t *)(v2 + 112) = v1;
    }
    return v2;
}
