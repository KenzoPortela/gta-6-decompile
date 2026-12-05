#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1445c3da0.h"
#include "unsorted/14025e270.h"

int8_t sub_1445c3da0(struct s_1445c3da0_0 *a1)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)a1->f0x38_64;
    v2 = VCALL(v1, 3)(v1);
    return (a1->f0x78_32 == 0) | ((uint32_t)v2 == 0);
}
