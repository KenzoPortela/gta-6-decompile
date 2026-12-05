#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145bf3340.h"
#include "unsorted/140001000.h"
#include "unsorted/14013d190.h"
#include "unsorted/141bcd640.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1455db8cc.h"

void sub_145bf3340(void)
{
    struct class_146376da0 *v1;

    v1 = (struct class_146376da0 *)sub_144d9c160(72);
    if (v1 != NULL) {
        ((struct class_146376da0 *)(v1))->ctor();
    }
    return;
}

struct class_146376da0 *class_146376da0::ctor()
{
    uint64_t v1, v2;

    this->vt = ((struct class_146376da0_vtbl *)((void *)&g_1463720d0));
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
    this->vt = ((struct class_146376da0_vtbl *)((void *)&g_146376da0));
    return this;
}
