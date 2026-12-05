#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144d040e0.h"
#include "unsorted/140001000.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140066af0.h"
#include "unsorted/1402bc1e0.h"
#include "unsorted/14052fa30.h"
#include "unsorted/1405583d0.h"
#include "unsorted/140b5ca40.h"
#include "unsorted/140d04d10.h"
#include "unsorted/140d078b0.h"
#include "unsorted/140d5fa90.h"
#include "unsorted/140ea7550.h"
#include "unsorted/1412c7770.h"
#include "unsorted/1417f52d0.h"
#include "unsorted/1417f52e0.h"
#include "unsorted/1445d6250.h"

void sub_144d040e0(uint64_t a1, struct s_144d040e0_1 *a2, struct s_144d040e0_2 *a3, struct s_1412c7770_0 *a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1, v2, v7, v8;
    uint64_t v3, v5;
    struct s_144d040e0_32 *v4;
    struct s_144d040e0_33 *v6;
    uint32_t local_1ec;
    uint64_t local_1e8;
    uint64_t local_1e0;
    uint8_t local_1d0[52];

    v1 = a5;
    local_1ec = 0;
    if (v1 != 0) {
        sub_140d5fa90(((struct s_140d5fa90_0 *)(a6)), local_1d0, &local_1ec);
        if (*(uint8_t *)local_1d0 != 1) {
            return;
        }
        v2 = local_1ec;
        if (v2 - 22 > 0xffffffea) {
            v3 = a3->f0x10_64;
            ((struct class_1466399a0 *)((struct class_1466399a0 *)local_1d0))->ctor_2(v3);
            *(uint32_u *)&local_1d0[48] = 2;
            *(uint32_u *)&local_1d0[32] = (*(uint32_u *)&local_1d0[32] & 0xffffffe0) | v2;
            VCALL(local_1d0, 3)(local_1d0, v3);
            v4 = (struct s_144d040e0_32 *)a2->f0x10_64;
            v5 = sub_140559040(((struct class_1466399a0 *)(local_1d0)));
            sub_140b5cd00(((struct class_14663bf00 *)(local_1d0)), ((struct s_140007b80_0 *)(&local_1e0)));
            v6 = (struct s_144d040e0_33 *)sub_140ea9560(((struct class_146634c98 *)(v4->f0x218_64)), ((void *)(local_1e0)), v5);
            local_1e8 = (uint64_t)v6;
            v6->f0x18_32 = v6->f0x18_32 + 1;
            sub_1412c7770(a4, &local_1e8);
            v7 = v6->f0x18_32;
            v6->f0x18_32 = v7 - 1;
            if (v7 != 1) {
                return;
            }
            sub_140d0a190(v6, __noarg);
            return;
        }
    }
    sub_1417f52e0(((struct s_1400262f0_0 *)(local_1d0)), 1002, ((struct class_146634c98 *)(*(uint64_u *)(a2->f0x10_64 + 536))));
    sub_1417f52d0(a2, local_1d0);
    v6 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_1d0[8]));
    v8 = v6->f0x18_32;
    v6->f0x18_32 = v8 - 1;
    if (v8 != 1) {
        return;
    }
    sub_140d0a190(v6, __noarg);
    return;
}
