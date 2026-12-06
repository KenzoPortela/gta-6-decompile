#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14269a880.h"
#include "unsorted/141c8db50.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fb0750.h"

void sub_14269a880(struct s_14269a880_0 *a1)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)a1->f0x0_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = a1->f0x8_64;
    if (v2 != 0) {
        sub_144d9c130(v2, 4);
    }
    sub_144fb0750(a1->f0x18_64); return;
}
