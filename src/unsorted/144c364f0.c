#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c364f0.h"
#include "unsorted/14023cba0.h"

int32_t sub_144c364f0(void *a1)
{
    uint64_t v1;
    uint8_t local_9;

    local_9 = 0;
    v1 = sub_140241810(a1 + 152, &local_9);
    return (uint8_t)v1 == 0 ? (uint32_t)((uint64_t)((uint32_t)local_9 & 1) * 3 + 2) : 0;
}
