#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fefba0.h"
#include "unsorted/140001000.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14006a130.h"
#include "unsorted/140080df0.h"
#include "unsorted/140137970.h"
#include "unsorted/1415a1570.h"
#include "unsorted/14186dc90.h"
#include "unsorted/141924000.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144f3e760.h"

int32_t sub_141fefba0(struct s_141fefba0_0 *a1)
{
    uint64_t rsi;
    struct s_141fefba0_32 *v1;
    uint32_t v2, v3;
    struct s_141fefba0_33 *v4;
    struct s_141fefba0_34 *v5;
    struct s_141fefba0_35 *v6;

    if (a1->f0x30_8 == 3) {
        v1 = (struct s_141fefba0_32 *)sub_1415a2290(a1);
        if (v1 == NULL || (v1->f0x30_8 & 1) == 0) {
            v2 = (rsi & 0xffffffffffffff00) | 1;
            if (a1->f0x30_8 != 3) {
                return v2;
            }
            v3 = a1->f0x9c_32;
            v4 = (struct s_141fefba0_33 *)sub_144da10f0(v3);
            if (v4 != NULL) {
                v5 = (struct s_141fefba0_34 *)sub_144f3ea40(v4->f0x650_64, 7);
                if (v5 != NULL && ((uint32_t)((int32_t)(v5->f0xd0_32 << 7) >> 25) & 0xfffffffb) == 0) {
                    return 0;
                }
            }
            if ((uint8_t)sub_14186de70(v3) != 0) {
                return v2;
            }
            if ((a1->f0xed_8 & 1) == 0) {
                return 0;
            }
            if ((uint8_t)sub_141924000(a1, 0) != 0) {
                return v2;
            }
            return 0;
        }
    }
    v6 = (struct s_141fefba0_35 *)sub_140137970(a1, 1);
    if (v6 == NULL) {
        return (rsi & 0xffffffffffffff00) | 1;
    }
    return (rsi & 0xffffffffffffff00) | (uint8_t)((int32_t)(v6->f0xd0_32 << 7) > 33554431);
}
