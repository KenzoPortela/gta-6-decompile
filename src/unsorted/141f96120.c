#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f96120.h"
#include "unsorted/144d9fa60.h"

void sub_141f96120(uint32_t a1, void *a2)
{
    uint128_t v1;
    uint64_t v2;

    v1 = *(uint128_t *)a2;
    v2 = sub_144d9fa60(a1);
    if (v2 != 0) {
        *(uint128_t *)(v2 + 32) = v1;
    }
    return;
}
