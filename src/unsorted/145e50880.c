#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e50880.h"
#include "unsorted/1420edbc0.h"
#include "unsorted/144d9a260.h"

struct class_146601010 *sub_145e50880(void)
{
    struct class_146601010 *v1;

    v1 = (struct class_146601010 *)sub_144d9c160(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_146601010;
    }
    return v1;
}
