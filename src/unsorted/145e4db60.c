#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e4db60.h"
#include "unsorted/144419980.h"
#include "unsorted/144d9a260.h"

struct class_14660a430 *sub_145e4db60(void)
{
    struct class_14660a430 *v1;

    v1 = (struct class_14660a430 *)sub_144d9c160(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_14660a430;
    }
    return v1;
}
