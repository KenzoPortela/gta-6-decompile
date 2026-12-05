#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f1b600.h"
#include "unsorted/140090d20.h"
#include "unsorted/140090e10.h"
#include "unsorted/140752a20.h"
#include "unsorted/144f4cd00.h"
#include "unsorted/1452a1d80.h"
#include "unsorted/140071eb0.h"

uint64_t class_14652ba50::vf7()
{
    uint64_t v1;

    if (this->f0xa0_64 == 0) {
        ((struct class_14652b870 *)(this))->sub_140752a20(((struct s_140d72a80_0 *)(sub_1452a1d80(((struct s_1400f4bb0_1 *)(((char *)((void *)this)) + 16))))));
        if (this->f0xa0_64 != 0) {
            sub_144f4cd00(this);
        }
    }
    if (*(uint8_t *)&g_14a9ec598 != 0 && *(uint8_t *)&g_14927f938 == 0 && this->f0xd8_32 == 0) {
        sub_140090e10(this);
    }
    v1 = (uint64_t)this->vt->vf6;
    if (v1 != (uint64_t)class_14652ba50__vf6) {
        return ((fn_t)v1)(this, class_14652ba50__vf6);
    }
    return class_14652ba50__vf6(this);
}
