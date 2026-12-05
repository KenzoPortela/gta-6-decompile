#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14322b8c0.h"

int8_t sub_14322b8c0(struct s_14322b8c0_0 *a1, uint8_t a2)
{
    uint8_t v1, v3;
    uint32_t v2;

    v1 = a1->f0x358_8;
    if (((v1 ^ a2) & (a1->f0x258_64 != 0)) == 1) {
        v2 = a1->f0xc4_32;
        a1->f0xc4_16 = v2 | 4;
        if (a1->f0x338_32 != 3) {
            a1->f0xc4_16 = v2 | 0xc;
        }
    }
    v3 = (v1 & 0xfe) | a2;
    a1->f0x358_8 = v3;
    return v3;
}
