#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443ec960.h"
#include "unsorted/1420dec50.h"
#include "unsorted/144d9a260.h"

struct class_14661dc50 *sub_1443ec960(void)
{
    struct class_14661dc50 *v1;

    v1 = (struct class_14661dc50 *)sub_144d9c160(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_14661dc50;
    }
    return v1;
}
