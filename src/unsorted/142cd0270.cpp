#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cd0270.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140300830.h"
#include "unsorted/140a60570.h"
#include "unsorted/142aa4720.h"
#include "unsorted/142ab1630.h"
#include "unsorted/142cd0210.h"
#include "unsorted/144e6d7e0.h"

void class_146361600::vf19(struct s_14004dc20_0 *a2)
{
    struct s_140a60be0_0 *v1;
    void *v2;
    struct s_142aa9590_0 *v3;

    v1 = (struct s_140a60be0_0 *)sub_144e6ea00(a2, this->f0x8_32);
    if (v1 == NULL) {
        return;
    }
    if (this->f0xc_32 != 0) {
        v2 = (void *)sub_140a60af0(v1, 0);
        if (v2 != NULL) {
            v3 = (struct s_142aa9590_0 *)VCALL(v2, 9)(v2);
            if (v3 != NULL) {
                sub_142ab1630(v3, ((char *)((void *)this)) + 12, (__clobbered_r8 & 0xffffffffffffff00) | this->f0x11_8, (__clobbered_r9 & 0xffffffffffffff00) | this->f0x10_8); return;
            }
        }
    }
    return;
}
