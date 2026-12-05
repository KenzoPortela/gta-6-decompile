#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455af960.h"
#include "unsorted/1400715f0.h"
#include "unsorted/1425f55f0.h"

void sub_1455af960(struct s_1455af960_0 *a1, uint32_t a2)
{
    uint8_t v1;
    uint64_t v2;
    void *v3;

    v1 = a1->f0xa_8 + 1;
    a1->f0xa_8 = v1;
    v2 = (a2 & 0x200) == 0 ? (uint64_t)&g_14765b0e0 : (uint64_t)&g_14765b070;
    *(uint64_u *)((void *)a1 + ((uint64_t)v1 << 3) + 8) = v2;
    v3 = (void *)(v2 + 8);
    *(uint16_u *)v3 = *(uint16_u *)v3 + 1;
    return;
}
