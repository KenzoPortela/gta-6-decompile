#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1450b26f0.h"
#include "unsorted/140a45890.h"

int32_t sub_1450b26f0(struct s_1450b26f0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    uint16_t v3;
    uint32_t v4;

    v1 = a2;
    v2 = (uint64_t)a1 + (v1 << 1) + 46;
    v3 = *(uint16_u *)v2;
    *(uint16_u *)v2 = v3 - 1;
    if (v3 == 1) {
        v4 = rol32(0xfffffffe, (uint8_t)a2 & 0x1f);
        a1->f0x2c_16 = a1->f0x2c_16 & (uint16_t)v4;
        v1 = v4;
    }
    return v1;
}
