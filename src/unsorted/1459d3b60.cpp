#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459d3b60.h"
#include "unsorted/143e2e190.h"
#include "unsorted/143e2e1d0.h"

void sub_1459d3b60(uint64_t a1, struct class_146559700 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146559700 *)(a2))->ctor(); return;
}

struct class_146559700 *class_146559700::ctor()
{
    this->vt = ((struct class_146559700_vtbl *)((void *)&g_146559700));
    this->f0x8_64 = 0xbf8000003dcccccd;
    this->f0x10_32 = 0x3ecccccd;
    return this;
}
