#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d39630.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/140080df0.h"
#include "unsorted/14025d7f0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144eb7510.h"
#include "unsorted/144f3e760.h"
#include "unsorted/144fe39f0.h"
#include "unsorted/1452340d0.h"

int32_t class_146373370__vf12(uint64_t a1, struct s_142d39630_1 *a2)
{
    uint32_t v1, v3;
    struct s_142d39630_32 *v2;
    struct s_142d39630_33 *v4;
    struct s_144f3ea40_0 *v5;
    struct s_142d39630_34 *v6;

    v1 = a2->f0x9c_32;
    v2 = (struct s_142d39630_32 *)sub_144dd7510(v1);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        if (sub_145234970(v2, 0, 0) != (uint64_t)a2) {
            return 0;
        }
        v4 = (struct s_142d39630_33 *)sub_144fe39f0(v2->f0x9c_32);
        if (v4 == NULL) {
            return 1;
        }
        v5 = (struct s_144f3ea40_0 *)v4->f0x78_64;
        if (sub_144eb7510(v5, 479) == 0) {
            if (sub_144eb7510(v5, 462) == 0) {
                if (sub_144eb7510(v5, 516) == 0) {
                    if (sub_144eb7510(v5, 518) == 0) {
                        if (sub_144eb7510(v5, 517) == 0) {
                            return 1;
                        }
                    }
                }
            }
        }
        v6 = (struct s_142d39630_34 *)sub_144da10f0(v1);
        if (v6 == NULL) {
            v3 = 1;
        } else {
            v3 = sub_144f3ea40(v6->f0x650_64, 33) != 0;
        }
    }
    return v3;
}
