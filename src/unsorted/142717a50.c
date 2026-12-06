#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142717a50.h"
#include "unsorted/14006d070.h"
#include "unsorted/140107ca0.h"
#include "unsorted/1404adea0.h"
#include "unsorted/141ad1b30.h"
#include "unsorted/141f981b0.h"
#include "unsorted/1426a09a0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457219a0.h"

void sub_142717a50(uint32_t a1)
{
    struct s_142717a50_32 *v1;
    uint64_t v2;
    struct s_141f981b0_0 *v3;
    uint8_t local_28[9];

    if (a1 != 4) {
        return;
    }
    v1 = *(ptr_u *)&g_1492c7410;
    if (v1->f0xc4_32 != 0) {
        v2 = 0;
        do {
            v3 = *(ptr_u *)((void *)v1 + (v2 << 3) + 200);
            if (v3 != NULL) {
                sub_141f981b0(v3);
                sub_144d9c130(v3, 32);
                v1 = *(ptr_u *)&g_1492c7410;
            }
            v2 = v2 + 1;
        } while (v2 < v1->f0xc4_32);
    }
    v1->f0xc4_32 = 0;
    sub_145721a80(local_28);
    *(uint8_t *)&local_28[8] = *(uint8_t *)&local_28[8] | 8;
    sub_140107cf0(local_28, &g_1477bc110, 0);
    *(uint64_u *)&g_1492c7410 = 0;
    sub_1426a0a30();
    return;
}
