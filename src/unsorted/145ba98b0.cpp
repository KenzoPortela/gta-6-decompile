#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ba98b0.h"
#include "unsorted/140004b40.h"
#include "unsorted/1417dd5b0.h"
#include "unsorted/14184eec0.h"
#include "unsorted/144c6c270.h"
#include "unsorted/144d9dab0.h"

int32_t sub_145ba98b0(struct class_146704bb0 *a1, uint128_t a2)
{
    uint64_t v1;
    int32_t v2;
    uint32_t v3;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab41fb0)));
    v1 = ((struct class_146704bb0 *)(a1))->sub_14184f7c0();
    v2 = (uint32_t)sub_14184f750((uint32_t)v1);
    if (v2 != -1) {
        v3 = (uint32_t)sub_144c6c8d0(((void *)((int64_t)v2 * 392 + 5548286360)), a2);
    } else {
        v3 = 0;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab41fb0)));
    return v3;
}
