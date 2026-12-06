#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f69530.h"
#include "unsorted/141d65f10.h"
#include "unsorted/144db65a0.h"

void sub_141f69530(void)
{
    uint32_t v1;

    v1 = (uint32_t)sub_144db65a0() + 3;
    (void)(atomic_xchg32((uint64_t)&g_147455b30, v1));
    return;
}
