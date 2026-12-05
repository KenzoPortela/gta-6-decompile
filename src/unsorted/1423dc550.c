#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1423dc550.h"
#include "unsorted/140014c20.h"

uint128_t sub_1423dc550(struct s_1423dc550_0 *a1, void *a2)
{
    uint128_t v1, v2;

    v1 = a1->f0x8_32;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    *(uint128_t *)a2 = v2;
    return v2;
}
