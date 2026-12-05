#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142a25af0.h"
#include "unsorted/14105b8c0.h"
#include "unsorted/141502b90.h"
#include "unsorted/141b6d2c0.h"
#include "unsorted/142a24180.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fb0750.h"

struct s_142a25af0_0 *sub_142a25af0(struct s_142a25af0_0 *a1, uint32_t a2)
{
    void *v1, *v2, *v3;

    a1->f0x0_64 = (uint64_t)&g_1463174e0;
    a1->f0x8_64 = (uint64_t)&g_14619e6c8;
    a1->f0x10_64 = (uint64_t)&g_1461aa920;
    a1->f0x18_64 = (uint64_t)&g_1461aa930;
    a1->f0x20_64 = (uint64_t)&g_1461aa940;
    a1->f0x28_64 = (uint64_t)&g_1461aa950;
    sub_144fb0750(((void *)(a1->f0x80_64)));
    a1->f0x0_64 = (uint64_t)&g_1463175c0;
    a1->f0x8_64 = (uint64_t)&g_14619e6c8;
    a1->f0x10_64 = (uint64_t)&g_1461aa920;
    a1->f0x18_64 = (uint64_t)&g_1461aa930;
    a1->f0x20_64 = (uint64_t)&g_1461aa940;
    a1->f0x28_64 = (uint64_t)&g_1461aa950;
    v1 = (void *)a1->f0x68_64;
    if (v1 != NULL) {
        VCALL(v1, 4)(v1, 1);
    }
    v2 = (void *)a1->f0x70_64;
    if (v2 != NULL) {
        VCALL(v2, 4)(v2, 1);
    }
    v3 = (void *)a1->f0x60_64;
    if (v3 != NULL) {
        VCALL(v3, 4)(v3, 1);
    }
    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)a1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(a1)));
    }
    return a1;
}
