#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459ec2e0.h"
#include "unsorted/1416ac830.h"
#include "unsorted/1419181c0.h"
#include "unsorted/1448cc6c0.h"

void sub_1459ec2e0(uint64_t a1, struct class_14668f110 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14668f110 *)(a2))->ctor(); return;
}

struct class_14668f110 *class_14668f110::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_14668f110_vtbl *)((void *)&g_14668f110));
    (*(uint8_t *)((char *)(this) + 0x38)) = 0;
    return this;
}
