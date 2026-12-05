#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b7e5d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140067750.h"
#include "unsorted/141bcd640.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e523e0.h"
#include "unsorted/1455db8cc.h"

void sub_145b7e5d0(void)
{
    struct class_146370990 *v1;

    v1 = (struct class_146370990 *)sub_144d9c160(72);
    if (v1 != NULL) {
        ((struct class_146370990 *)(v1))->ctor();
    }
    return;
}

struct class_146370990 *class_146370990::ctor()
{
    uint64_t v1, v2;

    this->vt = ((struct class_146370990_vtbl *)((void *)&g_1463720d0));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        this->f0x8_64 = 0;
    }
    this->f0x10_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x17_32 = 0;
        this->f0x14_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x2c_32 = 0;
        this->f0x29_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x33_32 = 0;
        this->f0x30_32 = 0;
    }
    this->vt = ((struct class_146370990_vtbl *)((void *)&g_146370990));
    sub_144e523e0(((char *)((void *)this)) + 56, 1);
    return this;
}
