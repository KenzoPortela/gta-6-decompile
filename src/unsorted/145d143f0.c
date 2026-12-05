#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d143f0.h"
#include "unsorted/140bd27e0.h"
#include "unsorted/140fdaec0.h"
#include "unsorted/142e58260.h"
#include "unsorted/142e5ad00.h"
#include "unsorted/144f97130.h"

void *sub_145d143f0(void)
{
    struct class_14638cb10 *v1;
    uint32_t v2;
    uint64_t v3;
    void *v4, *v5;

    v1 = (struct class_14638cb10 *)sub_144f97130(48);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xf7aef0f6;
        *(ptr_u *)&g_14908f808 = v1;
        v1->vt = (void *)&g_14638cb10;
        *(uint128_u *)((void *)v1 + 16) = 0;
        v1->f0x28_64 = 0;
        v1->f0x21_32 = 0x10000;
        v1->f0x20_8 = 1;
    }
    v2 = *(uint32_u *)&g_14856468c;
    if (v2 == *(uint32_u *)&g_148564688) {
        sub_140fdaec0(&g_148564688, (v2 > 1 ? v2 >> 1 : 1) + v2);
        v3 = *(uint32_u *)&g_14856468c;
    } else {
        v3 = v2;
    }
    v4 = *(ptr_u *)&g_148564690;
    *(uint32_u *)&g_14856468c = v3 + 1;
    *(ptr_u *)(v4 + ((uint64_t)(uint32_t)v3 << 3)) = v1;
    v5 = *(ptr_u *)(*(uint64_u *)&g_148564690 + ((uint64_t)(*(uint32_u *)&g_14856468c - 1) << 3));
    *(ptr_u *)&g_14908f808 = v5;
    return v5;
}
