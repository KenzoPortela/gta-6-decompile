#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141395380.h"
#include "unsorted/140007f80.h"
#include "unsorted/1403099a0.h"
#include "unsorted/144ed0ab0.h"

uint64_t sub_141395380(struct s_141395380_0 *a1)
{
    uint64_t v1;

    v1 = VCALL(a1, 11)(a1);
    if (a1->f0x58_64 != 0) {
        if (a1->f0x30_32 == 2) {
            a1->f0x45_8 = 1;
        }
        v1 = sub_1413953c0(a1);
        a1->f0x44_8 = 1;
    }
    return v1;
}

uint64_t sub_1413953c0(struct s_1413953c0_0 *a1)
{
    uint64_t v1, v3;
    void *v2;

    a1->f0x30_32 = 0;
    a1->f0x64_32 = 0;
    v1 = sub_140309c60(a1->f0x48_64);
    if ((uint8_t)v1 != 0) {
        a1->f0x30_32 = 2;
        return v1;
    }
    v1 = sub_140309c80(a1->f0x48_64);
    if ((uint8_t)v1 != 0) {
        a1->f0x30_32 = 2;
        return v1;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 16))(a1)   != 0) {
        v2 = (void *)sub_140309e30(a1);
        if (v2 != NULL) {
            VCALL(v2, 4)(v2);
        }
    }
    ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(*(uint32_u *)(a1->f0x48_64 + 40),   &v3);
    a1->f0x6c_32 = v3;
    a1->f0x60_32 = 0;
    return sub_140309c90(a1);
}
