#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f524b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140008bd0.h"
#include "unsorted/140f4a1b0.h"
#include "unsorted/14502f040.h"
#include "unsorted/145ed0720.h"

int32_t sub_142f524b0(struct s_142f524b0_0 *a1, struct s_14502f040_0 *a2)
{
    uint64_t rbx;
    uint32_t v1, v4, v5, v6;
    struct s_14502f040_0 *v2;
    struct s_142f524b0_32 *v3;

    v1 = a1->f0x3414_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = *(ptr_u *)&g_14abbe8c8;
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_14502f040_0 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    if ((void *)v2 == a2) {
        v6 = 0;
    } else {
        if (v2 != NULL) {
            if ((uint8_t)sub_14502f040(v2, 0) != 0) {
                if ((uint8_t)sub_14502f040(a2, 0) == 0) {
                    return 0;
                }
                rbx = 0;
            }
        }
        sub_145ed0720(a1, a2);
        v6 = (rbx & 0xffffffffffffff00) | 1;
    }
    return v6;
}
