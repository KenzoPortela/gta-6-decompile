#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420e59b0.h"
#include "unsorted/140001000.h"
#include "unsorted/14086a100.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1455db8cc.h"

struct class_14660f8f0 *sub_1420e59b0(void)
{
    struct class_14660f8f0 *v1;

    v1 = (struct class_14660f8f0 *)sub_144d9c160(160, 8);
    if (v1 == NULL) {
        return v1;
    }
    v1->f0x8_32 = 0xffff0001;
    v1->f0xc_8 = 1;
    v1->vt = (void *)&g_14660f8f0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(v256_u *)((void *)v1 + 128) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 116) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 84) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 52) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 20) = v256(0, 0, 0, 0);
    }
    return v1;
}
