#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141bfc550.h"
#include "unsorted/140260530.h"
#include "unsorted/144fc2180.h"
#include "unsorted/145373ee0.h"
#include "unsorted/1454aaa40.h"
#include "unsorted/1457f9bc0.h"

void sub_141bfc550(void)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint8_t local_48[40];

    v1 = 0;
    for (;;) {
        v2 = v1 + 1;
        sub_145373ee0(local_48, "PROPS_%d", v1);
        v3 = sub_144fc21d0(local_48, 0);
        if ((uint8_t)sub_1454aaa40(&g_149e581c0, (uint32_t)v3, 0x8da61c38, 0) != 0) {
            v1 = v2;
        } else {
            break;
        }
    }
    sub_1457f9bc0(&g_149e581c0, 0x8856f65a, 1);
    return;
}
