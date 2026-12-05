#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142328310.h"
#include "unsorted/142327110.h"
#include "unsorted/144d9a260.h"

void sub_142328310(void)
{
    struct class_1461befa0 *v1;

    v1 = (struct class_1461befa0 *)sub_144d9c160(96);
    if (v1 != NULL) {
        ((struct class_1461ba970 *)((struct class_1461ba970 *)v1))->ctor();
        v1->vt = ((struct class_1461befa0_vtbl *)((void *)&g_1461befa0));
        v1->f0x8_64 = (uint64_t)&g_1461bf038;
        v1->f0x10_64 = (uint64_t)&g_1461bf048;
        v1->f0x18_64 = (uint64_t)&g_1461bf058;
        v1->f0x20_64 = (uint64_t)&g_1461bf068;
        v1->f0x28_64 = (uint64_t)&g_1461bf078;
    }
    return;
}

void sub_142328380(uint64_t a1, struct class_1461befa0 *a2)
{
    if (a2 != NULL) {
        ((struct class_1461ba970 *)((struct class_1461ba970 *)a2))->ctor();
        a2->vt = ((struct class_1461befa0_vtbl *)((void *)&g_1461befa0));
        a2->f0x8_64 = (uint64_t)&g_1461bf038;
        a2->f0x10_64 = (uint64_t)&g_1461bf048;
        a2->f0x18_64 = (uint64_t)&g_1461bf058;
        a2->f0x20_64 = (uint64_t)&g_1461bf068;
        a2->f0x28_64 = (uint64_t)&g_1461bf078;
    }
    return;
}
