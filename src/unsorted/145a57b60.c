#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a57b60.h"
#include "unsorted/140005030.h"
#include "unsorted/1400c71e0.h"
#include "unsorted/1402669c0.h"
#include "unsorted/141288090.h"
#include "unsorted/141653800.h"
#include "unsorted/1441e5710.h"
#include "unsorted/144f1fc30.h"

void sub_145a57b60(struct s_145a57b60_0 *a1)
{
    struct s_14165392a_0 *v1;
    uint64_t v2;
    struct s_145a57b60_32 *v3;
    uint32_t v4;
    bool v5;

    sub_141288090((void *)a1 + 16);
    sub_141288090((void *)a1 + 32);
    sub_144f1fc30(a1);
    v1 = (struct s_14165392a_0 *)a1->f0x8_64;
    if (v1 != NULL) {
        sub_14165392a(v1);
        a1->f0x8_64 = 0;
    }
    a1->f0x30_16 = 0;
    if (a1->f0x40_16 == 0) {
        a1->f0x40_16 = 0;
        return;
    }
    v2 = 0;
    for (;;) {
        v3 = *(ptr_u *)(a1->f0x38_64 + (v2 << 3));
        if (v3 != NULL) {
            if (v3->f0x0_32 == 1) {
                v3->f0x4_32 = 0xffffffff;
                v4 = v3->f0x0_32;
                v5 = v4 == 1;
                v3->f0x0_32 = v5 ? 2 : v4;
                if (v4 != 1) {
                    ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b58, 1, __noarg, 133, 0x2ac1ef23, 3, (uint32_t)(v5 ? 1 : (uint64_t)v4));
                }
            }
        }
        v2 = v2 + 1;
        if (v2 >= a1->f0x40_16) break;
    }
    a1->f0x40_16 = 0;
    return;
}
