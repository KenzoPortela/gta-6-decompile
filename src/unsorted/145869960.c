#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145869960.h"
#include "unsorted/14042de80.h"
#include "unsorted/141b64970.h"
#include "unsorted/141b82700.h"

void sub_145869960(struct s_145869960_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x18_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 0);
        sub_141b64970(v1);
    }
    sub_141b82700(a1->f0x80_64); return;
}
