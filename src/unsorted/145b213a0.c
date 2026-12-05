#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b213a0.h"
#include "unsorted/140054d50.h"
#include "unsorted/141d5a5b0.h"
#include "unsorted/144d9a260.h"

void sub_145b213a0(uint32_t a1)
{
    uint64_t v1;
    void *v2, *v4;
    uint32_t v3;

    v1 = a1;
    v2 = (void *)sub_144d9c140(2, (v1 << 1) + (v1 << 2));
    v3 = *(uint32_u *)&g_147649c24;
    v4 = *(ptr_u *)&g_147649c28;
    if (v3 != 0) {
        memcpy(v2, v4, ((uint64_t)v3 << 1) + ((uint64_t)v3 << 2));
    }
    if (v4 != NULL) {
        sub_144d9c130(v4);
    }
    *(ptr_u *)&g_147649c28 = v2;
    *(uint32_u *)&g_147649c20 = a1;
    return;
}
