#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fb2080.h"
#include "unsorted/140001000.h"
#include "unsorted/140313ef0.h"
#include "unsorted/144dd1920.h"
#include "unsorted/1455db8cc.h"

int32_t class_146301d40::vf10(uint64_t a2, void *a3)
{
    uint64_t v1, v2;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = sub_140313ef0(this);
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2056;
    *(uint32_u *)v2 = (uint32_t)sub_144dd1920(a3, (int64_t)(int32_t)v1, *(uint32_u *)v2);
    return v1;
}
