#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142328200.h"
#include "unsorted/141033690.h"
#include "unsorted/142327110.h"
#include "unsorted/142327c50.h"
#include "unsorted/144d9a260.h"

void sub_142328200(void)
{
    struct class_1461bf090 *v1;

    v1 = (struct class_1461bf090 *)sub_144d9c160(120);
    if (v1 != NULL) {
        ((struct class_1461ba970 *)((struct class_1461ba970 *)v1))->ctor();
        v1->vt = ((struct class_1461bf090_vtbl *)((void *)&g_1461bf090));
        v1->f0x8_64 = (uint64_t)&g_1461bf128;
        v1->f0x10_64 = (uint64_t)&g_1461bf138;
        v1->f0x18_64 = (uint64_t)&g_1461bf148;
        v1->f0x20_64 = (uint64_t)&g_1461bf158;
        v1->f0x28_64 = (uint64_t)&g_1461bf168;
        v1->f0x68_32 = 0;
        v1->f0x70_64 = 0;
        v1->f0x60_64 = (uint64_t)&g_146317120;
    }
    return;
}
