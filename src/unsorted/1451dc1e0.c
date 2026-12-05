#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451dc1e0.h"
#include "unsorted/140014650.h"
#include "unsorted/1400525e0.h"
#include "unsorted/1401ff730.h"
#include "unsorted/140322710.h"
#include "unsorted/140d85c60.h"
#include "unsorted/144d9e2f0.h"
#include "unsorted/144fc2180.h"
#include "unsorted/1451dc340.h"

void sub_1451dc1e0(struct s_1451dc1e0_0 *a1, uint128_t a2, uint64_t a3)
{
    uint8_t v1;
    struct s_1451dc1e0_32 *v2;
    uint128_t v3;
    struct s_1451dc1e0_33 *v4;
    struct s_1451dc1e0_34 *v5;
    uint64_t v6, v7, v8, v10, v11, v12;
    struct s_1451dc1e0_35 *v9;

    v1 = a1->f0x588_8;
    v2 = (struct s_1451dc1e0_32 *)sub_1451dc340(a1->f0x8_64);
    v3 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)a2)), a2, u128(0x3ea8f5c33ea8f5c3, 0x3ea8f5c33ea8f5c3));
    if ((v1 & 1) == 0) {
        if (v2 == NULL || (v2->f0xeb0_8 & 0x40) == 0) {
            return;
        }
        sub_140322710(v2, v3); return;
    }
    if (v2 == NULL) {
        sub_140200cf0(a1, 0); return;
    }
    v4 = (struct s_1451dc1e0_33 *)v2->f0xc00_64;
    if (v4 != NULL) {
        v5 = (struct s_1451dc1e0_34 *)v4->f0x48_64;
        v6 = sub_144fc21d0("VisemeContinuePostAudio", 0);
        v7 = v5->f0x20_64;
        v8 = (uint64_t)v5->f0x1c_32 & 0x7fffffff;
        if (v8 == 0) {
            a3 = __clobbered_r8;
        } else {
            v9 = (struct s_1451dc1e0_35 *)(v7 != 1 ? v7 + (uint64_t)v5 + 32 : 0);
            v10 = (v8 << 3) + (v8 << 6);
            for (;;) {
                if (v9->f0x40_32 != (uint32_t)v6) goto continue_1451dc29c;
                v11 = sub_144fc21d0("Value", 0);
                v12 = sub_144d9e2f0(v9, (uint32_t)v11);
                if (v12 == 0 || *(uint8_t *)(v12 + 4) != 3 || *(uint8_t *)(v12 + 8) != 1) {
                    a3 = __clobbered_r8;
                    break;
                }
                v2->f0xcb8_8 = v2->f0xcb8_8 & 0xeb;
                sub_140322710(v2, v3);
                sub_140200cf0(a1, 0); return;
            continue_1451dc29c:
                if (v10 == 72) {
                    a3 = __clobbered_r8;
                    break;
                }
                v9 = (void *)v9 + 72;
                v10 = v10 - 72;
            }
        }
    }
    sub_140d85c60(v2, __noarg, (a3 & 0xffffffffffffff00) | 9, 0);
    sub_140322710(v2, v3);
    sub_140200cf0(a1, 0); return;
}
