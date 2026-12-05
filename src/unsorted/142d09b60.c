#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d09b60.h"
#include "unsorted/140003340.h"

uint64_t sub_142d09b60(struct s_142d09b60_0 *a1)
{
    uint64_t v1;

    v1 = (int32_t)a1->f0x10_32;
    *(uint32_u *)((void *)a1 + v1 * 12) = 0x1ffff;
    return v1 * 3;
}
