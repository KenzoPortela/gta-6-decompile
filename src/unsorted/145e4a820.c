#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e4a820.h"
#include "unsorted/140d47d40.h"
#include "unsorted/144d9a260.h"

struct class_146615dd0 *sub_145e4a820(void)
{
    struct class_146615dd0 *v1;

    v1 = (struct class_146615dd0 *)sub_144d9c160(48, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_146615dd0;
    }
    return v1;
}
