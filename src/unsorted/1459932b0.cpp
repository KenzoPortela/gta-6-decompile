#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459932b0.h"
#include "unsorted/1431c6460.h"

void sub_1459932b0(uint64_t a1, struct class_1463d3340 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463d3340 *)(a2))->ctor(); return;
}

struct class_1463d3340 *class_1463d3340::ctor()
{
    this->vt = ((struct class_1463d3340_vtbl *)((void *)&g_1463d3340));
    this->f0x8_64 = 0xbf800000bf800000;
    return this;
}
