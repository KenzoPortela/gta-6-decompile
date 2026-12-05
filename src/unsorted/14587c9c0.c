#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14587c9c0.h"
#include "unsorted/140040870.h"
#include "unsorted/141b82700.h"

void sub_14587c9c0(struct s_14587c9c0_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x0_64;
    if (v1 != NULL) {
        *(uint32_u *)v1 = *(uint32_u *)v1 - 1;
        a1->f0x0_64 = 0;
    } else {
        sub_141b82700(a1->f0x8_64);
    }
    a1->f0x8_64 = 0;
    return;
}
