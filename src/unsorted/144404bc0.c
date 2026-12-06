#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144404bc0.h"
#include "unsorted/1420e3a30.h"
#include "unsorted/144d9a260.h"

struct class_146613970 *sub_144404bc0(void)
{
    struct class_146613970 *v1;

    v1 = (struct class_146613970 *)sub_144d9c160(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_146613970;
    }
    return v1;
}
