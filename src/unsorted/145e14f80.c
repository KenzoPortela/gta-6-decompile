#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e14f80.h"
#include "unsorted/1402969b0.h"
#include "unsorted/141e72370.h"
#include "unsorted/144d9a260.h"

void sub_145e14f80(int32_t a1, uint32_t a2)
{
    void *v1, *v2;

    v1 = *(ptr_u *)&g_149e8d7c0;
    v2 = (void *)sub_144d9c140(8, (int64_t)a1 << 3);
    memcpy(v2, v1, (uint64_t)a2 << 3);
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint16_u *)&g_149e8d7d0 = a1;
    *(ptr_u *)&g_149e8d7c0 = v2;
    return;
}
