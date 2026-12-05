#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451c39a0.h"
#include "unsorted/140300240.h"
#include "unsorted/1406edae0.h"
#include "unsorted/140793c00.h"
#include "unsorted/144e68150.h"

void sub_1451c39a0(void)
{
    uint32_t v1, v2, v7;
    void *v3;
    struct s_140300240_0 *v4;
    uint64_t v5;
    int32_t v6;

    v1 = *(uint32_u *)&g_1493f3618;
    *(uint32_u *)&g_1493f3618 = v1 + 1;
    if (v1 >= *(uint32_u *)&g_1499f7024) {
        return;
    }
    v2 = v1;
    v3 = *(ptr_u *)&g_1499f7028;
    do {
        v4 = (struct s_140300240_0 *)sub_144e68150(*(uint32_u *)(*(uint64_u *)(v3 + ((uint64_t)v2 << 3)) + 156));
        if (v4 == NULL) goto continue_b4;
        v5 = sub_140300240(v4);
        v3 = *(ptr_u *)&g_1499f7028;
        if ((uint8_t)v5 == 0) goto continue_b4;
        v6 = *(uint32_u *)&g_1493f361c - 1;
        *(uint32_u *)&g_1493f361c = v6;
        if (v6 <= 0) break;
    continue_b4:
        v7 = *(uint32_u *)&g_1493f3618;
        *(uint32_u *)&g_1493f3618 = v7 + 1;
        v2 = v7;
    } while (v2 < *(uint32_u *)&g_1499f7024);
    return;
}
