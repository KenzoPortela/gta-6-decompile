#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14599cbe0.h"
#include "unsorted/143649720.h"
#include "unsorted/14579bba0.h"

void sub_14599cbe0(uint64_t a1, struct class_14647d370 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14647d370 *)(a2))->ctor(); return;
}

struct class_14647d370 *class_14647d370::ctor()
{
    this->vt = ((struct class_14647d370_vtbl *)((void *)&g_14647d370));
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    return this;
}
