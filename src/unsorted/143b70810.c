#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143b70810.h"
#include "unsorted/1400bcb20.h"
#include "unsorted/140f56c20.h"
#include "unsorted/144e4bb70.h"
#include "unsorted/1455886c0.h"
#include "unsorted/1455c4c70.h"

void sub_143b70810(struct s_143b70810_0 *a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_14a94378c;
    if (a1->f0x158_32 != v1) {
        sub_1455c4c70((void *)a1 + 368);
        a1->f0x158_32 = v1;
        sub_144e4bb70(a1);
        sub_1455886c0(a1); return;
    }
    return;
}
