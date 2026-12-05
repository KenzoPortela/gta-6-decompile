#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145756120.h"
#include "unsorted/141a5f680.h"

void *sub_145756120(uint64_t a1, uint32_t a2)
{
    uint64_t v1;

    v1 = sub_145756140(a2);
    if (v1 == 0) {
        v1 = a1;
    }
    return (void *)v1;
}

uint64_t sub_145756140(int32_t a1)
{
    return a1 != -1 ? (int64_t)a1 * 216 + (uint64_t)g_149e1db60 : 0;
}
