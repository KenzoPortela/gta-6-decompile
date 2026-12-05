#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142043010.h"
#include "unsorted/140001000.h"
#include "unsorted/140080df0.h"
#include "unsorted/14044cb70.h"
#include "unsorted/14048dea0.h"
#include "unsorted/140b8d6d0.h"
#include "unsorted/140cae420.h"
#include "unsorted/140da58e0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144ef6280.h"
#include "unsorted/144f3e760.h"

int32_t class_1464ca9d0::vf50(void *a2)
{
    struct s_142043010_33 *v1;
    struct s_140da6000_0 *v2;
    uint32_t v3;
    struct s_142043010_32 *v4;
    uint64_t v5;

    v1 = (struct s_142043010_33 *)sub_144da10f0(*(uint32_u *)(*(uint64_u *)a2 + 156));
    if (v1 == NULL) {
        return 65;
    }
    v2 = (struct s_140da6000_0 *)sub_144f3ea40(((struct s_14019bd30_0 *)(v1->f0x650_64)), 16);
    if (v2 == NULL) {
        return 65;
    }
    if ((uint8_t)sub_140da6000(v2) == 0) {
        return 65;
    }
    if ((uint8_t)sub_14048ded0() != 0 || *(uint8_t *)&g_14a945731 != 1) {
        return 252;
    }
    if ((uint8_t)sub_140cae690() != 0) {
        v3 = 253;
    } else {
        v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)a2));
        v5 = sub_144ef6280(v4->f0x9c_32);
        if (v5 != 0) {
            if ((*(uint8_t *)(v5 + 38) & 2) != 0 || (*(uint8_t *)(v5 + 178) & 2) != 0) {
                return 186;
            }
        }
        if ((uint8_t)sub_140b8e7b0(v4) == 0) {
            v3 = 237;
        } else {
            v3 = this->f0x980_8 != 0 ? (uint32_t)1 : 863;
        }
    }
    return v3;
}
