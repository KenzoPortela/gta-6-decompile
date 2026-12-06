#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1446009b0.h"
#include "unsorted/1413db550.h"
#include "unsorted/144253960.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14587a0a0.h"

struct class_1466500f0 *sub_1446009b0(void)
{
    struct class_1466500f0 *v1;

    v1 = (struct class_1466500f0 *)sub_144d9c160(144, 8);
    if (v1 != NULL) {
        ((struct class_146647460 *)((struct class_146647460 *)v1))->ctor();
        v1->vt = (void *)&g_1466500f0;
        v1->f0x70_64 = (uint64_t)&g_14671a010;
        v1->f0x78_64 = 0;
        v1->f0x80_64 = (uint64_t)&g_14671a010;
        v1->f0x88_64 = 0;
    }
    return v1;
}
