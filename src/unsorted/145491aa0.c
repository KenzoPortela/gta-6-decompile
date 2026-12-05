#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145491aa0.h"
#include "unsorted/140067900.h"
#include "unsorted/1400685d0.h"
#include "unsorted/140bdfc70.h"
#include "unsorted/144eae470.h"
#include "unsorted/144edb0a0.h"
#include "unsorted/1451d88f0.h"

void sub_145491aa0(struct s_140be0260_0 *a1, struct s_145491aa0_1 *a2, uint8_t a3)
{
    struct s_145491aa0_32 *v1;
    uint64_t v2, v3, v5, v6, v8, v9, v12;
    int32_t v4, v10;
    int64_t v7;
    void *v11;

    v1 = (struct s_145491aa0_32 *)a2->f0x298_64;
    if (v1 == NULL) {
        v2 = 128;
        do {
            v3 = a2->f0x2a0_64 + v2;
            *(uint32_u *)(v3 - 8) = 0xfffffffe;
            *(uint128_t *)v3 = 0;
            v2 = v2 + 272;
        } while (v2 != 0x6680);
    } else {
        v4 = v1->f0x9000_32;
        if (v4 >= 1) {
            v5 = 0;
            do {
                v6 = (uint64_t)v1 + 128 + v5;
                *(uint32_u *)(v6 - 8) = 0xfffffffe;
                *(uint128_t *)v6 = 0;
                v5 = v5 + 288;
            } while ((uint64_t)(((int64_t)v4 << 5) + ((int64_t)v4 << 8)) != v5);
        }
    }
    v7 = 0;
    v8 = 0;
    v9 = 0;
    for (;;) {
        if (v1 == NULL) {
            v10 = 96;
        } else {
            v10 = v1->f0x9000_32;
        }
        if (v7 >= v10) {
            return;
        }
        v11 = (void *)(v1 != NULL ? (uint64_t)v1 + v8 : a2->f0x2a0_64 + v9);
        v12 = *(uint64_u *)(*(uint64_u *)v11 + 16);
        if (v12 != (uint64_t)class_146661740__vf2) {
            if (v12 != (uint64_t)class_146661690__vf2) {
                if ((uint8_t)((fn_t)v12)(v11)   == 0) goto continue_b14;
            } else if ((*(uint8_t *)(v11 + 84) & 1) == 0) goto continue_b14;
        } else {
            sub_144eae690(v11 + 208);
            if ((*(uint64_u *)(v11 + 264) | *(uint64_u *)(v11 + 272)) == 0) goto continue_b14;
        }
        sub_140be0260(a1, v11, a3);
    continue_b14:
        v1 = (struct s_145491aa0_32 *)a2->f0x298_64;
        v7 = v7 + 1;
        v8 = v8 + 288;
        v9 = v9 + 272;
    }
}
