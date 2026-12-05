#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142971cc0.h"

void sub_142971cc0(void *a1)
{
    uint64_t v1;

    v1 = *(uint64_u *)a1 + 3680;
    *(uint64_u *)v1 = *(uint64_u *)v1 & 0xffffefffffffffff;
    return;
}
