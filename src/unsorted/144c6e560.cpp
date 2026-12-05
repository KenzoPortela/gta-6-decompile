#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c6e560.h"
#include "unsorted/140486630.h"
#include "unsorted/140633340.h"
#include "unsorted/140ac20f0.h"
#include "unsorted/142147ef0.h"
#include "unsorted/144f97130.h"

struct class_146712330 *sub_144c6e560(uint64_t a1)
{
    struct class_146712330 *v1;

    v1 = (struct class_146712330 *)sub_144f97130(160);
    ((struct class_1463cd890 *)((struct class_1463cd890 *)v1))->ctor(((void *)(a1)));
    v1->vt = ((struct class_146712330_vtbl *)((void *)&g_146712330));
    v1->f0x98_64 = 0;
    return v1;
}
