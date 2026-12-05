#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fdc6b0.h"
#include "unsorted/140049600.h"
#include "unsorted/14086fec0.h"
#include "unsorted/14167f190.h"
#include "unsorted/1453ffbd0.h"

struct class_146381be0 *class_146381be0::vf1()
{
    struct class_146381be0 *v1;

    v1 = (struct class_146381be0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->f0xa0_32 = this->f0xa0_32;
        v1->f0x10_32 = 353;
        v1->vt = ((struct class_146381be0_vtbl *)((void *)&g_146381be0));
    }
    return v1;
}
