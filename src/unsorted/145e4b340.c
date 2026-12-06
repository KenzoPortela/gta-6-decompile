#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e4b340.h"
#include "unsorted/14027f690.h"
#include "unsorted/144d9a260.h"

struct class_146613e50 *sub_145e4b340(void)
{
    struct class_146613e50 *v1;

    v1 = (struct class_146613e50 *)sub_144d9c160(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_146613e50;
    }
    return v1;
}
