#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454b7eb0.h"
#include "unsorted/140005970.h"
#include "unsorted/140013e80.h"
#include "unsorted/140014250.h"
#include "unsorted/1403dd5e0.h"
#include "unsorted/14061bec0.h"
#include "unsorted/140cef9c0.h"
#include "unsorted/140cef9d0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f7c510.h"
#include "unsorted/145449550.h"
#include "unsorted/145647140.h"

void sub_1454b7eb0(struct s_1454b7eb0_0 *a1)
{
    uint64_t v1, v4, v5, v7, v8, v9, v11;
    struct s_1454b7eb0_32 *v2;
    uint32_t v3, v6;
    void *v10;
    uint8_t local_16bf8[32];
    uint8_t local_16bd8[48];
    uint8_t local_16ba8[16];
    uint8_t local_16b98[512];
    uint8_t local_16998[8];
    uint8_t local_16990[120];
    uint8_t local_16918[92376];

    __chkstk();
    v1 = a1->f0x8_64;
    v2 = (struct s_1454b7eb0_32 *)sub_144f7c720(v1);
    if (v2 == NULL) {
        sub_140cef9d0(a1, __noarg);
        return;
    }
    if ((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | v2->f0xf0_8) == 0) {
        sub_140cef9d0(a1, __noarg);
        return;
    }
    *(uint128_t *)local_16bd8 = 0;
    *(uint32_u *)&local_16bd8[16] = 0;
    *(uint128_u *)&local_16bd8[24] = 0;
    *(uint64_u *)&local_16bd8[40] = 0;
    sub_1403dd990(local_16bd8, v2, v1 & 0xfffffffffffffff0, 0);
    if (*(uint8_t *)((a1->f0x8_64 & 0xfffffffffffffff0) + 48) == 3) {
        *(ptr_u *)&local_16ba8[8] = local_16b98;
        *(uint64_u *)local_16ba8 = 64;
        sub_145449550(a1, local_16ba8);
        *(uint64_u *)local_16998 = 123;
        sub_140013e80(a1, local_16998);
        sub_140014250(a1, local_16bd8, local_16ba8, local_16998);
        v3 = *(uint32_u *)&local_16998[4];
        if (v3 != 0) {
            v4 = (uint64_t)local_16990;
            v5 = (uint64_t)local_16918;
            do {
                v6 = *(uint32_u *)(v4 + 28);
                if (v6 == 0) goto continue_b8;
                v7 = v5;
                v8 = (uint64_t)v6 * 120;
                for (;;) {
                    *(uint32_u *)(v7 - 12) = 0;
                    v9 = v7 - 8;
                    v10 = *(ptr_u *)v9;
                    if (v7 != (uint64_t)v10 && v10 != NULL) {
                        sub_144d9c130(v10);
                    }
                    *(uint32_u *)(v7 - 16) = 3;
                    *(uint64_u *)v9 = 0;
                    if (v8 == 120) break;
                    v7 = v7 + 120;
                    v8 = v8 - 120;
                }
            continue_b8:
                *(uint64_u *)(v4 + 24) = 6;
                v4 = v4 + 752;
                v5 = v5 + 752;
            } while (v4 != (uint64_t)local_16bf8 + (uint64_t)v3 * 752 + 616);
        }
        *(uint32_u *)&local_16ba8[4] = 0;
        v11 = *(uint64_u *)&local_16ba8[8];
        if ((uint64_t)local_16b98 != v11 && v11 != 0) {
            sub_144d9c130(v11);
        }
    }
    sub_140cef9c0(a1, local_16bd8);
    sub_140cef9d0(a1, __noarg);
    return;
}
