#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144424380.h"
#include "unsorted/144d9a260.h"

struct class_146605270 *sub_144424380(void)
{
    struct class_146605270 *v1;

    v1 = (struct class_146605270 *)sub_144d9c160(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_146605270;
        v1->f0x14_32 = 0;
    }
    return v1;
}
