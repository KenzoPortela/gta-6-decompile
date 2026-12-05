#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142147bb0.h"
#include "unsorted/140486630.h"
#include "unsorted/140633340.h"
#include "unsorted/1406b0760.h"
#include "unsorted/140d9b0c0.h"

struct class_146706a60 *sub_142147bb0(uint64_t a1, void *a2)
{
    struct class_146706a60 *v1;

    v1 = ((struct class_146706a60 *)(*(ptr_u *)a2));
    ((struct class_1463cd890 *)((struct class_1463cd890 *)v1))->ctor(((void *)(a1)));
    v1->vt = ((struct class_146706a60_vtbl *)((void *)&g_146706a60));
    v1->f0x98_8 = 0;
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 160;
    return v1;
}
