#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142114d60.h"
#include "unsorted/140006c10.h"
#include "unsorted/1401ff730.h"
#include "unsorted/140468ae0.h"
#include "unsorted/1406edf20.h"
#include "unsorted/140e6cf60.h"
#include "unsorted/141a52150.h"
#include "unsorted/145386ce0.h"

void *sub_142114d60(struct s_140468ae0_0 *a1, struct s_142114d60_1 *a2)
{
    void *v1;
    uint32_t v2;

    v1 = (void *)sub_145386ce0(*(uint64_u *)&g_149e482b0, a1, a2);
    if (*(uint8_t *)v1 == 1) {
        v2 = *(uint8_t *)sub_145386ce0(*(uint64_u *)&g_149e48c38, a1, a2) != 0 ? (uint32_t)0xa8cb8331 : 0x6897f5c3;
        a2->f0xc_32 = *(uint32_u *)(sub_140468ae0(a1, v2) + 4);
        return sub_1406edf20(a2, 4.0f, 0);
    }
    return v1;
}
