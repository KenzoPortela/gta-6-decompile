#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1439f07b0.h"
#include "unsorted/140134770.h"
#include "unsorted/1404e0d20.h"
#include "unsorted/1439c6120.h"
#include "unsorted/1439c8950.h"

void sub_1439f07b0(void)
{
    uint64_t v1, v4, v5;
    void *v2;
    int32_t v3;

    v1 = (uint64_t)*(uint32_u *)&g_146be7818 * 4112;
    v2 = *(ptr_u *)(g_1490c5168 + v1);
    v3 = *(uint32_u *)(g_1490c5164 + v1);
    if (v3 == 0) {
        return;
    }
    v4 = 0;
    do {
        v5 = *(uint64_u *)(sub_1404e0d20(*(uint32_u *)(v2 + v4)) + 112);
        if (v5 != 0) {
            sub_140134770(v5, 0);
        }
        v4 = v4 + 32;
    } while ((uint64_t)((int64_t)v3 << 5) != v4);
    return;
}
