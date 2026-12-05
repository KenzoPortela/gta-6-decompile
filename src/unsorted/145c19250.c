#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145c19250.h"
#include "unsorted/1411030c0.h"
#include "unsorted/141399940.h"
#include "unsorted/143742510.h"
#include "unsorted/145513020.h"
#include "unsorted/145520620.h"

void sub_145c19250(void)
{
    *(uint64_u *)&g_148fc3268 = 0;
    *(uint128_u *)&g_148fc3258 = 0;
    *(uint32_u *)&g_148fc3268 = 1000;
    *(uint64_u *)&g_148fc51b0 = 1000;
    *(uint32_u *)&g_148fc7108 = 1;
    sub_145520620(&g_148fc3258, 6000);
    if (*(uint32_u *)&g_148fc3264 == 0) {
        return;
    }
    memset(*(uint64_u *)&g_148fc3258, 0, (uint64_t)*(uint32_u *)&g_148fc3260 << 2); return;
}
