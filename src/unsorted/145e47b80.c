#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e47b80.h"
#include "unsorted/1443eb610.h"
#include "unsorted/144d9a260.h"

struct class_14661e730 *sub_145e47b80(void)
{
    struct class_14661e730 *v1;

    v1 = (struct class_14661e730 *)sub_144d9c160(16, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_14661e730;
    }
    return v1;
}
