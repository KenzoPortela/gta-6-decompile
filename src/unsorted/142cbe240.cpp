#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cbe240.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1405df710.h"
#include "unsorted/140d8f5d0.h"
#include "unsorted/142cbe1d0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f013e0.h"

void class_146368ee0::vf19(struct s_14004dc20_0 *a2)
{
    struct s_142cbe240_32 *v1;
    struct s_140d940a0_0 *v2;

    if (this->f0x10_32 == 0) {
        return;
    }
    if (this->f0xc_32 != 0) {
        v1 = (struct s_142cbe240_32 *)sub_144e6ea00(a2, this->f0x8_32);
        if (v1 != NULL) {
            v2 = (struct s_140d940a0_0 *)sub_144f013e0(v1->f0x9c_32);
            if (v2 != NULL) {
                sub_140d940a0(v2, this->f0xc_32, this->f0x10_32); return;
            }
        }
    }
    return;
}
