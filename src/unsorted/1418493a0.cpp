#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418493a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140073ea0.h"
#include "unsorted/1400f0220.h"
#include "unsorted/140bde490.h"
#include "unsorted/141b32e60.h"
#include "unsorted/141b61e50.h"
#include "unsorted/1420b2030.h"
#include "unsorted/144e681a0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/1451cabb0.h"
#include "unsorted/1455321f0.h"

void sub_1418493a0(struct s_1418493a0_0 *a1, struct s_1418493a0_1 *a2, uint8_t a3)
{
    uint32_t v1;
    struct s_1418493a0_32 *v2;
    uint64_t v3;
    uint8_t local_54[4];
    uint8_t local_50[56];

    if (a3 == 0) {
        v1 = a1->f0x14_32;
        if ((int8_t)v1 <= -1) {
            a1->f0x14_32 = v1 & 0xffffff7f;
            sub_141b61e50(a2->f0x9c_32);
            v2 = (struct s_1418493a0_32 *)sub_144eb37f0(((char *)((void *)a1)) + 64);
            if (v2 != NULL) {
                v3 = ((uint64_t)(sub_1451cada0(v2->f0x9c_32)));
                if (v3 != 0) {
                    sub_141b32e60(((struct s_140407090_0 *)(v3 + 5136))); return;
                }
            }
        }
    } else {
        ((struct class_1463e2020 *)((struct class_1463e2020 *)local_50))->ctor_112();
        if ((uint8_t)sub_144e681a0(a2->f0x9c_32, ((struct s_144e68240_1 *)(local_50))) != 0) {
            a1->f0x14_8 = a1->f0x14_8 | 0x80;
            sub_1420b2030(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), local_54, a2);
        }
    }
    return;
}
