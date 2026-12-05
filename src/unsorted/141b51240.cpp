#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b51240.h"
#include "unsorted/140001000.h"
#include "unsorted/1402ee070.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/14180e8a0.h"
#include "unsorted/144db7a60.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e66d30.h"
#include "unsorted/144ec11e0.h"
#include "unsorted/144f51a90.h"
#include "unsorted/1453fb7b0.h"
#include "unsorted/145862870.h"

void class_1465c86d0::vf6()
{
    struct s_141b51240_33 *v1;
    struct s_1453fb7b0_0 *v2;
    struct s_141b51240_34 *v3;
    uint32_t v4;
    struct s_141b51240_35 *v5;

    if (*(uint8_t *)(this->f0x8_64 + 16) != 1) {
        return;
    }
    sub_145862870(this);
    v1 = (struct s_141b51240_33 *)sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1453fb7b0_0 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_141b51240_34 *)sub_1453fb7b0(v2);
    if (v3 != NULL) {
        v4 = v3->f0x9c_32;
        if ((uint8_t)sub_144f51a90(v4) != 0) {
            if ((uint8_t)sub_144e67180(v4) != 0) {
                v5 = (struct s_141b51240_35 *)sub_144ec2d10(v4);
                v5->f0xec_32 = 0;
                v5->f0xf0_16 = 0;
            }
        }
    }
    return;
}
