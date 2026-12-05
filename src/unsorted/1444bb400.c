#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444bb400.h"

int32_t sub_1444bb400(void *a1, uint32_t a2)
{
    return (uint32_t)(*(uint64_u *)(a1 + ((uint64_t)a2 << 3)) >> 38) & 3;
}
