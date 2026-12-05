#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145f11d80.h"
#include "unsorted/140001000.h"
#include "unsorted/14086a100.h"
#include "unsorted/1420e59b0.h"
#include "unsorted/1455db8cc.h"

void sub_145f11d80(uint64_t a1, struct class_14660f8f0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    a2->f0x8_32 = 0xffff0001;
    a2->f0xc_8 = 1;
    a2->vt = (void *)&g_14660f8f0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(v256_u *)((void *)a2 + 128) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a2 + 116) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a2 + 84) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a2 + 52) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a2 + 20) = v256(0, 0, 0, 0);
    }
    return;
}
