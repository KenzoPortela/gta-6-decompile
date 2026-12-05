#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1424a0220.h"
#include "unsorted/144d9a260.h"

void sub_1424a0220(void)
{
    struct s_1424a0220_32 *v1;

    v1 = (struct s_1424a0220_32 *)sub_144d9c160(704);
    if (v1 != NULL) {
        v1->f0x0_32 = 0;
        v1->f0x24_32 = 0;
        v1->f0x44_32 = 0;
        v1->f0x54_32 = 0;
        v1->f0x68_32 = 0;
        v1->f0x74_32 = 0;
        *(uint128_t *)((void *)v1 + 128) = 0;
        v1->f0x88_32 = 32;
        v1->f0x290_32 = 0;
        v1->f0x2a0_64 = 127;
        v1->f0x298_64 = 0xffffffff00000000;
        v1->f0x2a8_32 = 0;
        v1->f0x2b4_32 = 1000;
    }
    return;
}
