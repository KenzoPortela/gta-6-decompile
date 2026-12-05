#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141cc36e0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1401292b0.h"

void sub_141cc36e0(struct s_141cc36e0_0 *a1)
{
    uint32_t v1;
    void *v2;

    v1 = a1->f0x14_32 + 1;
    a1->f0x14_32 = v1;
    v2 = *(ptr_u *)&g_146c32280;
    VCALL(v2, 1)(v2, a1, v1); return;
}
