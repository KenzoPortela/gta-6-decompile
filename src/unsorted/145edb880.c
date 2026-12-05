#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145edb880.h"
#include "unsorted/144e73830.h"

void sub_145edb880(void *a1, struct s_144e73ce0_0 *a2)
{
    uint64_t v1;

    v1 = *(uint64_u *)a1;
    if (v1 != (uint64_t)sub_144e73ce0) {
        ((fn_t)v1)(a2, a2); return;
    }
    sub_144e73ce0(a2); return;
}
