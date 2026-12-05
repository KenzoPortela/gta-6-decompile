#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442cc460.h"
#include "unsorted/140001000.h"
#include "unsorted/1401a32b0.h"
#include "unsorted/1401f7500.h"
#include "unsorted/1402b5680.h"
#include "unsorted/140e77600.h"
#include "unsorted/140e789b0.h"
#include "unsorted/141352c00.h"
#include "unsorted/141c02a50.h"
#include "unsorted/142bf2400.h"
#include "unsorted/144e634f0.h"
#include "unsorted/145ab4ba0.h"

void class_1465cd1a0::vf9(struct s_1401a3360_32 *a2, struct s_1400016d0_33 *a3, struct s_140e77940_0 *a4)
{
    uint64_t v1, v2;
    struct s_1442cc460_32 *v3;
    uint32_t v4, v5;

    v1 = sub_142bf2420(a4);
    v2 = sub_140e789b0((uint32_t)v1);
    v3 = (struct s_1442cc460_32 *)sub_144e63d10(a3->f0x9c_32);
    if (v3 == NULL) {
        v4 = *(uint32_u *)564;
    } else {
        v5 = v3->f0x234_32;
        if (((uint8_t)v5 & 0x40) != 0) {
            sub_1402b5680(a2, *(uint32_u *)(((char *)((void *)this)) + (((uint64_t)(uint8_t)v2 << 2) + 24))); return;
        }
        v4 = v5;
    }
    if ((v4 & 0x8000010) == 16) {
        sub_1402b5680(a2, *(uint32_u *)(((char *)((void *)this)) + 20)); return;
    }
    if ((uint8_t)sub_145ab4ba0(a3, ((struct s_140006c10_32 *)(a4))) == 0) {
        if ((uint8_t)sub_141352dc0(a4->f0x58_32, a3) != 0) {
            if ((uint8_t)v2 == 0) {
                sub_1402b5680(a2, this->f0x10_32); return;
            }
            sub_1402b5680(a2, this->f0x28_32);
            sub_1402b5680(a2, this->f0x20_32); return;
        }
        if ((uint8_t)v2 != 0) {
            sub_1402b5680(a2, this->f0x24_32); return;
        }
    } else {
        sub_1402b5680(a2, this->f0x28_32);
        sub_1402b5680(a2, this->f0x20_32);
        sub_1402b5680(a2, this->f0x10_32);
        sub_1402b5680(a2, this->f0x24_32);
    }
    sub_1402b5680(a2, this->f0xc_32);
    sub_1402b5680(a2, *(uint32_u *)(((char *)((void *)this)) + 8)); return;
}
