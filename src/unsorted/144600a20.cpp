#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144600a20.h"
#include "unsorted/1413db550.h"
#include "unsorted/144253960.h"
#include "unsorted/1446009b0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14587a0a0.h"

void sub_144600a20(void)
{
    struct class_1466500d0 *v1;

    v1 = (struct class_1466500d0 *)sub_144d9c160(160);
    if (v1 != NULL) {
        ((struct class_146647460 *)((struct class_146647460 *)v1))->ctor();
        v1->vt = ((struct class_1466500d0_vtbl *)((void *)&g_1466500d0));
        v1->f0x70_64 = (uint64_t)&g_14671a010;
        v1->f0x78_64 = 0;
        v1->f0x80_64 = (uint64_t)&g_14671a010;
        v1->f0x88_64 = 0;
        v1->f0x90_64 = (uint64_t)&g_14671a010;
        v1->f0x98_64 = 0;
    }
    return;
}
