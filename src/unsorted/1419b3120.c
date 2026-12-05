#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419b3120.h"
#include "unsorted/140014c20.h"
#include "unsorted/1403113e0.h"
#include "unsorted/1403d2730.h"

void sub_1419b3120(struct s_1419b3120_0 *a1)
{
    sub_1419b3130(a1->f0x8_32); return;
}

int32_t sub_1419b3130(uint32_t a1)
{
    uint64_t v1;
    uint32_t v2;

    v1 = (uint64_t)((uint32_t)sub_140311760(a1) == 2) << 2;
    v2 = (uint32_t)sub_1403d28b0(a1) == 0 ? (uint32_t)(v1 + 16) : (uint32_t)(v1 + 20);
    return v2;
}
