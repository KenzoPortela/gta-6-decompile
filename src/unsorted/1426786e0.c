#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1426786e0.h"
#include "unsorted/14080cea0.h"
#include "unsorted/140a82330.h"
#include "unsorted/140cba630.h"

void sub_1426786e0(void *a1, uint64_t a2)
{
    uint32_t v1;
    uint8_t v2;
    uint64_t v3;
    void *v4, *v5;

    v1 = *(uint32_u *)&g_1477ae490;
    *(ptr_u *)&g_1477ae168 = (void *)&g_14940bff0;
    v2 = *(uint8_t *)&g_1477ae170;
    *(uint32_u *)&g_1477ae490 = ~v1 & 1;
    if (v2 != 1) {
        return;
    }
    v3 = 0;
    v4 = (void *)(*(uint64_u *)&g_1477ae178 + 4);
    for (;;) {
        v5 = a1 + (v3 << 2);
        *(uint32_u *)(v4 - 4) = *(uint32_u *)v5;
        if (v3 == 27) break;
        *(uint32_u *)v4 = *(uint32_u *)(v5 + 4);
        *(uint8_t *)(*(uint64_u *)&g_1477ae180 + v3) = 255;
        v3 = v3 + 1;
        v4 = v4 + 64;
    }
    *(uint32_u *)v4 = (uint32_t)((a2 + 0xfffffffeb6bf4010) >> 5);
    *(uint8_t *)(*(uint64_u *)&g_1477ae180 + v3) = 255;
    return;
}
