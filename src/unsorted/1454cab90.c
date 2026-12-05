#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454cab90.h"
#include "unsorted/14000a040.h"
#include "unsorted/140080df0.h"
#include "unsorted/140ec26b0.h"

uint128_t sub_1454cab90(struct s_1454cab90_0 *a1)
{
    float v1;

    v1 = a1->f0x2c8_f32 + *(float_u *)&g_14abbef4c;
    a1->f0x2c8_f32 = v1;
    if ((a1->f0xbb0_8 & 2) != 0) {
        return ((uint64_t (*)(FD_ANYARGS))sub_140ec26b0)(a1);
    }
    return (uint128_t)as_u32(v1);
}
