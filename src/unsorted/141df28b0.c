#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141df28b0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140394aa0.h"
#include "unsorted/141df2980.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144fc2d80.h"

int32_t sub_141df28b0(uint32_t a1)
{
    struct s_141df28b0_32 *v1;
    int32_t v2, v5, v8;
    uint32_t v3;
    uint64_t v4, v6;
    struct s_141df28b0_33 *v7;

    v1 = *(ptr_u *)&g_14a951458;
    sub_140004b40(&g_14ab7f9a0);
    sub_140004b40(&g_14ab7f9a0);
    v2 = v1->f0x28c_32;
    sub_144d9dab0(&g_14ab7f9a0);
    if (v2 >= 1) {
        v3 = 0;
        v4 = __clobbered_rcx;
        v5 = v2;
        v6 = 0;
        for (;;) {
            v7 = *(ptr_u *)((void *)v1 + 8 + ((uint32_t)*(uint16_u *)((void *)v1 + ((uint64_t)v3 << 1) + 588) << 4) + 8);
            if (v7 == NULL) goto continue_b5;
            if ((v7->f0x28_8 & 2) == 0 || v7->f0x10c_32 != a1) goto continue_b5;
            v4 = (v4 & 0xffffffffffffff00) | v7->f0x112_8;
            if ((uint8_t)sub_144fc30b0(v4) != 0) {
                sub_141df2980(v1, v7);
                v3 = v3 - 1;
                v5 = v5 - 1;
                v4 = __clobbered_rcx;
                v6 = (v6 & 0xffffffffffffff00) | 1;
            }
        continue_b5:
            v8 = v3 + 1;
            if (v8 >= v5) {
                sub_144d9dab0(&g_14ab7f9a0);
                return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 & 1);
            }
            v3 = v8;
        }
    }
    v6 = 0;
    sub_144d9dab0(&g_14ab7f9a0);
    return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 & 1);
}
