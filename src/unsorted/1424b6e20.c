#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1424b6e20.h"
#include "unsorted/141cd9a70.h"
#include "unsorted/1424b68f0.h"

void *sub_1424b6e20(uint32_t a1)
{
    uint32_t v1;
    void *v2;

    v1 = (uint32_t)sub_1424b6d10(a1);
    if (v1 == -1) {
        v2 = NULL;
    } else {
        v2 = *(ptr_u *)(*(uint64_u *)&g_147612d60 + ((uint64_t)v1 << 3));
    }
    return v2;
}
