#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14135b5d0.h"
#include "unsorted/14087b130.h"

int32_t sub_14135b5d0(struct s_14135b5d0_0 *a1, void *a2, uint32_t a3, uint64_t a4)
{
    uint64_t v1, v2;
    uint32_t v3, v6;
    struct s_14135b5d0_32 *v4;
    uint16_t v5;
    void *v7;
    struct s_14135b5d0_33 *v8;

    if (a3 != 0) {
        v1 = 0;
        v2 = 0;
        for (;;) {
            v3 = *(uint32_u *)(a2 + v1);
            v4 = (struct s_14135b5d0_32 *)sub_14087c1d0(a1->f0x4_32, a1->f0x8_64, v3, 2);
            if (v4 != NULL) {
                v5 = v4->f0x6_16;
                if ((v5 & 0x7ff) >= (uint16_t)a4) {
                    v6 = v5;
                    v7 = (void *)v4 + 6;
                    goto continue_b5;
                }
                v4->f0x8_8 = v4->f0x8_8 | 2;
                v6 = v5;
                v7 = (void *)v4 + 6;
            } else {
                v8 = (struct s_14135b5d0_33 *)sub_14087c1f0(a1, v3, 2);
                v8->f0x8_8 = v8->f0x8_8 | 2;
                v6 = v8->f0x6_16;
                v7 = (void *)v8 + 6;
            }
            v2 = (v2 & 0xffffffffffffff00) | 1;
        continue_b5:
            v1 = v1 + 16;
            *(uint16_u *)v7 = v6 | ((uint32_t)a4 & 0x7ff);
            if ((uint64_t)a3 << 4 == v1) {
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
        }
    }
    v2 = 0;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
