#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e50900.h"
#include "unsorted/1420edf20.h"
#include "unsorted/144d9a260.h"

struct class_146600b90 *sub_145e50900(void)
{
    struct class_146600b90 *v1;

    v1 = (struct class_146600b90 *)sub_144d9c160(32, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_146600b90;
    }
    return v1;
}
