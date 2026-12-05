#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145614060.h"
#include "unsorted/1456136d0.h"

void sub_145614060(void *a1)
{
    void *v1;

    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        VCALL(v1, 1)(v1);
        v1 = *(ptr_u *)a1;
    }
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 0);
        sub_145613720();
    }
    sub_145613720(); return;
}
