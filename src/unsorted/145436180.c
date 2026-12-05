#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145436180.h"

void sub_145436180(void *a1)
{
    void *v1;

    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
        *(uint64_u *)a1 = 0;
    }
    return;
}
