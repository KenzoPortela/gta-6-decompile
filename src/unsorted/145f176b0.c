#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145f176b0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/145208280.h"
#include "unsorted/145f17760.h"

uint64_t sub_145f176b0(struct s_145f176b0_0 *a1, struct s_145f176b0_1 *a2)
{
    uint64_t rsi;
    uint64_t v1, v11;
    struct s_145f176b0_32 *v2;
    struct s_145f176b0_33 *v3, *v5;
    bool v4;
    uint32_t v6;
    void *v7, *v10;
    v256_t v8, v9;
    uint8_t v12;

    v1 = a1->f0x0_64;
    v2 = (struct s_145f176b0_32 *)a1->f0x10_64;
    if (v1 != (uint64_t)sub_145f17760) {
        return ((fn_t)v1)(v2, a2);
    }
    v3 = (struct s_145f176b0_33 *)v2->f0x0_64;
    v4 = v3->f0x4_32 >= v3->f0x0_32;
    if (!v4) {
        if ((uint8_t)sub_145208620(a2->f0x20_64, a2->f0x5a_8) != 0) {
            v5 = (struct s_145f176b0_33 *)v2->f0x0_64;
            v6 = v5->f0x4_32;
            v7 = (void *)v5->f0x8_64;
            v5->f0x4_32 = v6 + 1;
            v8 = *(v256_u *)a2;
            v9 = *(v256_u *)&a2->f0x20_64;
            v10 = v7 + (uint64_t)v6 * 96;
            *(v256_u *)(v10 + 64) = *(v256_u *)((void *)a2 + 64);
            *(v256_u *)(v10 + 32) = v9;
            *(v256_u *)v10 = v8;
            v11 = sub_145208680(a2);
            if ((uint8_t)v11 != 0) {
                v12 = 1;
                v2->f0x10_8 = v12;
                return (uint32_t)((rsi & 0xffffffffffffff00) | (uint8_t)v4);
            }
        }
        return 0;
    }
    v12 = 0;
    v2->f0x10_8 = v12;
    return (uint32_t)((rsi & 0xffffffffffffff00) | (uint8_t)v4);
}
