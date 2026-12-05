#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141faf020.h"
#include "unsorted/140001000.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140080df0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144da3590.h"
#include "unsorted/144ef6280.h"
#include "unsorted/144f3e760.h"
#include "unsorted/144f68bd0.h"
#include "unsorted/144f857b0.h"
#include "unsorted/145069e80.h"
#include "unsorted/1451ec740.h"

int32_t sub_141faf020(void)
{
    uint64_t rsi;
    struct s_141faf020_32 *v1;
    uint32_t v2, v3;
    uint64_t v4;
    struct s_141faf020_33 *v5;
    uint128_t local_28;

    if ((uint32_t)sub_144da3590() != 0) {
        return 0;
    }
    if ((uint8_t)sub_1451ed070() != 0) {
        return 0;
    }
    if ((uint8_t)sub_144f862e0() != 0) {
        return 0;
    }
    v1 = *(ptr_u *)&g_14ab56e38;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return v2;
    }
    v3 = v1->f0x9c_32;
    v4 = sub_144ef6280(v3);
    if (v4 != 0) {
        if ((*(uint8_t *)(v4 + 19) & 2) != 0 || (*(uint8_t *)(v4 + 159) & 2) != 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_145069e80(v3) == 0) {
        local_28 = *(uint128_t *)((void *)v1 + 112);
        if ((uint8_t)sub_144f68bd0(&local_28, v3, 9) == 0) {
            v5 = (struct s_141faf020_33 *)sub_144da10f0(v1->f0x9c_32);
            if (v5 == NULL) {
                return v2;
            }
            if (sub_144f3ea40(v5->f0x650_64, 16) != 0) {
                return v2;
            }
        }
    }
    return 0;
}
