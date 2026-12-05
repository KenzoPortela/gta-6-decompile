#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144efce80.h"
#include "unsorted/140001000.h"
#include "unsorted/14004bc60.h"
#include "unsorted/140087040.h"
#include "unsorted/140115ab0.h"
#include "unsorted/1455db8cc.h"

uint64_t class_1465a0890__vf71(struct class_1465a0890 *self, void *a2, struct s_144efce80_2 *a3)
{
    struct s_144efce80_34 *v1;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (struct s_144efce80_34 *)a3->f0x8_64;
    if ((v1->f0x1e_8 & 4) == 0) {
        return sub_140087040(self, a2, a3);
    }
    if (self->f0x28_8 == 1) {
        self->f0x29_8 = 1;
        self->f0x25_8 = 1;
        v1 = (struct s_144efce80_34 *)(((uint64_t)v1 & 0xffffffffffffff00) | 1);
    }
    return (uint64_t)v1;
}
