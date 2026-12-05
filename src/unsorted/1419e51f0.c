#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419e51f0.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1401dda30.h"
#include "unsorted/1403365c0.h"
#include "unsorted/140fa4330.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1450df6c0.h"
#include "unsorted/1451a1160.h"

void sub_1419e51f0(struct s_1419e51f0_0 *a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v7;
    struct s_1419e51f0_32 *v4;
    struct s_1419e51f0_33 *v5, *v6;

    v1 = (void *)a1->f0x128_64;
    v2 = a1->f0x124_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = *(ptr_u *)(v1 + v3);
            if (v4 == NULL) goto continue_b6;
            v5 = (struct s_1419e51f0_33 *)v4->f0x110_64;
            v6 = (struct s_1419e51f0_33 *)v4->f0x118_64;
            if ((void *)v5 != a1) {
                if (v5 == NULL || (void *)v6 != a1) goto L_1419e5253;
                v7 = *(uint32_u *)(*(uint64_u *)(v5->f0x118_64 + 48) + ((uint64_t)v4->f0x120_32 << 2));
                *(uint64_u *)(*(uint64_u *)(v5->f0x138_64 + (v7 << 3)) + 96) = *(uint64_u *)&g_149e52030;
                v4->f0x118_64 = 0;
                v4->f0x124_32 = 0xffffffff;
            } else {
                if (v6 == NULL) goto L_1419e5253;
                v7 = *(uint32_u *)(*(uint64_u *)(v6->f0x118_64 + 48) + ((uint64_t)v4->f0x124_32 << 2));
                *(uint64_u *)(*(uint64_u *)(v6->f0x138_64 + (v7 << 3)) + 96) = *(uint64_u *)&g_149e52030;
                sub_1419e5380(v4);
                v5 = v6;
            }
            sub_1419e5350(v5, v7);
            goto continue_b6;
        L_1419e5253:
            sub_140337310(v4, 0, 0, 0, 0, 0);
            sub_1450df6c0(v4, 0);
        continue_b6:
            v3 = v3 + 8;
        } while ((uint64_t)v2 << 3 != v3);
        v1 = (void *)a1->f0x128_64;
    }
    a1->f0x124_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x128_64 = 0;
    a1->f0x120_32 = 0;
    a1->f0x3fd_8 = a1->f0x3fd_8 & 0xfb;
    return;
}

void sub_1419e5350(struct s_1419e5350_0 *a1, uint32_t a2)
{
    uint8_t v1;

    v1 = (uint8_t)sub_1451a1160(a1, a2) ^ 1;
    sub_140fa4330(*(uint64_u *)(a1->f0x138_64 + ((uint64_t)a2 << 3)), v1); return;
}

void sub_1419e5380(struct s_1419e5380_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x118_64;
    if (v1 != 0) {
        a1->f0x110_64 = v1;
        a1->f0x120_32 = a1->f0x124_32;
        a1->f0x118_64 = 0;
        a1->f0x124_32 = 0xffffffff;
    }
    return;
}
