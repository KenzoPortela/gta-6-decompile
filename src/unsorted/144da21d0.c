#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144da21d0.h"
#include "unsorted/140004ce0.h"
#include "unsorted/14003c490.h"
#include "unsorted/140303030.h"
#include "unsorted/144d9eda0.h"
#include "unsorted/144d9edb0.h"
#include "unsorted/144da2320.h"
#include "unsorted/144da2360.h"
#include "unsorted/145647140.h"

void sub_144da21d0(struct s_144da21d0_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1, v5, v6, v7, v8, v9;
    uint64_t v2, v4;
    void *v3, *v10, *v11;
    uint16_t v12;
    uint8_t local_68[24];
    uint32_t local_4c;
    uint8_t local_48[8];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    v1 = a1->f0x8c_32;
    v2 = (uint64_t)v1 << 2;
    __chkstk();
    *(ptr_u *)&local_68[16] = (void *)local_68 - ((v2 + 15) & 0xfffffffffffffff0);
    if (v1 == 0) {
        *(uint32_u *)&local_48[4] = 0;
    } else {
        v3 = (void *)a1->f0x90_64;
        *(uint32_u *)&local_48[4] = 0;
        v4 = 0;
        do {
            v5 = *(uint32_u *)(v3 + v4);
            sub_144d9edb0(*(uint32_u *)(a1->f0x8_64 + 8), local_48, v5);
            v6 = *(uint32_u *)local_48 & 0xfffffff;
            if (v6 == 0xfffffff) {
                v7 = 0xffffffff;
            } else {
                v7 = v6;
            }
            sub_144da2320(((uint64_t)v7 << 2) + *(uint64_u *)&g_14abcc598, &local_4c);
            if ((uint8_t)sub_144da2360(&local_4c) == 0) {
                sub_144d9edb0(*(uint32_u *)(a1->f0x8_64 + 8), &local_4c, v5);
                v8 = *(uint32_u *)&local_48[4];
                v9 = local_4c;
                v10 = *(ptr_u *)&local_68[16];
                *(uint32_u *)&local_48[4] = v8 + 1;
                *(uint32_u *)(v10 + ((uint64_t)v8 << 2)) = v9;
            }
            v4 = v4 + 4;
        } while (v2 != v4);
    }
    v11 = (void *)sub_144d9eda0();
    v12 = a1->f0x15c_16;
    *(uint64_u *)local_68 = *(uint64_u *)&local_68[16];
    *(uint32_u *)&local_68[8] = *(uint32_u *)&local_48[4];
    sub_140004ce0(v11, local_68, v12, 0);
    return;
}
