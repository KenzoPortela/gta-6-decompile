#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b34640.h"
#include "unsorted/140001000.h"
#include "unsorted/14162b900.h"
#include "unsorted/141d61cf0.h"
#include "unsorted/141d61db0.h"
#include "unsorted/142ad8430.h"
#include "unsorted/14528fe00.h"

void sub_145b34640(uint32_t a1)
{
    uint32_t v1, v3;
    uint64_t v2, v5;
    void *v4;
    struct s_145b34640_32 *v6;

    v1 = (uint32_t)sub_141d61db0(a1);
    if (v1 == -1) {
        return;
    }
    v2 = (uint64_t)(v1 >> 4) * 400 + *(uint64_u *)&g_14ab7ec10 + (uint64_t)(v1 & 0xf) * 24;
    v3 = *(uint32_u *)(v2 + 28);
    if (v3 == 0) {
        return;
    }
    v4 = *(ptr_u *)(v2 + 32);
    v5 = 0;
    do {
        v6 = (struct s_145b34640_32 *)sub_141d61cf0(*(uint32_u *)(v4 + v5));
        if (v6 != NULL) {
            v6->f0x34_32 = *(uint32_u *)&g_14abbef40;
            sub_14528fe00(&g_14ab7eab0, v6);
        }
        v5 = v5 + 4;
    } while ((uint64_t)v3 << 2 != v5);
    return;
}
