#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d5b520.h"
#include "unsorted/14013eed0.h"
#include "unsorted/14073a4f0.h"
#include "unsorted/145b22a60.h"

void sub_141d5b520(void)
{
    uint32_t v1, v2, v3;
    void *v4, *v6;
    uint64_t v5;

    v1 = *(uint32_u *)&g_14ab83cdc;
    if (v1 > 55) {
        *(uint32_u *)&g_14ab83cdc = 56;
        return;
    }
    if (*(uint32_u *)&g_14ab83cd8 > 55) {
        v2 = v1;
    } else {
        sub_145b22d10();
        v3 = *(uint32_u *)&g_14ab83cdc;
        if (v3 == 56) {
            *(uint32_u *)&g_14ab83cdc = 56;
            return;
        }
        v2 = v3;
    }
    v4 = *(ptr_u *)&g_14ab83ce0;
    v5 = (uint64_t)v2 << 4;
    do {
        if (v4 != NULL) {
            v6 = v4 + v5;
            *(uint64_u *)v6 = 0;
            *(uint8_t *)(v6 + 8) = 0;
        }
        v5 = v5 + 16;
    } while (v5 != 896);
    *(uint32_u *)&g_14ab83cdc = 56;
    return;
}
