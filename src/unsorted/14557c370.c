#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14557c370.h"
#include "unsorted/140004430.h"
#include "unsorted/1403d0d60.h"
#include "unsorted/140471fc0.h"
#include "unsorted/144d9dcb0.h"
#include "unsorted/144d9dcc0.h"

void sub_14557c370(struct s_140004430_0 *a1)
{
    uint16_t v1;
    uint64_t v2;

    v1 = *(uint16_u *)&g_148f02de0;
    if (v1 != 0) {
        v2 = (uint32_t)v1 >> 2;
        sub_144d9dcc0(a1, v1, *(uint64_u *)(*(uint64_u *)&g_148f05d20 + 16), *(uint64_u *)&g_148f05d38 * *(uint64_u *)&g_148f05d30, 100, 0);
        sub_144d9dcb0(a1, v1, 0);
        *(uint16_u *)((void *)a1 + (v2 << 1) + 0x6200) = 0;
    }
    return;
}
