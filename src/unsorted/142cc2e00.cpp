#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cc2e00.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/142cc2d80.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144ef6280.h"

void class_146366e80::vf19(struct s_14004dc20_0 *a2)
{
    struct s_142cc2e00_32 *v1;
    struct s_142cc2e00_33 *v2;
    uint32_t v3;

    v1 = (struct s_142cc2e00_32 *)sub_144e6ea00(a2, this->f0x8_32);
    if (v1 != NULL) {
        v2 = (struct s_142cc2e00_33 *)sub_144ef6280(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = -(uint32_t)this->f0xc_8;
            v2->f0x10_32 = (v2->f0x10_32 & 0xffefffff) | (v3 & 0x100000);
            v2->f0x20_32 = (v2->f0x20_32 & 0xfffdffff) | (v3 & 0x20000);
            v2->f0x3c_32 = (v2->f0x3c_32 & 0xfbffffff) | (v3 & 0x4000000);
        }
    }
    return;
}
