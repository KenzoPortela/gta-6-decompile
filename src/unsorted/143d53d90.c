#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143d53d90.h"
#include "unsorted/1400c8190.h"
#include "unsorted/144fbcfc0.h"
#include "unsorted/14515d910.h"

int32_t sub_143d53d90(struct s_143d53d90_0 *a1, void *a2)
{
    uint64_t rsi;
    uint128_t xmm1;
    void *v1;
    struct s_143d53d90_32 *v2;
    int32_t v3;
    uint64_t v4;
    struct s_143d53d90_33 *v5;

    if ((a1->f0x221_8 & 0x40) == 0) {
        return 0;
    }
    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if ((uint8_t)VCALL(v1, 144)(v1, 1)   != 0) {
        a1->f0x458_f32 = as_f32((uint32_t)xmm1) + a1->f0x458_f32;
        return (rsi & 0xffffffffffffff00) | 1;
    }
    v2 = (struct s_143d53d90_32 *)sub_14515d910(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v2 != NULL) {
        v3 = v2->f0x94_32;
        if (v3 < 1) {
            v4 = 0;
        } else {
            v4 = 0;
            for (;;) {
                v5 = *(ptr_u *)(v2->f0x98_64 + (v4 << 3));
                if ((uint8_t)sub_144fbcfc0(v5->f0xa0_32, v5->f0x110_64, 0) == 0) break;
                v4 = v4 + 1;
                if ((uint64_t)v3 == v4) goto L_b9;
            }
        }
        if ((uint32_t)v4 != (uint32_t)v3) {
            a1->f0x458_f32 = as_f32((uint32_t)xmm1) + a1->f0x458_f32;
            return (rsi & 0xffffffffffffff00) | 1;
        }
    }
L_b9:
    a1->f0x221_8 = a1->f0x221_8 & 0xbf;
    a1->f0x458_32 = 0;
    return 0;
}
