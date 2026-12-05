#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144fb0710.h"
#include "unsorted/1440a4180.h"
#include "unsorted/144fb0750.h"

void sub_144fb0710(struct s_144fb0710_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x38_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    sub_144fb0750(a1->f0x30_64); return;
}
