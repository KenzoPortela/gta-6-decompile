#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14399ef00.h"
#include "unsorted/140005030.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140264ac0.h"
#include "unsorted/140f94dd0.h"
#include "unsorted/144f924c0.h"

int32_t sub_14399ef00(struct s_14399ef00_0 *a1, struct s_14399ef00_1 *a2)
{
    void *v1, *v4, *v7, *v8;
    struct s_14399ef00_32 *v2;
    uint16_t v3, v6;
    uint64_t v5, v11, v13;
    struct s_14399ef00_33 *v9;
    uint32_t v10, v12;
    uint8_t local_39;

    v1 = (void *)a1->f0x0_64;
    v2 = (struct s_14399ef00_32 *)sub_144f93d60(a2->f0x24_32, a2->f0x28_64, 161);
    if (v2 == NULL) {
        return 0;
    }
    if (a1->f0x8_8 == 1) {
        v3 = v2->f0x10_16;
        if (v3 != 0) {
            v4 = (void *)v2->f0x8_64;
            v5 = 0;
            do {
                local_39 = 1;
                sub_140264ac0(v1 + 64, *(uint32_u *)(v4 + v5), &local_39, 0x8000);
                v5 = v5 + 4;
            } while ((uint32_t)v3 << 2 != v5);
        }
    }
    v6 = v2->f0x20_16;
    if (v6 == 0) {
        return 0;
    }
    v7 = (void *)v2->f0x18_64;
    v8 = v7;
    do {
        v9 = (struct s_14399ef00_33 *)a1->f0x10_64;
        v10 = v9->f0x4_32;
        v11 = (uint64_t)v10 << 2;
        if (v10 != 0) {
            v12 = *(uint32_u *)v8;
            v13 = 0;
            do {
                if (v12 == *(uint32_u *)((void *)v9 + v13 + 8)) goto continue_14399efc8;
                v13 = v13 + 4;
            } while (v11 != v13);
        }
        if (v10 < v9->f0x0_32) {
            v9->f0x4_32 = v10 + 1;
            *(uint32_u *)((void *)v9 + v11 + 8) = *(uint32_u *)v8;
        }
    continue_14399efc8:
        v8 = v8 + 4;
    } while ((uint64_t)v8 != (uint64_t)v7 + ((uint64_t)v6 << 2));
    return 0;
}
