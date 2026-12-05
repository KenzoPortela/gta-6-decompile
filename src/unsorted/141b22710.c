#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b22710.h"
#include "unsorted/14131c000.h"
#include "unsorted/141aa66f0.h"
#include "unsorted/141b22760.h"

void *sub_141b22710(void *a1)
{
    void *v1, *v3;
    uint64_t v2;

    v1 = *(ptr_u *)&g_147bc4e28;
    v2 = *(uint32_u *)&g_147bc4e24 - 1;
    v3 = v1 + (v2 << 2);
    if (v3 != a1) {
        sub_141b22760(a1, v3);
        v1 = *(ptr_u *)&g_147bc4e28;
        v2 = *(uint32_u *)&g_147bc4e24 - 1;
    }
    *(uint32_u *)&g_147bc4e24 = v2;
    sub_14131d9d0(v1 + (v2 << 2));
    return a1;
}
