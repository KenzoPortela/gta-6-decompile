#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145efc8a0.h"
#include "unsorted/140007340.h"
#include "unsorted/140cddf50.h"

int8_t sub_145efc8a0(struct s_145efc8a0_0 *a1)
{
    return atomic_xchg8((uint64_t)&a1->f0x18_8, 1) == 0;
}
