#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14573bbb0.h"
#include "unsorted/1410e4230.h"
#include "unsorted/144d9a260.h"

void sub_14573bbb0(uint32_t a1)
{
    uint64_t v1, v3, v4;
    uint32_t v2;
    void *v5;

    v1 = sub_144d9c140(16, (uint64_t)a1 * 1840);
    v2 = *(uint32_u *)&g_14856e4bc;
    v3 = *(uint64_u *)&g_14856e4c0;
    if (v2 != 0) {
        v4 = 0;
        do {
            v5 = (void *)(v1 + v4);
            if (v5 != NULL) {
                memcpy(v5, v3 + v4, 1840);
            }
            v4 = v4 + 1840;
        } while ((uint64_t)v2 * 1840 != v4);
    }
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(uint64_u *)&g_14856e4c0 = v1;
    *(uint32_u *)&g_14856e4b8 = a1;
    return;
}
