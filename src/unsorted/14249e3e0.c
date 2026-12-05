#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14249e3e0.h"
#include "unsorted/140ce8180.h"
#include "unsorted/141cd9a70.h"
#include "unsorted/144d9a260.h"

void sub_14249e3e0(void)
{
    uint16_t v1;
    uint64_t v2, v3;

    v1 = *(uint16_u *)&g_1476138fa;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint64_u *)&g_1476138f0;
    v3 = 8;
    for (;;) {
        sub_140ce8180(v2 + v3);
        if (v3 - ((uint32_t)v1 << 7) != -120) {
            v3 = v3 + 128;
        } else {
            break;
        }
    }
    if (v2 != 0) {
        sub_144d9c130(v2); return;
    }
    return;
}
