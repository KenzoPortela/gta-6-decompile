#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e47d00.h"
#include "unsorted/1407cb960.h"
#include "unsorted/144d9a260.h"

struct class_14661e250 *sub_145e47d00(void)
{
    struct class_14661e250 *v1;

    v1 = (struct class_14661e250 *)sub_144d9c160(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_14661e250;
    }
    return v1;
}
