#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e482f0.h"
#include "unsorted/1419e3a50.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457a61c0.h"

struct class_14661d770 *sub_145e482f0(void)
{
    struct class_14661d770 *v1;

    v1 = (struct class_14661d770 *)sub_144d9c160(56, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_14661d770;
        v1->f0x20_64 = 0;
        v1->f0x28_32 = 0;
    }
    return v1;
}
