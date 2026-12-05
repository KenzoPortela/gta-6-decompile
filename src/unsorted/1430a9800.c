#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1430a9800.h"
#include "unsorted/1430a9840.h"

void *sub_1430a9800(void *a1, uint64_t a2, void *a3)
{
    uint128_t local_28;

    local_28 = *(uint128_t *)a3;
    return (void *)(sub_1430a9840(a1, a2, &local_28) == (uint64_t)a1 ? a2 : (uint64_t)a1);
}
