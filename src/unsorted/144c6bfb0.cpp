#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c6bfb0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007de0.h"
#include "unsorted/144c6b730.h"
#include "unsorted/144da10f0.h"
#include "unsorted/14503f7e0.h"

void class_146712660::vf42(uint64_t a2, uint32_t a3)
{
    struct s_144c6bfb0_32 *v1;
    struct s_144c6bfb0_33 *v2;
    struct s_144c6bfb0_34 *v3;

    if (a3 != 1) {
        return;
    }
    v1 = (struct s_144c6bfb0_32 *)sub_14503fa30(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144c6bfb0_33 *)this->f0x8_64;
    if (v2->f0x48_32 == 0 && (v2->f0x54_8 & 0x20) != 0) {
        v3 = (struct s_144c6bfb0_34 *)sub_144da10f0(v1->f0x9c_32);
        if (v3 != NULL) {
            v3->f0x60_32 = (v3->f0x60_32 & 0xfffffffe) | this->f0xd0_8;
        }
    }
    return;
}
