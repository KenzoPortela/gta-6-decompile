#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142047ab0.h"
#include "unsorted/144d9a260.h"

struct class_1464f6d70 *sub_142047ab0(void)
{
    struct class_1464f6d70 *v1;

    v1 = (struct class_1464f6d70 *)sub_144d9c160(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_1464f6d70;
    }
    return v1;
}
