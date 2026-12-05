#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145bc35d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/14041aa80.h"
#include "unsorted/14112c3a0.h"
#include "unsorted/141bee840.h"
#include "unsorted/1455db8cc.h"

void sub_145bc35d0(struct s_14112c880_0 *a1)
{
    uint32_t local_c;

    if (a1 == NULL) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    local_c = 1;
    sub_145bc3640(a1, &local_c);
    return;
}

void sub_145bc3640(struct s_14112c880_0 *a1, void *a2)
{
    uint32_t v1, v4, v5;
    struct s_145bc3640_32 *v2;
    uint64_t v3;
    struct s_145bc3640_33 *v6;
    uint8_t local_e8[40];
    uint8_t local_c0[8];

    *(uint64_u *)local_c0 = 32;
    sub_14112c880(a1, local_c0);
    v1 = *(uint32_u *)&local_c0[4];
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_14a9e8908;
    v3 = 0;
    do {
        v4 = *(uint32_u *)(local_e8 + v3 + 48);
        v5 = *(uint32_u *)a2;
        if (v5 != 0) {
            v6 = (struct s_145bc3640_33 *)sub_14112c830(v2->f0x500_64, v2->f0x508_16, v4);
            if (v6 != NULL && (v6->f0x10_32 & v5) != 0) goto continue_b5;
        }
        sub_141bee840(a1, v4);
    continue_b5:
        v3 = v3 + 4;
    } while ((uint64_t)v1 << 2 != v3);
    return;
}
