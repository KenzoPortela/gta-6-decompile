#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1432824b0.h"
#include "unsorted/140019db0.h"
#include "unsorted/141078350.h"
#include "unsorted/14200d790.h"

void sub_1432824b0(void)
{
    uint64_t v1;
    int32_t v2;
    void *v3;
    int64_t v4;

    v1 = *(int32_u *)&g_14a210d10;
    v2 = *(uint32_u *)&g_1484cea50;
    *(uint32_u *)(g_1484ce0c4 + (v1 << 4)) = 0;
    if (v2 > 0) {
        v3 = (void *)&g_1484ce878;
        v4 = 0;
        for (;;) {
            *(uint32_u *)(v3 + (v1 << 2) - 8) = 0;
            *(uint64_u *)v3 = 0;
            v4 = v4 + 1;
            v3 = v3 + 16;
            if (v4 >= *(int32_u *)&g_1484cea50) break;
        }
    }
    return;
}
