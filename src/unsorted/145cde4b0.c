#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cde4b0.h"
#include "unsorted/14224af70.h"
#include "unsorted/142a4be10.h"
#include "unsorted/144d9a260.h"

struct class_146319260 *sub_145cde4b0(void)
{
    struct class_146319260 *v1;

    v1 = (struct class_146319260 *)sub_144d9c160(40, 8);
    if (v1 != NULL) {
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0xbf800000;
        v1->f0x14_16 = 0;
        v1->f0x18_64 = 0xe21d2ebd00000000;
        v1->f0x20_32 = 0x3f000000;
        v1->f0x24_8 = 0;
        v1->vt = (void *)&g_146319260;
    }
    return v1;
}
