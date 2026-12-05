#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a3f100.h"
#include "unsorted/140001000.h"
#include "unsorted/141748ce0.h"
#include "unsorted/141ce6d60.h"
#include "unsorted/144e3bfa0.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/145290580.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145944820.h"

void class_14659d2d0__vf7(uint64_t a1, void *a2)
{
    if (sub_144e8f430(((char *)(a2)) + 16, *(uint32_u *)&g_1499f780c) != 0) {
        return;
    }
    sub_145a3f130(a2); return;
}

uint64_t sub_145a3f130(void *a1)
{
    struct class_14659d310 *v1;

    if (sub_144e8f430(((char *)(a1)) + 16, *(uint32_u *)&g_1499f780c) == 0) {
        v1 = (struct class_14659d310 *)sub_141ce6d60();
        if (v1 != NULL) {
            ((struct class_14659d310 *)(v1))->ctor();
            sub_145290d80(sub_144e3bfa0(a1), v1);
            return (uint64_t)v1;
        }
    }
    return 0;
}

struct class_14659d310 *class_14659d310::ctor()
{
    this->vt = ((struct class_14659d310_vtbl *)((void *)&g_14659d310));
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x20_32 = 0;
    }
    this->f0x8_64 = 0;
    return this;
}
