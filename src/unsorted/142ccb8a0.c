#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ccb8a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140080df0.h"
#include "unsorted/140114120.h"
#include "unsorted/140447980.h"
#include "unsorted/14053a420.h"
#include "unsorted/1426f1110.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144fe0120.h"
#include "unsorted/1452dd690.h"

int32_t class_146350040__vf16(uint64_t a1, struct s_142ccb8a0_1 *a2)
{
    uint32_t v1;
    struct s_142ccb8a0_32 *v2;
    struct s_142ccb8a0_33 *v3;
    struct s_140447980_0 *v4;

    v1 = a2->f0x9c_32;
    v2 = (struct s_142ccb8a0_32 *)sub_144da10f0(v1);
    if (v2 != NULL) {
        v3 = (struct s_142ccb8a0_33 *)sub_1452dd690(v2->f0x650_64);
        if (v3 != NULL) {
            if ((uint8_t)sub_14053a920((__clobbered_rcx & 0xffffffffffffff00) | v3->f0xa87_8) != 0) {
                return 432;
            }
        }
    }
    v4 = (struct s_140447980_0 *)sub_144fe0500(v1);
    if (v4 != NULL) {
        if ((uint8_t)sub_140447980(v4) != 0) {
            return 398;
        }
    }
    return 0xffffffff;
}
