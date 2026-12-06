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

uint64_t sub_144d040e0(uint64_t a1, struct s_144d040e0_1 *a2, struct s_144d040e0_2 *a3, struct s_1412c7770_0 *a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1, v3, v8, v9;
    uint64_t v2, v4, v6;
    struct s_144d040e0_32 *v5;
    struct s_144d040e0_33 *v7;
    uint32_t local_1ec;
    uint64_t local_1e8;
    uint64_t local_1e0;
    uint8_t local_1d0[52];

    v1 = a5;
    local_1ec = 0;
    if (v1 != 0) {
        v2 = sub_140d5fa90(a6, local_1d0, &local_1ec);
        if (*(uint8_t *)local_1d0 != 1) {
            return v2;
        }
        v3 = local_1ec;
        if (v3 - 22 > 0xffffffea) {
            v4 = a3->f0x10_64;
            ((struct class_1466399a0 *)((struct class_1466399a0 *)local_1d0))->ctor_2(v4);
            *(uint32_u *)&local_1d0[48] = 2;
            *(uint32_u *)&local_1d0[32] = (*(uint32_u *)&local_1d0[32] & 0xffffffe0) | v3;
            VCALL(local_1d0, 3)(local_1d0, v4);
            v5 = (struct s_144d040e0_32 *)a2->f0x10_64;
            v6 = sub_140559040(local_1d0);
            sub_140b5cd00(local_1d0, &local_1e0);
            v7 = (struct s_144d040e0_33 *)sub_140ea9560(v5->f0x218_64, local_1e0, v6);
            local_1e8 = (uint64_t)v7;
            v7->f0x18_32 = v7->f0x18_32 + 1;
            v2 = sub_1412c7770(a4, &local_1e8);
            v8 = v7->f0x18_32;
            v7->f0x18_32 = v8 - 1;
            if (v8 != 1) {
                return v2;
            }
            v2 = sub_140d0a190(v7, __noarg);
            return v2;
        }
    }
    sub_1417f52e0(local_1d0, 1002, *(uint64_u *)(a2->f0x10_64 + 536));
    v2 = sub_1417f52d0(a2, local_1d0);
    v7 = *(ptr_u *)&local_1d0[8];
    v9 = v7->f0x18_32;
    v7->f0x18_32 = v9 - 1;
    if (v9 != 1) {
        return v2;
    }
    v2 = sub_140d0a190(v7, __noarg);
    return v2;
}
