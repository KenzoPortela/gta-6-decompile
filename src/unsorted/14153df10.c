#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14153df10.h"
#include "unsorted/14014ede0.h"
#include "unsorted/144fbd980.h"

void sub_14153df10(struct s_144fbdf60_0 *a1, void *a2)
{
    uint8_t local_58[32];

    sub_144fbdf60(a1, local_58);
    *(uint128_t *)a2 = *(uint128_t *)&local_58[16];
    return;
}
