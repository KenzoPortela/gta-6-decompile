#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c60360.h"
#include "unsorted/140486630.h"
#include "unsorted/140633340.h"
#include "unsorted/1406b0760.h"
#include "unsorted/140d9b0c0.h"
#include "unsorted/144f97130.h"

struct class_146706a60 *sub_144c60360(uint64_t a1)
{
    struct class_146706a60 *v1;

    v1 = (struct class_146706a60 *)sub_144f97130(160);
    ((struct class_1463cd890 *)((struct class_1463cd890 *)v1))->ctor(((void *)(a1)));
    v1->vt = ((struct class_146706a60_vtbl *)((void *)&g_146706a60));
    v1->f0x98_8 = 0;
    return v1;
}
