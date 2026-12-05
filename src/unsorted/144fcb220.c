#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144fcb220.h"
#include "unsorted/1410c8f20.h"
#include "unsorted/14114d230.h"
#include "unsorted/144fcb2d0.h"

uint64_t sub_144fcb220(struct s_144fcb220_0 *a1, void *a2, uint64_t a3, uint32_t a4)
{
    uint64_t v1;

    v1 = (uint64_t)a4 << 3;
    if (*(uint64_u *)(g_146187ab0 + v1) < a3) {
        a3 = sub_144fcb2d0(a2, a3, *(uint64_u *)(g_146187ad0 + v1), a1->f0x0_32, a1->f0x4_16, a1->f0x6_16, a1->f0x8_8, a1->f0x9_8, a1->f0xa_8, a1->f0xb_8, a1->f0xc_8, a1->f0xd_8, a1->f0xe_8, a1->f0xf_8);
    }
    return a3;
}
