#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458fc930.h"
#include "unsorted/14042a930.h"
#include "unsorted/14197ff20.h"
#include "unsorted/141c11e70.h"
#include "unsorted/14487a190.h"

struct class_146689c00 *sub_1458fc930(uint64_t a1, void *a2)
{
    struct class_146689c00 *v1;

    v1 = ((struct class_146689c00 *)(*(ptr_u *)a2));
    ((struct class_146686de0 *)((struct class_146686de0 *)v1))->ctor(a1);
    v1->vt = ((struct class_146689c00_vtbl *)((void *)&g_146689c00));
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 304;
    sub_1458fc980(v1, a2);
    return v1;
}

void sub_1458fc980(struct class_146689c00 *a1, void *a2)
{
    sub_14042a930(((struct class_146687200 *)(a1)), a2); return;
}
