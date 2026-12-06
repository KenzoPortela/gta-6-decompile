#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e49e10.h"
#include "unsorted/1420e19a0.h"
#include "unsorted/1443fc110.h"
#include "unsorted/144d9a260.h"

struct class_146617a30 *sub_145e49e10(void)
{
    struct class_146617a30 *v1;

    v1 = (struct class_146617a30 *)sub_144d9c160(32, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_146617a30;
    }
    return v1;
}
