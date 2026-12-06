#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443fe4a0.h"
#include "unsorted/144d9a260.h"

struct class_146617070 *sub_1443fe4a0(void)
{
    struct class_146617070 *v1;

    v1 = (struct class_146617070 *)sub_144d9c160(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_146617070;
    }
    return v1;
}
