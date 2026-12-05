#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145714460.h"
#include "unsorted/141086c10.h"

void sub_145714460(void *a1, void *a2)
{
    *(uint128_t *)a2 = *(uint128_t *)(sub_141086c10(a1) + 32);
    return;
}
