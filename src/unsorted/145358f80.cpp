#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145358f80.h"
#include "unsorted/140153750.h"
#include "unsorted/1401ad1e0.h"
#include "unsorted/14065fdd0.h"
#include "unsorted/14065fe80.h"
#include "unsorted/144d9a260.h"

void class_146528580::vf15()
{
    struct class_146528580 *self = this;
    uint64_t v1;
    void *v2, *v5;
    uint32_t v3, v4, v6;

    v1 = self->f0x8_64;
    self->f0x228_64 = (uint64_t)&g_1465292d0;
    self->f0x2c8_64 = (uint64_t)&g_1465292f0;
    self->f0x2d0_64 = (uint64_t)&g_146529318;
    sub_14065fe80(((char *)((void *)self)) + 728);
    self->f0x228_64 = (uint64_t)&g_146546000;
    self->f0x298_64 = (uint64_t)&g_146546020;
    v2 = (void *)self->f0x2b8_64;
    v3 = self->f0x2b4_32;
    if (v3 != 0) {
        v4 = v3;
        do {
            if (*(uint64_u *)v2 == 0) goto continue_b5;
            *(uint64_u *)v2 = 0;
            v5 = *(ptr_u *)(((char *)(v2)) + 8);
            if (v5 != NULL) {
                VCALL(v5, 2)(v5);
                v4 = self->f0x2b4_32;
            }
            v6 = v4 - 1;
            self->f0x2b4_32 = v6;
            v4 = v6;
        continue_b5:
            v2 = ((char *)(v2)) + 16;
        } while (v4 != 0);
        v2 = (void *)self->f0x2b8_64;
    }
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    self->f0x2b0_32 = 0;
    self->f0x2b8_64 = 0;
    ((struct class_1465292d0 *)((struct class_1465292d0 *)&self->f0x228_64))->ctor(((struct s_14000a690_32 *)(v1 & 0xfffffffffffffff0))); return;
}
