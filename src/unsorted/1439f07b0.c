#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1439f07b0.h"
#include "unsorted/140134770.h"
#include "unsorted/140218100.h"
#include "unsorted/1404e0d20.h"
#include "unsorted/1439c6120.h"
#include "unsorted/1439c8950.h"

uint64_t sub_1439f07b0(void)
{
    uint64_t v1, v4, v5, v7;
    void *v2;
    int32_t v3;
    struct s_1439f07b0_32 *v6;

    v1 = (uint64_t)*(uint32_u *)&g_146be7818 * 4112;
    v2 = *(ptr_u *)(g_1490c5168 + v1);
    v3 = *(uint32_u *)(g_1490c5164 + v1);
    if (v3 == 0) {
        return (uint32_t)v3;
    }
    v4 = (int64_t)v3 << 5;
    v5 = 0;
    do {
        v6 = (struct s_1439f07b0_32 *)sub_1404e0d20(*(uint32_u *)(v2 + v5));
        v7 = v6->f0x70_64;
        if (v7 != 0) {
            v6 = (struct s_1439f07b0_32 *)sub_140134770(v7, 0);
        }
        v5 = v5 + 32;
    } while (v4 != v5);
    return (uint64_t)v6;
}
