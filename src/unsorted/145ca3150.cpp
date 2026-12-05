#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ca3150.h"
#include "unsorted/141033690.h"
#include "unsorted/14105b8c0.h"
#include "unsorted/14129d4a0.h"
#include "unsorted/142348780.h"
#include "unsorted/144d9a260.h"

void sub_145ca3150(void)
{
    struct class_1461bd480 *v1;

    v1 = (struct class_1461bd480 *)sub_144d9c160(112);
    if (v1 != NULL) {
        ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)v1))->ctor();
        v1->vt = ((struct class_1461bd480_vtbl *)((void *)&g_1461bd480));
        v1->f0x8_64 = (uint64_t)&g_1461bd518;
        v1->f0x10_64 = (uint64_t)&g_1461bd528;
        v1->f0x18_64 = (uint64_t)&g_1461bd538;
        v1->f0x20_64 = (uint64_t)&g_1461bd548;
        v1->f0x28_64 = (uint64_t)&g_1461bd558;
        v1->f0x48_32 = 0;
        v1->f0x50_64 = 0;
        v1->f0x40_64 = (uint64_t)&g_146317120;
    }
    return;
}
