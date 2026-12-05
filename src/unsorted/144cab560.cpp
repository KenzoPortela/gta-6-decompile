#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144cab560.h"
#include "unsorted/1419181c0.h"
#include "unsorted/14196bbf0.h"
#include "unsorted/144d9a260.h"

void sub_144cab560(void)
{
    struct class_14671dc50 *v1;

    v1 = (struct class_14671dc50 *)sub_144d9c160(40);
    if (v1 != NULL) {
        ((struct class_14671a400 *)((struct class_14671a400 *)v1))->ctor();
        v1->vt = ((struct class_14671dc50_vtbl *)((void *)&g_14671dc50));
        v1->f0x10_32 = 0;
        v1->f0x18_64 = (uint64_t)&g_146720420;
        v1->f0x20_32 = 0;
    }
    return;
}
