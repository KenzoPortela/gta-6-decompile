#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145eb2780.h"
#include "unsorted/142471420.h"

void sub_145eb2780(uint64_t a1)
{
    uint64_t v1;
    uint64_t local_10;

    v1 = (a1 + 0xffff) >> 16;
    local_10 = v1;
    if ((uint32_t)XMemAllocatePhysicalPages(640, &local_10, &g_1475eaee0)   != 1 || local_10 != v1) {
        __trap("bp");
    }
    return;
}
