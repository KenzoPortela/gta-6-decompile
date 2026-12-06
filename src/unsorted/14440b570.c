#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14440b570.h"
#include "unsorted/1420e5070.h"
#include "unsorted/144d9a260.h"

struct class_146610670 *sub_14440b570(void)
{
    struct class_146610670 *v1;

    v1 = (struct class_146610670 *)sub_144d9c160(32, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_146610670;
    }
    return v1;
}
