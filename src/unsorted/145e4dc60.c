#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e4dc60.h"
#include "unsorted/1407c0c10.h"
#include "unsorted/14441a070.h"
#include "unsorted/144d9a260.h"

struct class_14660a130 *sub_145e4dc60(void)
{
    struct class_14660a130 *v1;

    v1 = (struct class_14660a130 *)sub_144d9c160(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_14660a130;
    }
    return v1;
}
