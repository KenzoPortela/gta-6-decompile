#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14183c160.h"

void sub_14183c160(void *a1)
{
    void *v1;

    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    *(uint64_u *)a1 = 0;
    return;
}
