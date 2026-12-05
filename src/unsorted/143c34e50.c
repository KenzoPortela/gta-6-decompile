#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c34e50.h"
#include "unsorted/140004b40.h"
#include "unsorted/140394aa0.h"
#include "unsorted/1406d3250.h"
#include "unsorted/141df28b0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144fc2d80.h"

int32_t sub_143c34e50(uint32_t a1)
{
    struct s_143c34e50_32 *v1;
    int32_t v2;
    uint32_t v3;
    int64_t v4, v6;
    struct s_143c34e50_33 *v5;

    sub_140004b40(&g_14ab7f9a0);
    v1 = *(ptr_u *)&g_14a951458;
    sub_140004b40(&g_14ab7f9a0);
    v2 = v1->f0x28c_32;
    sub_144d9dab0(&g_14ab7f9a0);
    if (v2 < 1) {
        v3 = 0;
        sub_144d9dab0(&g_14ab7f9a0);
        return v3;
    }
    v4 = 0;
    do {
        v5 = *(ptr_u *)((void *)v1 + 8 + ((uint32_t)*(uint16_u *)((void *)v1 + (v4 << 1) + 588) << 4) + 8);
        if (v5 == NULL) goto continue_143c34ed4;
        if ((v5->f0x28_8 & 2) == 0 || v5->f0x10c_32 != a1) goto continue_143c34ed4;
        if ((uint8_t)sub_144fc30b0((__clobbered_rcx & 0xffffffffffffff00) | v5->f0x112_8) != 0) {
            v3 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
            sub_144d9dab0(&g_14ab7f9a0);
            return v3;
        }
    continue_143c34ed4:
        v4 = v4 + 1;
        sub_140004b40(&g_14ab7f9a0);
        v6 = (int32_t)v1->f0x28c_32;
        sub_144d9dab0(&g_14ab7f9a0);
    } while (v4 < v6);
    v3 = 0;
    sub_144d9dab0(&g_14ab7f9a0);
    return v3;
}
