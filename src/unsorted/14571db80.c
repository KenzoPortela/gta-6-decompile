#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14571db80.h"

int32_t sub_14571db80(void *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = (uint64_t)a1 + ((uint64_t)a2 << 2) + 1;
    *(uint8_t *)v1 = *(uint8_t *)v1 | 8;
    return a2;
}
