#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c20410.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/14002ca80.h"
#include "unsorted/14002cb00.h"
#include "unsorted/14133bbd0.h"
#include "unsorted/142680800.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e3f970.h"

void sub_144c20410(struct s_144c20410_0 *a1, int32_t a2)
{
    uint64_t v1, v2;
    struct s_144e258f0_0 *v3;
    struct s_144c20410_32 *v4;
    struct s_144c20410_33 *v5;
    uint16_t v6;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_144e258f0_0 *)sub_14133bbd0(local_20);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_144c20410_32 *)sub_144e258f0(v3);
    if (v4 == NULL) {
        return;
    }
    if (a2 != 65535) {
        v5 = (struct s_144c20410_33 *)v4->f0x1a8_64;
        if (v5->f0x36_16 > a2) {
            v6 = *(uint16_u *)(v5->f0x28_64 + ((uint32_t)((uint64_t)(uint16_t)a2 * 5) << 4) + 72);
            if ((uint8_t)sub_144e3f970(v4->f0x170_64, v6) == 0) {
                sub_142697080(v4, v6); return;
            }
        }
    }
    return;
}
