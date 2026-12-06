#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e4b400.h"
#include "unsorted/144404980.h"
#include "unsorted/144d9a260.h"

struct class_146613af0 *sub_145e4b400(void)
{
    struct class_146613af0 *v1;

    v1 = (struct class_146613af0 *)sub_144d9c160(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_146613af0;
    }
    return v1;
}
