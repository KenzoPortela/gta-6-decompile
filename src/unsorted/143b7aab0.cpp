#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143b7aab0.h"
#include "unsorted/140001000.h"
#include "unsorted/140d47ec0.h"
#include "unsorted/143b7a620.h"
#include "unsorted/144e58980.h"
#include "unsorted/144f200a0.h"
#include "unsorted/145311e80.h"

void class_14652f4a0::vf6()
{
    uint32_t v1, v3;
    struct s_143b7aab0_33 *v2;

    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(this->vt->vf5(this)))) == 0) {
        return;
    }
    v1 = *(uint32_u *)(this->vt->vf5(this)   + 40);
    v2 = (struct s_143b7aab0_33 *)sub_144f200a0(v1);
    if (v2 == NULL) {
        v3 = *(uint32_u *)(this->vt->vf5(this)   + 40);
        if (sub_140d4def0(v3) == 0) {
            return;
        }
    } else if (sub_144e58980(v2->f0x9c_32) == 0) {
        return;
    }
    return;
}
