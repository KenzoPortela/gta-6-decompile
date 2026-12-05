#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cb11c0.h"
#include "unsorted/14087d240.h"
#include "unsorted/140ec2630.h"
#include "unsorted/141e297a0.h"
#include "unsorted/144d9a260.h"

void sub_142cb11c0(void)
{
    uint64_t v1, v2;

    if (*(uint16_u *)&g_147c2a90a != 0) {
        v1 = *(uint64_u *)&g_147c2a900;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    sub_14087d240(&g_147c2a8f0);
    v2 = *(uint64_u *)&g_147c2a8f8;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint64_u *)&g_147c2a8f8 = 0;
    return;
}
