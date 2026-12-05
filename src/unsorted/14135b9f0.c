#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14135b9f0.h"
#include "unsorted/14087b130.h"
#include "unsorted/14135b530.h"

int32_t sub_14135b9f0(struct s_14135b9f0_0 *a1, void *a2, uint32_t a3, uint64_t a4)
{
    uint32_t v1;
    uint64_t v2, v3;
    struct s_14135b9f0_32 *v4;
    uint16_t v5;

    if (a3 != 0) {
        v1 = ~(uint32_t)a4;
        v2 = 0;
        v3 = 0;
        for (;;) {
            v4 = (struct s_14135b9f0_32 *)sub_14087c1d0(a1->f0x4_32, a1->f0x8_64, *(uint32_u *)(a2 + v2), 3);
            v5 = v4->f0x6_16;
            v4->f0x6_16 = v5 & (uint16_t)(v1 | 0xf800);
            if ((uint16_t)(v1 & 0x7ff & v5) < (uint16_t)a4) {
                v4->f0x8_8 = v4->f0x8_8 | 2;
                v3 = (v3 & 0xffffffffffffff00) | 1;
            }
            v2 = v2 + 16;
            if ((uint64_t)a3 << 4 == v2) {
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
        }
    }
    v3 = 0;
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}
