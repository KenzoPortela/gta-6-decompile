#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14442d800.h"
#include "unsorted/1420ee170.h"
#include "unsorted/144d9a260.h"

struct class_146600890 *sub_14442d800(void)
{
    struct class_146600890 *v1;

    v1 = (struct class_146600890 *)sub_144d9c160(32, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_146600890;
    }
    return v1;
}
