#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d02240.h"
#include "unsorted/1400548c0.h"
#include "unsorted/140128cb0.h"
#include "unsorted/1406127e0.h"
#include "unsorted/1409d3ae0.h"
#include "unsorted/14179b460.h"
#include "unsorted/141d561c0.h"
#include "unsorted/145220e00.h"

struct class_1465b5a10 *class_1465b5a10::ctor(uint32_t a2, uint32_t a3, struct s_1400548c0_2 *a4)
{
    struct class_1465b5a10 *self = this;
    uint32_t v1, v2;
    uint64_t v3, v4, v5, v6, v7;
    uint8_t v8;

    ((struct class_14630bae0 *)((struct class_14630bae0 *)self))->ctor(a3);
    self->vt = ((struct class_1465b5a10_vtbl *)((void *)&g_146719cd0));
    self->f0x30_8 = a2;
    self->f0x31_8 = 0;
    v1 = self->f0xc_32;
    if ((self->f0x20_64 | self->f0x10_64) == 0) {
        v2 = self->f0x8_32;
    } else {
        v2 = (uint32_t)((fn_t)self->f0x28_64)(((char *)((void *)self)) + 16);
    }
    v3 = sub_1409d3e70(v2 + v1, a2);
    self->f0x30_8 = v3;
    self->vt = ((struct class_1465b5a10_vtbl *)((void *)&g_1465b5a10));
    v4 = a4->f0x0_64;
    if (v4 == 0) {
        v5 = a4->f0x8_64;
        if (v5 == 0) {
            self->f0x98_64 = 0;
            *(uint128_u *)&self->f0x88_64 = 0;
            v6 = 0;
        } else {
            *(uint64_u *)(((uint64_t)self + 71) & 0xfffffffffffffff0) = v5;
            self->f0x88_64 = (uint64_t)sub_1406127e0;
            self->f0x90_64 = (uint64_t)sub_145220e00;
            self->f0x98_64 = 0;
            v6 = (uint64_t)sub_1406127e0;
        }
    } else {
        ((fn_t)a4->f0x10_64)(((uint64_t)self + 71) & 0xfffffffffffffff0, v4);
        v6 = a4->f0x8_64;
        self->f0x88_64 = v6;
        self->f0x90_64 = a4->f0x10_64;
        v7 = a4->f0x18_64;
        self->f0x98_64 = v7;
        v3 = (v7 & 0xffffffffffffff00) | self->f0x30_8;
    }
    v8 = (uint8_t)v3 & 1;
    if (v8 != (uint8_t)a2) {
        ((fn_t)v6)(((uint64_t)self + 71) & 0xfffffffffffffff0, (uint32_t)((v3 & 0xffffffffffffff00) | v8));
    }
    return self;
}
