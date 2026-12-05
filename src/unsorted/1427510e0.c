#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1427510e0.h"
#include "unsorted/142751110.h"
#include "unsorted/143bea560.h"

void sub_1427510e0(uint32_t a1, void *a2)
{
    uint64_t v1;

    v1 = sub_142751110(a1);
    if (v1 == 0) {
        sub_143bea670(a2); return;
    }
    *(uint128_u *)a2 = *(uint128_u *)(v1 + 16);
    return;
}
