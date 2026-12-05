#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457d6110.h"
#include "unsorted/144da2350.h"
#include "unsorted/1453c6490.h"

int8_t sub_1457d6110(void *a1)
{
    uint64_t v1, v2;
    uint8_t v3;
    uint8_t local_11;

    local_11 = 0;
    v1 = sub_144da2350(a1 + 408);
    v2 = sub_1453c6a60(&local_11);
    v3 = *(uint8_t *)v1;
    *(uint8_t *)v1 = v2;
    return v3;
}
