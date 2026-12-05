#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ca9590.h"
#include "unsorted/1406ed6c0.h"
#include "unsorted/144ca90b0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1459293e0.h"

void sub_144ca9590(void)
{
    struct class_14671de30 *v1;

    v1 = (struct class_14671de30 *)sub_144d9c160(32);
    if (v1 != NULL) {
        ((struct class_14671c100 *)((struct class_14671c100 *)v1))->ctor();
        v1->vt = ((struct class_14671de30_vtbl *)((void *)&g_14671de30));
        v1->f0x10_64 = (uint64_t)&g_1467206e0;
        v1->f0x18_32 = 0;
    }
    return;
}
