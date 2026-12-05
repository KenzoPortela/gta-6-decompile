#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14204cb00.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140080df0.h"
#include "unsorted/14036aec0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f3e760.h"
#include "unsorted/14534e130.h"

int32_t class_1465ee900::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t rsi;
    struct s_14204cb00_32 *v1;
    struct s_14204cb00_33 *v2;
    struct s_14204cb00_34 *v3;

    v1 = (struct s_14204cb00_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_14204cb00_33 *)sub_144da10f0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_14204cb00_34 *)sub_144f3ea40(((struct s_14019bd30_0 *)(v2->f0x650_64)), 114);
            if (v3 != NULL) {
                if ((uint8_t)sub_14534e130(v3->f0xd0_32, ((struct class_1465b2740 *)(v3->f0x748_64)), (__clobbered_r8 & 0xffffffffffffff00) | 1) != 0) {
                    return (rsi & 0xffffffffffffff00) | 1;
                }
            }
        }
    }
    return 0;
}
