#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ccff40.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140dd2f70.h"
#include "unsorted/142ccfee0.h"
#include "unsorted/144e52860.h"
#include "unsorted/144e6d7e0.h"

void class_146361a20::vf19(struct s_14004dc20_0 *a2)
{
    struct s_142ccff40_32 *v1;
    uint32_t v2;

    v1 = (struct s_142ccff40_32 *)sub_144e6ea00(a2, this->f0x8_32);
    if (v1 != NULL) {
        v2 = v1->f0x9c_32;
        if ((uint8_t)sub_144e52860(v2) != 0) {
            sub_140dd3320(v2, this->f0xc_32, 0); return;
        }
    }
    return;
}
