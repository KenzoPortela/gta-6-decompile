#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1431f7040.h"
#include "unsorted/14087b130.h"
#include "unsorted/14135b530.h"

int32_t sub_1431f7040(struct s_1431f7040_0 *a1, void *a2, uint32_t a3, uint64_t a4)
{
    uint64_t v1, v3;
    uint32_t v2;
    struct s_1431f7040_32 *v4;
    uint16_t v5;

    if (a3 == 0) {
        v1 = 0;
    } else {
        v2 = ~(uint32_t)a4;
        v3 = 0;
        v1 = 0;
        do {
            v4 = (struct s_1431f7040_32 *)sub_14087c1d0(a1->f0x4_32, a1->f0x8_64, *(uint32_u *)(a2 + v3), 1);
            v5 = v4->f0x6_16;
            v4->f0x6_16 = v5 & (uint16_t)(v2 | 0xf800);
            if ((uint16_t)(v2 & 0x7ff & v5) < (uint16_t)a4) {
                v4->f0x8_8 = v4->f0x8_8 | 2;
                v1 = (v1 & 0xffffffffffffff00) | 1;
            }
            v3 = v3 + 16;
        } while ((uint64_t)a3 << 4 != v3);
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}
