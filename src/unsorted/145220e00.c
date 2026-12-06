#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145220e00.h"

uint64_t sub_145220e00(void *a1, void *a2)
{
    uint64_t v1;

    v1 = *(uint64_u *)a2;
    *(uint64_u *)a1 = v1;
    return v1;
}
