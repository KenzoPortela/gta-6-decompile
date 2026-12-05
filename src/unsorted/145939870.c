#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145939870.h"
#include "unsorted/140007210.h"
#include "unsorted/140d11850.h"
#include "unsorted/141460120.h"
#include "unsorted/144f39a00.h"
#include "unsorted/145939090.h"

int32_t sub_145939870(struct class_146670a50 *a1)
{
    struct s_145939870_33 *v1;

    if ((a1->f0xd0_32 & 0x1fc0000) != 0x280000) {
        v1 = (struct s_145939870_33 *)sub_144f3a1d0(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v1 != NULL) {
            if ((uint8_t)sub_140d140b0(v1->f0x8_64) != 0) {
                return 0;
            }
        }
        return sub_1459395d0(a1);
    }
    return 0;
}
