#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457f1560.h"
#include "unsorted/141081720.h"
#include "unsorted/141993580.h"
#include "unsorted/144d9a260.h"

void sub_1457f1560(void)
{
    uint64_t v1, v3, v4;
    uint32_t v2;
    void *v5;

    v1 = sub_144d9c140(16, 0x6bd00);
    v2 = *(uint32_u *)&g_14a922bac;
    v3 = *(uint64_u *)&g_14a922bb0;
    if (v2 != 0) {
        v4 = 0;
        do {
            v5 = (void *)(v1 + v4);
            if (v5 != NULL) {
                memcpy(v5, v3 + v4, 4416);
            }
            v4 = v4 + 4416;
        } while ((uint64_t)v2 * 4416 != v4);
    }
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(uint64_u *)&g_14a922bb0 = v1;
    *(uint32_u *)&g_14a922ba8 = 100;
    return;
}
