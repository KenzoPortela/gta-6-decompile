#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14570f810.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/14002fb50.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1411771a0.h"
#include "unsorted/1431c7db0.h"
#include "unsorted/143c95f00.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e2c5b0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144f3e760.h"
#include "unsorted/1452be290.h"

void sub_14570f810(void *a1, struct s_14570f810_1 *a2)
{
    uint32_t v1;
    struct s_14570f810_32 *v2;
    struct s_141178370_0 *v3;
    struct s_1431c7db0_2 *v4;
    uint128_t local_58;
    uint8_t local_48[16];
    uint8_t local_38[24];

    v1 = a2->f0x9c_32;
    v2 = (struct s_14570f810_32 *)sub_144da10f0(v1);
    if (v2 != NULL) {
        if (sub_144f3ea40(v2->f0x660_64, 22) != 0) {
            return;
        }
    }
    v3 = (struct s_141178370_0 *)sub_144d9f7c0(v1);
    if (v3 == NULL) {
        return;
    }
    if ((uint8_t)sub_1452c2450((void *)v3 + 0x67b0, 0x7e2ebc56, local_38) == 0) {
        v4 = (struct s_1431c7db0_2 *)sub_144ecfea0(v3);
        local_58 = *(uint128_t *)((void *)a2 + 112);
        sub_144dc3790(&local_58, local_48);
        sub_143c95f00(v3, local_48, v4, 1, a1, 0, 1);
        sub_144e2c700(v3, v4);
    }
    return;
}
