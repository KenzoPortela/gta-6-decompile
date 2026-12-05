#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ad53f0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140a5e540.h"
#include "unsorted/1416703d0.h"
#include "unsorted/141670470.h"
#include "unsorted/141670590.h"
#include "unsorted/1455293a0.h"

void sub_142ad53f0(struct s_142ad53f0_0 *a1, void *a2)
{
    struct s_142ad53f0_32 *v1;
    uint32_t v2, v8;
    void *v3, *v5;
    uint64_t v4, v6;
    struct s_1416703d0_0 *v7;
    uint128_t local_58;

    v1 = (struct s_142ad53f0_32 *)a1->f0x8_64;
    v2 = v1->f0x4_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x8_64;
    v4 = 0;
    do {
        v5 = v3 + v4;
        if (*(uint8_t *)(v5 + 16) != 1) goto continue_b12;
        v6 = *(uint64_u *)(v5 + 8);
        local_58 = *(uint128_t *)(a2 + 16);
        v7 = (struct s_1416703d0_0 *)sub_1455293a0(v6, &local_58);
        if (v7 == NULL) goto continue_b12;
        v8 = a1->f0x10_32;
        if (v8 == 2) {
            sub_1416703d0(v7, 0xc5a40b64, 1);
            sub_141670470(*(uint64_u *)a2, v7, &g_1463295a8);
            sub_1416703d0(v7, 0x63f3f5d2, 1);
            sub_141670470(*(uint64_u *)a2, v7, &g_1463295ac);
            sub_141670590(v7, 0xdeea72e1, 1, 0);
        } else {
            if (v8 == 1) {
                sub_1416703d0(v7, 0xc5a40b64, 1);
                sub_141670470(*(uint64_u *)a2, v7, &g_1463295a8);
                sub_141670590(v7, 0x63f3f5d2, 1, 0);
            } else {
                if (v8 != 0) goto continue_b12;
                sub_141670590(v7, 0xc5a40b64, 1, 0);
                sub_141670470(*(uint64_u *)a2, v7, &g_1463295a8);
                sub_1416703d0(v7, 0x63f3f5d2, 1);
            }
            sub_141670470(*(uint64_u *)a2, v7, &g_1463295ac);
            sub_1416703d0(v7, 0xdeea72e1, 1);
        }
        sub_141670470(*(uint64_u *)a2, v7, &g_1463295b0);
    continue_b12:
        v4 = v4 + 24;
    } while (((uint64_t)v2 << 3) + ((uint64_t)v2 << 4) != v4);
    return;
}
