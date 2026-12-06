#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141de4920.h"
#include "unsorted/140001000.h"
#include "unsorted/1401ea7d0.h"
#include "unsorted/1404dd290.h"
#include "unsorted/140d11850.h"
#include "unsorted/1411fc840.h"
#include "unsorted/1411fc930.h"
#include "unsorted/1455db8cc.h"

void sub_141de4920(struct s_141de4920_0 *a1, void *a2, uint32_t a3, int64_t a4, uint32_t a5)
{
    uint32_t v1;
    int64_t v2, v3;
    bool v4;
    uint8_t local_29;

    v1 = a5;
    v2 = (int32_t)sub_140d15860(a1, a3);
    v3 = a4 - v2;
    v4 = v3 < 0;
    if (a4 <= v2) {
        if (v4) {
            sub_1411fc840(a1, a2, a3, v2 - a4, v1, 0);
        } else {
            *(uint32_u *)a2 = *(uint32_u *)&g_14ab3cd80;
        }
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            local_29 = 0;
        }
        sub_1411fc930(a1->f0x8_64, a2, a3, v3, v1, &local_29);
    }
    return;
}
