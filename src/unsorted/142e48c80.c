#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142e48c80.h"

void sub_142e48c80(void *a1)
{
    uint64_t v1;

    v1 = *(uint64_u *)a1 + 80;
    *(uint64_u *)v1 = *(uint64_u *)v1 | 0x8000;
    return;
}
