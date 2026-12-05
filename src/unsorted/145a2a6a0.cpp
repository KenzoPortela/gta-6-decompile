#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a2a6a0.h"
#include "unsorted/1416ac830.h"
#include "unsorted/1419181c0.h"
#include "unsorted/1448ccd10.h"
#include "unsorted/14579e940.h"

void sub_145a2a6a0(uint64_t a1, struct class_14668f0b0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14668f0b0 *)(a2))->ctor(); return;
}

struct class_14668f0b0 *class_14668f0b0::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_14668f0b0_vtbl *)((void *)&g_14668f0b0));
    (*(uint8_t *)((char *)(this) + 0x38)) = 0;
    this->f0x40_64 = 0;
    return this;
}
