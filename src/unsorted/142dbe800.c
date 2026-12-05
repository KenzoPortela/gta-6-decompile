#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142dbe800.h"
#include "unsorted/140cf0be0.h"
#include "unsorted/144f205d0.h"
#include "unsorted/144f54ee0.h"

int8_t sub_142dbe800(uint64_t a1, void *a2)
{
    struct s_142dbe800_33 *v1;
    uint64_t v2, v5;
    uint8_t v3, v6;
    uint16_t v4;
    bool v7;

    v1 = (struct s_142dbe800_33 *)sub_144f54fa0(*(uint32_u *)(*(uint64_u *)((a1 & 0xfffffffffffffff0) + 32) + 648));
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_144f205d0(v1->f0x0_32);
    v3 = v2 == 0;
    if (((a2 == NULL) | v3) != 0) {
        return 0;
    }
    v4 = v1->f0x28_16;
    if (v4 == 0) {
        return 0;
    }
    v5 = 0;
    v6 = v3;
    for (;;) {
        v7 = *(float_u *)(a2 + (v5 << 2)) > 0.0f;
        v6 = v7;
        if (v7) {
            return v6;
        }
        if ((uint64_t)v4 - 1 != v5) {
            v5 = v5 + 1;
        } else {
            break;
        }
    }
    return v6;
}
