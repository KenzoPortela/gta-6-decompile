#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e50000.h"
#include "unsorted/144428d80.h"
#include "unsorted/144d9a260.h"

struct class_146602c30 *sub_145e50000(void)
{
    struct class_146602c30 *v1;

    v1 = (struct class_146602c30 *)sub_144d9c160(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_146602c30;
    }
    return v1;
}
