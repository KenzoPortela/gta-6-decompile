#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456138f0.h"

void *sub_1456138f0(void *a1, void *a2)
{
    *(uint64_u *)a1 = 0;
    *(uint64_u *)a1 = *(uint64_u *)a2;
    *(uint64_u *)a2 = 0;
    return a1;
}
