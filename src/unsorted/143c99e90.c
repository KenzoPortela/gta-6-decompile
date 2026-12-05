#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c99e90.h"
#include "unsorted/1400535c0.h"
#include "unsorted/140de50d0.h"
#include "unsorted/144341490.h"

int32_t sub_143c99e90(void *a1, uint16_t a2)
{
    uint64_t rbx;
    uint64_t v1, v2, v3;
    struct s_143c99e90_32 *v4;

    v1 = (rbx & 0xffffffffffffff00) | 1;
    if (a2 == 0) {
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v2 = 0;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(a1 + v2);
        if ((uint8_t)VCALL(v4, 0)(v4, 0x67263d50)   == 0) goto continue_b6;
        if ((uint8_t)sub_144341490(v4) != 0) {
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        if (((uint8_t)v3 & 1) == 0) {
            v3 = sub_140de5230(v4, 0) != 0 ? 1 : (uint32_t)(uint8_t)v3;
        }
    continue_b6:
        v2 = v2 + 8;
    } while ((uint32_t)a2 << 3 != v2);
    v1 = (uint32_t)((v3 & 0xffffffffffffff00) | ((uint8_t)v3 ^ 1));
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}
