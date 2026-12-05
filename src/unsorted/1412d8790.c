#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1412d8790.h"
#include "unsorted/1401292b0.h"

void sub_1412d8790(struct s_1412d8790_0 *a1)
{
    uint32_t v1;
    void *v2;

    v1 = a1->f0x14_32 - 1;
    a1->f0x14_32 = v1;
    v2 = *(ptr_u *)&g_146c32280;
    VCALL(v2, 2)(v2, a1, v1); return;
}
