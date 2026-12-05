#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142e62200.h"
#include "unsorted/142e52b00.h"
#include "unsorted/142e61d20.h"

void *sub_142e62200(uint32_t a1)
{
    uint32_t v1;
    void *v2;

    v1 = (uint32_t)sub_142e62140(a1);
    if (v1 == -1) {
        v2 = NULL;
    } else {
        v2 = *(ptr_u *)(*(uint64_u *)&g_147c81ff0 + ((uint64_t)v1 << 3));
    }
    return v2;
}
