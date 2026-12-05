#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d25120.h"
#include "unsorted/1401807d0.h"
#include "unsorted/141a7baf0.h"
#include "unsorted/145458010.h"

void sub_141d25120(uint32_t a1, uint32_t a2)
{
    void *v1;
    uint32_t v2;
    uint8_t local_28[12];
    uint8_t local_1c[12];

    sub_1401807d0(local_1c, a1, 0, 0);
    v1 = *(ptr_u *)&g_1492e0470;
    v2 = *(uint32_u *)&local_1c[8];
    *(uint64_u *)local_28 = *(uint64_u *)local_1c;
    *(uint32_u *)&local_28[8] = v2;
    sub_145458010(v1 + 80, local_28, 2, (uint64_t)a2 | 0x100000000);
    return;
}
