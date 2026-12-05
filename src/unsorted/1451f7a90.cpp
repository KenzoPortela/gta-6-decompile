#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451f7a90.h"
#include "unsorted/14002fb50.h"
#include "unsorted/14044cb70.h"
#include "unsorted/141187270.h"
#include "unsorted/144da10f0.h"
#include "unsorted/14501ee50.h"
#include "unsorted/1450af8d0.h"

int8_t sub_1451f7a90(uint32_t a1)
{
    struct s_14501ee50_0 *v1;
    struct s_1451f7a90_32 *v2;
    float v3;
    uint64_t v4;
    uint8_t v5;

    if ((uint8_t)sub_1450b03d0(a1) != 0) {
        return 0;
    }
    v1 = (struct s_14501ee50_0 *)sub_144da10f0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1451f7a90_32 *)sub_14501ee50(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0xd8_f32;
    if (v3 != 0.0f) {
        if ((v2->f0xd0_32 & 0x7ff) == 267) {
            v4 = ((struct class_1466508f0 *)((struct class_1466508f0 *)v2))->vf161();
            v5 = (uint8_t)v4 ^ 1;
        } else {
            v5 = 1;
        }
        return v5;
    }
    return 0;
}
