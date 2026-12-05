#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14432ef50.h"
#include "unsorted/140001000.h"
#include "unsorted/14002fb50.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140da9700.h"
#include "unsorted/141259440.h"
#include "unsorted/14432ef20.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f136d0.h"

void class_1465c49e0::vf1(struct s_14004dc20_0 *a2)
{
    struct s_14432ef50_32 *v1;
    struct s_14432ef50_33 *v2;

    v1 = (struct s_14432ef50_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14432ef50_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    if ((v2->f0x170_8 & 0x40) == 0) {
        if ((uint8_t)sub_140da9700(v2, 0) != 0) {
            if ((uint8_t)sub_144f14c70(v2->f0x14_32, 1) == 0) {
                sub_141262550(v2, this->f0x10_8, 0); return;
            }
        }
    }
    return;
}
