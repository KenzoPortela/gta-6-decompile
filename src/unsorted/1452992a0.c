#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452992a0.h"
#include "unsorted/140004430.h"
#include "unsorted/140031190.h"
#include "unsorted/140cba630.h"
#include "unsorted/144e2f530.h"
#include "unsorted/144ff02c0.h"
#include "unsorted/1450cc300.h"

void sub_1452992a0(struct s_140031190_0 *a1)
{
    uint64_t v1, v4, v5, v6;
    void *v2;
    uint16_t v3;

    v1 = 0;
    v2 = (void *)&g_146500890;
    do {
        v3 = *(uint16_u *)(g_148f23798 + (v1 << 1));
        if (v3 != 0) {
            v4 = sub_1450cef10((uint32_t)v1);
            v5 = *(uint64_u *)v2;
            v6 = (uint32_t)v3 >> 2;
            sub_144ff02c0(a1, v3, *(uint64_u *)(*(uint64_u *)(g_148f23608 + (v1 << 3)) + 8), (uint32_t)v4 * v5, v5, 0);
            sub_144e2f870(a1, v3, 0);
            *(uint16_u *)((void *)a1 + (v6 << 1) + 0x6200) = 0;
        }
        v1 = v1 + 1;
        v2 = v2 + 8;
    } while (v1 != 24);
    return;
}
