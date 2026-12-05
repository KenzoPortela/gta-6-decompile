#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14502b700.h"
#include "unsorted/140176410.h"
#include "unsorted/1406edae0.h"
#include "unsorted/140793c00.h"
#include "unsorted/14502b780.h"

void sub_14502b700(uint64_t a1, uint64_t a2)
{
    uint32_t v1, v2, v5;
    void *v3;
    struct s_140176410_0 *v4;

    v1 = *(uint32_u *)&g_1493f3614;
    *(uint32_u *)&g_1493f3614 = v1 + 1;
    if (v1 >= *(uint32_u *)&g_1499f7024) {
        return;
    }
    v2 = v1;
    v3 = *(ptr_u *)&g_1499f7028;
    do {
        v4 = (struct s_140176410_0 *)sub_14502b780(*(uint32_u *)(*(uint64_u *)(v3 + ((uint64_t)v2 << 3)) + 156));
        if (v4 != NULL) {
            sub_14502b770(v4, a2);
            v3 = *(ptr_u *)&g_1499f7028;
            a2 = __clobbered_rdx;
        }
        v5 = *(uint32_u *)&g_1493f3614;
        *(uint32_u *)&g_1493f3614 = v5 + 1;
        v2 = v5;
    } while (v2 < *(uint32_u *)&g_1499f7024);
    return;
}

void sub_14502b770(struct s_140176410_0 *a1, uint64_t a2)
{
    sub_140176410(a1, (a2 & 0xffffffffffff0000) | 255); return;
}
