#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14576e9e0.h"
#include "unsorted/140c7fc30.h"
#include "unsorted/141580200.h"
#include "unsorted/144d9a260.h"

void sub_14576e9e0(uint32_t a1)
{
    void *v1, *v3;
    uint32_t v2;

    v1 = (void *)sub_144d9c140(8, (uint64_t)a1 << 3);
    v2 = *(uint32_u *)&g_14909999c;
    v3 = *(ptr_u *)&g_1490999a0;
    if (v2 != 0) {
        memcpy(v1, v3, (uint64_t)v2 << 3);
    }
    if (v3 != NULL) {
        sub_144d9c130(v3);
    }
    *(ptr_u *)&g_1490999a0 = v1;
    *(uint32_u *)&g_149099998 = a1;
    return;
}
