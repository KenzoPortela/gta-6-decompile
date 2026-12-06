#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14440a230.h"
#include "unsorted/1400e8a00.h"
#include "unsorted/144d9a260.h"

struct class_146611090 *sub_14440a230(void)
{
    struct class_146611090 *v1;

    v1 = (struct class_146611090 *)sub_144d9c160(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_146611090;
    }
    return v1;
}
