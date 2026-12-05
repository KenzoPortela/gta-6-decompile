#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1432dbe00.h"
#include "unsorted/1400065c0.h"
#include "unsorted/140052c00.h"

void sub_1432dbe00(void *a1, void *a2)
{
    *(uint32_u *)a2 = *(uint32_u *)(sub_1432dbe70(a1) + 16);
    return;
}

void sub_1432dbe20(struct s_1432dbe20_0 *a1, struct s_1432dbe20_1 *a2)
{
    void *v1;

    v1 = (void *)a2->f0x10_64;
    VCALL(v1, 0)(v1, a1->f0x30_32); return;
}

void *sub_1432dbe40(void *a1)
{
    return (uint8_t)VCALL(a1, 0)(a1, 0xde734fdb)   != 0 ? a1 : NULL;
}

void *sub_1432dbe70(void *a1)
{
    return (uint8_t)VCALL(a1, 0)(a1, 0xb967e648)   != 0 ? a1 : NULL;
}
