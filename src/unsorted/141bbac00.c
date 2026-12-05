#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141bbac00.h"

int8_t sub_141bbac00(void *a1, void *a2, uint64_t a3)
{
    uint8_t v1;
    uint8_t local_11;

    local_11 = 0;
    VCALL(a1, 18)(a1, &local_11, a3);
    v1 = local_11;
    *(uint8_t *)a2 = *(uint8_t *)a2 | v1;
    return v1;
}
