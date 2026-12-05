#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14147a020.h"
#include "unsorted/140001000.h"
#include "unsorted/140073030.h"
#include "unsorted/14147a0f0.h"
#include "unsorted/144db5e10.h"
#include "unsorted/1451edd10.h"
#include "unsorted/145305070.h"
#include "unsorted/145430d20.h"

int8_t sub_14147a020(struct s_144db62b0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v4, v6, v7, v8;
    struct s_14147a020_32 *v2;
    uint32_t v3;
    uint16_t v5;
    bool v9;
    uint8_t v10;

    if (sub_145305070(a1, a3) == 0) {
        return 0;
    }
    v1 = sub_145305070(a1, a2);
    v2 = (struct s_14147a020_32 *)sub_145430d20(a1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (uint32_t)sub_1451ede30(sub_144db62b0(a1), a3);
    if ((int32_t)v3 < 0 || v3 >= v2->f0x18_16) {
        return 0;
    }
    v4 = v2->f0x10_64 + ((uint64_t)v3 << 5);
    v5 = *(uint16_u *)(v4 + 16);
    if (v5 == 0) {
        return 0;
    }
    v6 = 0;
    v7 = 4;
    for (;;) {
        if (v6 >= v5) {
            v8 = 0;
        } else {
            v8 = sub_14147a0f0(*(uint32_u *)(*(uint64_u *)(v4 + 8) + v7));
        }
        v9 = v8 == v1;
        v10 = v9;
        if (v9) {
            return v10;
        }
        if ((uint64_t)v5 - 1 == v6) {
            return v10;
        }
        v6 = v6 + 1;
        v7 = v7 + 12;
    }
}
