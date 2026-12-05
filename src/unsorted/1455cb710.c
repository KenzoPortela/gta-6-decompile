#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455cb710.h"
#include "unsorted/14001ae10.h"

float sub_1455cb710(struct s_1455cb710_0 *a1, float a2, struct s_1455cb710_2 *a3)
{
    float v1;
    uint32_t v2;

    if (a2 > -10000.0f) {
        v1 = a2;
    } else {
        v1 = -10000.0f;
    }
    a1->f0x1d4_f32 = v1;
    a1->f0x160_64 = a3->f0x0_64;
    v2 = a3->f0x8_32;
    a1->f0x168_32 = v2;
    return as_f32(v2);
}
