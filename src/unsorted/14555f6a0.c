#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14555f6a0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14518c6d0.h"

int8_t sub_14555f6a0(struct s_14555f6a0_0 *a1, float a2, uint64_t a3)
{
    uint8_t v1;
    float v2;

    if (a1->f0x220_32 == 0) {
        v1 = ((uint8_t)a3 & 0x20) >> 5;
    } else {
        v2 = as_f32((uint32_t)sub_14518e0c0(a1));
        v1 = a2 > v2 + v2;
    }
    return v1;
}
