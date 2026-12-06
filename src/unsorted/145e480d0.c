#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e480d0.h"
#include "unsorted/1443ecff0.h"
#include "unsorted/144d9a260.h"

struct class_14661d950 *sub_145e480d0(void)
{
    struct class_14661d950 *v1;

    v1 = (struct class_14661d950 *)sub_144d9c160(32, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_14661d950;
    }
    return v1;
}
