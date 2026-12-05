#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ce94d0.h"
#include "unsorted/140e9e6b0.h"
#include "unsorted/141ce9540.h"

uint64_t sub_141ce94d0(struct s_141ce94d0_0 *a1, uint64_t a2, float a3)
{
    uint64_t v1;

    if (a1->f0x1c4_32 == 0) {
        sub_141ce9540((void *)a1 + 448, (uint32_t)*(int16_u *)(a1->f0x1a8_64 + 52));
        a2 = (uint32_t)a2;
    }
    v1 = (uint32_t)(int16_t)a2;
    *(float_u *)(a1->f0x1c8_64 + v1 * 12) = a3;
    return v1 * 3;
}
