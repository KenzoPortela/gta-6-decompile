#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a78000.h"
#include "unsorted/142e1fe00.h"

int32_t sub_144a78000(void)
{
    return atomic_xchg32((uint64_t)&g_14a15b56c, 0);
}
