#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1424b68c0.h"
#include "unsorted/141cd9a70.h"
#include "unsorted/1424b6530.h"

void *sub_1424b68c0(uint32_t a1)
{
    uint32_t v1;
    void *v2;

    v1 = (uint32_t)sub_1424b67b0(a1);
    if (v1 == -1) {
        v2 = NULL;
    } else {
        v2 = *(ptr_u *)(*(uint64_u *)&g_147612d48 + ((uint64_t)v1 << 3));
    }
    return v2;
}
