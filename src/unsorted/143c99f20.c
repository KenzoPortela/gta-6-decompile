#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c99f20.h"
#include "unsorted/1442b3270.h"

float sub_143c99f20(void *a1, uint16_t a2)
{
    uint64_t v1;
    struct s_143c99f20_32 *v2;
    uint128_t v3;

    if (a2 == 0) {
        return as_f32((uint32_t)0xbf800000);
    }
    v1 = 0;
    do {
        v2 = *(ptr_u *)(a1 + v1);
        if ((uint8_t)VCALL(v2, 0)(v2, 0x67263d50)   == 0) goto continue_b4;
        v3 = sub_1442b3900(v2->f0x90_64, v2->f0xe0_64);
        if (as_f32((uint32_t)v3) >= 0.0f) {
            return as_f32((uint32_t)v3);
        }
    continue_b4:
        v1 = v1 + 8;
    } while ((uint32_t)a2 << 3 != v1);
    return as_f32((uint32_t)0xbf800000);
}
