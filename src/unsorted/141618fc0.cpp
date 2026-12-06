#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141618fc0.h"
#include "unsorted/14052fa30.h"
#include "unsorted/140591410.h"
#include "unsorted/140f2c1b0.h"
#include "unsorted/140f2c1c0.h"
#include "unsorted/141619090.h"
#include "unsorted/1416190a0.h"
#include "unsorted/142346f60.h"

void class_1461b4a60::vf8(struct class_1463178b0 *a2)
{
    uint8_t v1;
    uint64_t v2;
    uint8_t local_1c[4];

    v1 = this->f0x44_8;
    if (v1 != 2) {
        if (v1 == 3) {
            sub_1405916c0(local_1c);
            if (((uint8_t (*)(FD_ANYARGS))a2->vt->vf0)(a2, local_1c)   == 0) {
                return;
            }
            if (a2->f0x28_8 != 1) {
                sub_142347000(this);
                return;
            }
            sub_142347060(this);
            return;
        }
        if (v1 != 1) {
            return;
        }
        sub_140f2c1b0(local_1c);
        if (((uint8_t (*)(FD_ANYARGS))a2->vt->vf0)(a2, local_1c)   != 0) {
            sub_142347060(this);
            return;
        }
        sub_140f2c1c0(local_1c);
        v2 = (uint64_t)local_1c;
    } else {
        sub_141619090(local_1c);
        if (((uint8_t (*)(FD_ANYARGS))a2->vt->vf0)(a2, local_1c)   != 0) {
            sub_142347060(this);
            return;
        }
        sub_1416190a0(local_1c);
        v2 = (uint64_t)local_1c;
    }
    if (((uint8_t (*)(FD_ANYARGS))a2->vt->vf0)(a2, v2)   != 0) {
        sub_142347000(this);
    }
    return;
}
