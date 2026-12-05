#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14410e760.h"
#include "unsorted/140001000.h"
#include "unsorted/14004c9c0.h"
#include "unsorted/14014ede0.h"

void sub_14410e760(struct s_14410e7e0_0 *a1)
{
    sub_14410e7e0(a1); return;
}

void sub_14410e770(struct s_14410e770_0 *a1)
{
    sub_14410e780(a1->f0x9c_32); return;
}

void sub_14410e780(uint32_t a1)
{
    uint16_t v1;
    struct s_14410e780_32 *v2;
    uint64_t v3;
    void *v4;

    v1 = *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 23) << 1));
    if (v1 != 0xffff) {
        v2 = *(ptr_u *)&g_14abbeee8;
        v3 = v2->f0x170_64;
        if (v3 != 0) {
            v4 = *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + 184);
            VCALL(v4, 2)(v4, a1, v3 + v1 * v2->f0x178_64); return;
        }
    }
    return;
}

void sub_14410e7e0(struct s_14410e7e0_0 *a1)
{
    uint32_t v1;
    void *v2;

    v1 = a1->f0x9c_32;
    if (*(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((v1 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 23) << 1)) != 0xffff) {
        if (*(uint64_u *)(*(uint64_u *)&g_14abbeee8 + 368) != 0) {
            return;
        }
    }
    v2 = *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + 184);
    VCALL(v2, 1)(v2, a1, v1, 0); return;
}
