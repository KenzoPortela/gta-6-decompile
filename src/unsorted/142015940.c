#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142015940.h"
#include "unsorted/14078b220.h"
#include "unsorted/144f5d9d0.h"

uint64_t sub_142015940(void *a1, struct s_144f5db00_0 *a2)
{
    uint64_t v1;

    v1 = *(uint64_u *)a1;
    if (v1 != (uint64_t)sub_144f5db00) {
        return ((fn_t)v1)(a2, a2);
    }
    return sub_144f5db00(a2);
}
