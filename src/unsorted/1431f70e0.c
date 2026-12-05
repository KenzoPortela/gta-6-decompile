#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1431f70e0.h"
#include "unsorted/14087b130.h"

int32_t sub_1431f70e0(struct s_1431f70e0_0 *a1, void *a2, uint32_t a3, uint64_t a4)
{
    uint64_t v1, v2;
    uint32_t v3, v6;
    struct s_1431f70e0_32 *v4;
    struct s_1431f70e0_33 *v5;
    void *v7;
    uint16_t v8;

    if (a3 == 0) {
        v1 = 0;
    } else {
        v2 = 0;
        v1 = 0;
        do {
            v3 = *(uint32_u *)(a2 + v2);
            v4 = (struct s_1431f70e0_32 *)sub_14087c1d0(a1->f0x4_32, a1->f0x8_64, v3, 1);
            if (v4 == NULL) {
                v5 = (struct s_1431f70e0_33 *)sub_14087c1f0(a1, v3, 1);
                v5->f0x8_8 = v5->f0x8_8 | 2;
                v6 = v5->f0x6_16;
                v7 = (void *)v5 + 6;
                v1 = (v1 & 0xffffffffffffff00) | 1;
            } else {
                v8 = v4->f0x6_16;
                if ((v8 & 0x7ff) >= (uint16_t)a4) {
                    v6 = v8;
                    v7 = (void *)v4 + 6;
                } else {
                    v4->f0x8_8 = v4->f0x8_8 | 2;
                    v6 = v8;
                    v7 = (void *)v4 + 6;
                    v1 = (v1 & 0xffffffffffffff00) | 1;
                }
            }
            v2 = v2 + 16;
            *(uint16_u *)v7 = v6 | ((uint32_t)a4 & 0x7ff);
        } while ((uint64_t)a3 << 4 != v2);
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}
