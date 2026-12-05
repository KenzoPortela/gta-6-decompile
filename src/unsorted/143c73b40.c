#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c73b40.h"
#include "unsorted/140001000.h"
#include "unsorted/140007210.h"
#include "unsorted/140a36880.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144db5e10.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144f3e760.h"

int32_t sub_143c73b40(struct s_143c73b40_0 *a1)
{
    uint64_t rbx;
    uint64_t v1, v4, v10;
    struct s_143c73b40_32 *v2;
    struct s_143c73b40_33 *v3;
    uint32_t v5;
    bool v6;
    struct s_143c73b40_34 *v7;
    struct s_143c73b40_35 *v8;
    int32_t v9;
    struct s_143c73b40_36 *v11;

    v1 = (rbx & 0xffffffffffffff00) | 1;
    if (a1 == NULL) {
        return v1;
    }
    v2 = (struct s_143c73b40_32 *)sub_144dd7510(a1->f0x9c_32);
    if (v2 == NULL) {
        return v1;
    }
    v3 = (struct s_143c73b40_33 *)sub_144eb3780(v2->f0x9c_32);
    if (v3 == NULL) {
        return v1;
    }
    v4 = sub_144db6280(v3->f0x8_64);
    v5 = 0;
    for (;;) {
        v6 = v5 == (uint32_t)v4;
        v1 = (v1 & 0xffffffffffffff00) | (uint8_t)v6;
        if (v6) break;
        v7 = (struct s_143c73b40_34 *)sub_144db6390((void *)v3 + 64, v5);
        if ((((void *)v7 == a1) | (v7 == NULL)) != 0) goto continue_143c73c3a;
        v8 = (struct s_143c73b40_35 *)sub_144da10f0(v7->f0x9c_32);
        if (v8 == NULL || (v8->f0x3c3_8 & 8) == 0) goto continue_143c73c3a;
        v9 = v8->f0x3b8_32;
        if (v9 < 1) goto continue_143c73c3a;
        v10 = 0;
        do {
            if ((uint32_t)*(uint16_u *)((void *)v8 + (v10 << 2) + 850) << 16 != 0x19b0000) goto continue_143c73c01;
            v11 = (struct s_143c73b40_36 *)sub_144f3ea40(v8->f0x650_64, 411);
            if (v11 == NULL || ((v11->f0x1cc_8 & 4) == 0 && (v11->f0xd0_32 & 0x1fc0000) != 0x140000)) break;
            return v1;
        continue_143c73c01:
            v10 = v10 + 1;
        } while ((uint64_t)v9 != v10);
    continue_143c73c3a:
        v5 = v5 + 1;
    }
    return v1;
}
