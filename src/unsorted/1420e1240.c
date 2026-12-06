#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420e1240.h"
#include "unsorted/1416a9bb0.h"
#include "unsorted/144d9a260.h"

struct class_146619570 *sub_1420e1240(void)
{
    struct class_146619570 *v1;

    v1 = (struct class_146619570 *)sub_144d9c160(72, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0080;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_146619570;
        v1->f0x20_64 = 0;
        v1->f0x28_32 = 0;
        v1->f0x40_32 = 0;
        *(uint128_u *)((void *)v1 + 48) = 0;
    }
    return v1;
}
