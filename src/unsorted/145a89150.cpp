#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a89150.h"
#include "unsorted/1416ac720.h"
#include "unsorted/1419181c0.h"
#include "unsorted/141b67c10.h"
#include "unsorted/144cad000.h"
#include "unsorted/14579e940.h"

void sub_145a89150(uint64_t a1, struct class_1467203c0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1467203c0 *)(a2))->ctor(); return;
}

struct class_1467203c0 *class_1467203c0::ctor()
{
    ((struct class_14671b070 *)((struct class_14671b070 *)this))->ctor();
    this->f0x38_64 = 0;
    this->f0x40_32 = 0;
    this->vt = ((struct class_1467203c0_vtbl *)((void *)&g_1467203c0));
    this->f0x48_64 = (uint64_t)&g_146720420;
    this->f0x50_32 = 0;
    this->f0x58_32 = 0;
    this->f0x60_64 = 0;
    return this;
}
