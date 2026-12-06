#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456c98d0.h"
#include "unsorted/14578f8a0.h"

uint64_t sub_1456c98d0(struct s_1456c98d0_0 *a1)
{
    uint64_t v1;

    a1->f0x30_64 = 0;
    v1 = sub_1456c9900(a1, (void *)a1 + 48);
    a1->f0x28_64 = (uint64_t)a1;
    return v1;
}

void *sub_1456c9900(void *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_14578f9e0;
    return a1;
}
