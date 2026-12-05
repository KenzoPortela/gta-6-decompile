#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142342fd0.h"
#include "unsorted/141033690.h"
#include "unsorted/1423421f0.h"
#include "unsorted/144d9a260.h"

void sub_142342fd0(void)
{
    struct class_1461bda80 *v1;

    v1 = (struct class_1461bda80 *)sub_144d9c160(96);
    if (v1 != NULL) {
        ((struct class_1461b53f0 *)((struct class_1461b53f0 *)v1))->ctor();
        v1->vt = ((struct class_1461bda80_vtbl *)((void *)&g_1461bda80));
        v1->f0x8_64 = (uint64_t)&g_1461bdb18;
        v1->f0x10_64 = (uint64_t)&g_1461bdb28;
        v1->f0x18_64 = (uint64_t)&g_1461bdb38;
        v1->f0x20_64 = (uint64_t)&g_1461bdb48;
        v1->f0x28_64 = (uint64_t)&g_1461bdb58;
        v1->f0x50_32 = 0;
        v1->f0x58_64 = 0;
        v1->f0x48_64 = (uint64_t)&g_146317120;
    }
    return;
}
