#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14207a810.h"
#include "unsorted/144d9a260.h"

struct class_14652d080 *sub_14207a810(void)
{
    struct class_14652d080 *v1;

    v1 = (struct class_14652d080 *)sub_144d9c160(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14652d080;
        v1->f0x8_64 = 0x100000001;
    }
    return v1;
}
