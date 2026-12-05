#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a52590.h"
#include "unsorted/144603f80.h"
#include "unsorted/1446041b0.h"
#include "unsorted/1457a40c0.h"
#include "unsorted/14594d090.h"

void sub_145a52590(uint64_t a1, struct class_146645b78 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146645b78 *)(a2))->ctor(); return;
}

struct class_146645b78 *class_146645b78::ctor()
{
    ((struct class_146645b58 *)((struct class_146645b58 *)this))->ctor();
    this->vt = ((struct class_146645b78_vtbl *)((void *)&g_146645b78));
    this->f0x40_64 = 0;
    this->f0x48_32 = 0;
    this->f0x50_8 = 0;
    return this;
}
