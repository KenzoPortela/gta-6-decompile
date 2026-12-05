#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145614010.h"
#include "unsorted/1456136d0.h"

void sub_145614010(void *a1)
{
    void *v1, *v2;

    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        v2 = *(ptr_u *)v1;
        if (v2 != NULL) {
            VCALL(v2, 0)(v2, 0);
            sub_145613720();
        }
        sub_145613720();
    }
    return;
}
