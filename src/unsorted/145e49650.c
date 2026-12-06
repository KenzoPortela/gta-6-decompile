#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e49650.h"
#include "unsorted/1443f6870.h"
#include "unsorted/144d9a260.h"

struct class_146619c30 *sub_145e49650(void)
{
    struct class_146619c30 *v1;

    v1 = (struct class_146619c30 *)sub_144d9c160(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_146619c30;
        v1->f0x14_32 = 0;
    }
    return v1;
}
