#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cd0be0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140057960.h"
#include "unsorted/14286d720.h"
#include "unsorted/142cd0b60.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144ef6280.h"

void class_146360f20::vf19(struct s_14004dc20_0 *a2)
{
    struct s_142cd0be0_32 *v1;
    struct s_142cd0be0_33 *v2;
    struct s_142cd0be0_34 *v3;

    v1 = (struct s_142cd0be0_32 *)sub_144e6ea00(a2, this->f0x8_32);
    v2 = (struct s_142cd0be0_33 *)sub_144e6ea20(a2, this->f0xc_32);
    if ((void *)v1 == v2) {
        return;
    }
    if (v1 == NULL || v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_144da28f0(v1->f0x9c_32) == 0) {
        return;
    }
    if (this->f0x10_8 == 1 && v2->f0x30_8 == 3) {
        v3 = (struct s_142cd0be0_34 *)sub_144ef6280(v2->f0x9c_32);
        if (v3 != NULL) {
            v3->f0x34_8 = v3->f0x34_8 & 0xef;
        }
    }
    sub_14286d720(v2); return;
}
