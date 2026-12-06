#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144324c60.h"
#include "unsorted/144d9a260.h"

struct class_1465d3380 *sub_144324c60(void)
{
    struct class_1465d3380 *v1;

    v1 = (struct class_1465d3380 *)sub_144d9c160(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_1465d3380;
        v1->f0x10_32 = 0;
    }
    return v1;
}
