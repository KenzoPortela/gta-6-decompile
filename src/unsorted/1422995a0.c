#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422995a0.h"
#include "unsorted/140004b40.h"
#include "unsorted/14227bba0.h"
#include "unsorted/144d9dab0.h"

int32_t sub_1422995a0(uint32_t a1)
{
    uint64_t v1;
    uint32_t v2;

    sub_140004b40(&g_14ab44300);
    v1 = sub_14227d010(a1);
    if (v1 == ((uint64_t)*(uint32_u *)&g_14ab442cc << 3) + (uint64_t)&g_14ab442d0) {
        v2 = 0;
    } else {
        v2 = ((uint64_t)a1 & 0xffffffffffffff00) | (uint8_t)(*(uint64_u *)(*(uint64_u *)v1 + 32) != 0);
    }
    sub_144d9dab0(&g_14ab44300);
    return v2;
}
