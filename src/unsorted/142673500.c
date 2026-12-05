#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142673500.h"
#include "unsorted/142bf8980.h"

void sub_142673500(void *a1)
{
    void *v1;

    sub_142bffcc0(*(uint64_u *)a1);
    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 0)(v1, 1); return;
}
