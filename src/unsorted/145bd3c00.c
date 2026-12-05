#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145bd3c00.h"
#include "unsorted/141dcf3a0.h"
#include "unsorted/144d9a260.h"

void sub_145bd3c00(uint32_t a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)sub_144d9c140(16, (uint64_t)a1 * 368);
    v2 = *(uint32_u *)&g_14ab45e94;
    if (v2 != 0) {
        memcpy(v1, *(uint64_u *)&g_14ab45e98, (uint64_t)v2 * 368);
    }
    v3 = *(uint64_u *)&g_14ab45e98;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(ptr_u *)&g_14ab45e98 = v1;
    *(uint32_u *)&g_14ab45e90 = a1;
    return;
}
