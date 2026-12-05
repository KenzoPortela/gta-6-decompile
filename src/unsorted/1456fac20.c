#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456fac20.h"
#include "unsorted/14036b6c0.h"

void *sub_1456fac20(void *a1, void *a2)
{
    void *v1;

    v1 = (void *)sub_14036b6c0(a1 + 192);
    *(uint128_t *)a2 = *(uint128_t *)v1;
    return v1;
}
