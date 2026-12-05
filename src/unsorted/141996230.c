#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141996230.h"

uint64_t sub_141996230(uint64_t a1, uint32_t a2)
{
    int64_t v1;

    v1 = -a1;
    return a2 != 1 ? a1 : (v1 < 0 ? a1 : (uint64_t)v1);
}
