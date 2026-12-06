#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d87470.h"
#include "unsorted/140c5ed00.h"
#include "unsorted/144d9a260.h"

struct class_1464ffa70 *sub_145d87470(void)
{
    struct class_1464ffa70 *v1;

    v1 = (struct class_1464ffa70 *)sub_144d9c160(32, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_1464ffa70;
        v1->f0x18_32 = 0;
    }
    return v1;
}
