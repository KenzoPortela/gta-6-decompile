#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c29bf0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/140350170.h"
#include "unsorted/140613c40.h"
#include "unsorted/1428049d0.h"
#include "unsorted/1440afd20.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/144ff0ce0.h"

void sub_143c29bf0(struct s_143c29bf0_0 *a1)
{
    uint64_t v1, v2;
    struct s_143c29bf0_32 *v3;
    uint32_t v4, v6;
    struct s_143c29bf0_33 *v5;
    struct s_1440afd90_0 *v7;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_143c29bf0_32 *)sub_140350170(local_20);
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x9c_32;
    v5 = (struct s_143c29bf0_33 *)sub_144fa1860(v4);
    if (v5 == NULL) {
        v6 = v4;
    } else {
        v5->f0xe4c_8 = v5->f0xe4c_8 & 0xfb;
        v6 = v3->f0x9c_32;
    }
    v7 = (struct s_1440afd90_0 *)sub_144ff0ce0(v6);
    if (v7 != NULL) {
        sub_1440afd90(v7); return;
    }
    return;
}
