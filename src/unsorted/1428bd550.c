#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1428bd550.h"
#include "unsorted/140c016d0.h"
#include "unsorted/1414e7eb0.h"
#include "unsorted/141972c90.h"

void *sub_1428bd550(uint64_t a1, uint32_t a2)
{
    uint64_t v1, v2;
    bool v3;
    uint8_t local_108[256];

    v1 = sub_140c01760(a1, a2);
    v2 = a2;
    v3 = a2 < 368;
    sub_1414e7eb0(local_108, 256, v3 ? v1 : v1 + 368, v3 ? v2 : v2 - 368, 0, "LoadGameObject");
    return (void *)sub_141972d70(local_108, (__clobbered_rdx & 0xffffffffffffff00) | 1);
}
