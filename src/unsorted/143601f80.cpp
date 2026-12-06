#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143601f80.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14592fec0.h"

struct class_146478990 *sub_143601f80(void)
{
    struct class_146478990 *v1;

    v1 = (struct class_146478990 *)sub_144d9c160(32, 8);
    if (v1 != NULL) {
        ((struct class_146478970 *)((struct class_146478970 *)v1))->ctor();
        v1->vt = (void *)&g_146478990;
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
    }
    return v1;
}
