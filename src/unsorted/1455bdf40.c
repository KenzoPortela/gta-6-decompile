#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455bdf40.h"
#include "unsorted/14003eee0.h"
#include "unsorted/143b16260.h"

int32_t sub_1455bdf40(struct s_1455bdf40_0 *a1, int32_t a2)
{
    uint32_t v1;

    if (a2 < 0 || (int32_t)a1->f0x14_32 <= a2) {
        v1 = 0xffffffff;
    } else {
        v1 = *(uint32_u *)(a1->f0x18_64 + ((uint64_t)(uint32_t)a2 << 2));
    }
    return v1;
}
