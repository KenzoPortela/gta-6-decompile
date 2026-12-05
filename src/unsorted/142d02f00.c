#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d02f00.h"
#include "unsorted/140007de0.h"
#include "unsorted/140333c90.h"
#include "unsorted/1457d1ec0.h"

void *sub_142d02f00(struct s_142d02f00_0 *a1, int32_t a2)
{
    void *v1;

    if (a2 < 0 || (int32_t)a1->f0x60_32 <= a2) {
        sub_1457d1ec0(&g_146ddf668, 1, 597, 0x6114a9bb);
        v1 = NULL;
    } else {
        v1 = *(ptr_u *)(*(uint64_u *)((void *)a1 + ((uint64_t)(uint32_t)a2 << 3) + 32) + 8);
    }
    return v1;
}
