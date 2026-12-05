#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455d4050.h"
#include "unsorted/1400b2080.h"

int32_t sub_1455d4050(struct s_1455d4050_0 *a1, struct s_1455d4050_1 *a2)
{
    float v1, v2;
    uint32_t v3;

    v1 = a1->f0x40_f32;
    v2 = a2->f0x40_f32;
    if (v2 > v1) {
        v3 = 1;
    } else {
        if (!(v1 > v2)) {
            return 0;
        }
        v3 = 0xffffffff;
    }
    return v3;
}
