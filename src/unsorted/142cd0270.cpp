#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cd0270.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140a60570.h"
#include "unsorted/142ab1630.h"
#include "unsorted/142cd0210.h"
#include "unsorted/144e6d7e0.h"

uint64_t class_146361600::vf19(struct s_14004dc20_0 *a2)
{
    struct s_140a60be0_0 *v1;

    v1 = (struct s_140a60be0_0 *)sub_144e6ea00(a2, this->f0x8_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if (this->f0xc_32 != 0) {
        v1 = (struct s_140a60be0_0 *)sub_140a60af0(v1, 0);
        if (v1 != NULL) {
            v1 = (struct s_140a60be0_0 *)VCALL(v1, 9)(v1);
            if (v1 != NULL) {
                return sub_142ab1630(v1, (void *)this + 12, (__clobbered_r8 & 0xffffffffffffff00) | this->f0x11_8, (__clobbered_r9 & 0xffffffffffffff00) | this->f0x10_8);
            }
        }
    }
    return (uint64_t)v1;
}
