#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145eda6a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140450d10.h"
#include "unsorted/14332e730.h"
#include "unsorted/1455db8cc.h"

void *sub_145eda6a0(void)
{
    uint64_t v1;
    void *v2;

    v1 = *(uint64_u *)&g_14a922f18;
    if (v1 == 0) {
        if (*(int32_u *)&g_148fe70b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_148fe70b8);
            if (*(uint32_u *)&g_148fe70b8 == -1) {
                *(uint128_u *)&g_148fe70a8 = 0;
                atexit(sub_14332ffe0);
                sub_1455db934(&g_148fe70b8);
            }
        }
        v2 = (void *)&g_148fe70a8;
    } else {
        v2 = (void *)(v1 + 16);
    }
    return v2;
}
