#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145bbd810.h"
#include "unsorted/140006c10.h"
#include "unsorted/1410d9b40.h"
#include "unsorted/141dc3d50.h"
#include "unsorted/14504c1b0.h"
#include "unsorted/145852dd0.h"

void sub_145bbd810(void *a1)
{
    void *v1;

    v1 = a1 + 0x85cd0;
    sub_145bbd840(v1);
    *(ptr_u *)&g_147bc7e78 = v1;
    return;
}

void sub_145bbd840(struct s_145bbd840_0 *a1)
{
    if ((uint8_t)sub_145852eb0(a1->f0xc_32) != 0) {
        return;
    }
    sub_141dc3d50((void *)a1 + 8, sub_14504c1b0()); return;
}
