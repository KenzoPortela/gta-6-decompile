#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144fcd0c0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140040120.h"
#include "unsorted/1400682f0.h"
#include "unsorted/14011c5a0.h"
#include "unsorted/14011c690.h"
#include "unsorted/140e0cdc0.h"
#include "unsorted/144f924c0.h"
#include "unsorted/144fcd1c0.h"

void sub_144fcd0c0(void)
{
    struct s_144fcd0c0_32 *v1;
    uint16_t v2, v8, v12;
    void *v3, *v4, *v9, *v10;
    uint32_t v5;
    struct s_144fcd0c0_33 *v6;
    struct s_144fcd0c0_34 *v7;
    struct s_144fcd0c0_35 *v11;
    uint64_t v13;

    v1 = (struct s_144fcd0c0_32 *)sub_14011c690();
    v2 = v1->f0x8_16;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x0_64;
    v4 = v3;
    do {
        v5 = *(uint32_u *)v4;
        v6 = (struct s_144fcd0c0_33 *)sub_144f93e30(v5);
        if (v6 == NULL) goto continue_b13;
        v7 = (struct s_144fcd0c0_34 *)sub_144f93d60(v6->f0x24_32, v6->f0x28_64, 127);
        if (v7 == NULL) goto continue_b13;
        v8 = v7->f0x10_16;
        if (v8 == 0) goto continue_b13;
        v9 = (void *)v7->f0x8_64;
        v10 = v9;
        do {
            v11 = (struct s_144fcd0c0_35 *)sub_144fcd1c0(*(uint32_u *)v10);
            if (v11 == NULL) goto continue_b8;
            sub_144fcd190(v11, v5);
            v12 = v11->f0x138_16;
            if (v12 == 0) goto continue_b8;
            v13 = 0;
            for (;;) {
                sub_144fcd190(*(uint64_u *)(v11->f0x130_64 + (v13 << 3)), v5);
                v13 = v13 + 1;
                if (v12 == v13) break;
            }
        continue_b8:
            v10 = v10 + 4;
        } while ((uint64_t)v10 != (uint64_t)v9 + ((uint64_t)v8 << 2));
    continue_b13:
        v4 = v4 + 4;
    } while ((uint64_t)v4 != (uint64_t)v3 + ((uint64_t)v2 << 2));
    return;
}

void sub_144fcd190(struct s_144fcd190_0 *a1, uint32_t a2)
{
    if (a1 == NULL) {
        return;
    }
    if (a1->f0x188_8 == 0 && a1->f0x194_32 == 0 && a1->f0x168_32 == a2 && a1->f0xa5_8 == 0) {
        sub_14011c5a0(a1); return;
    }
    return;
}
