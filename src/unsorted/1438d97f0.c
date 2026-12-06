#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1438d97f0.h"
#include "unsorted/1400c2400.h"
#include "unsorted/1401dda30.h"
#include "unsorted/142158e00.h"
#include "unsorted/144454be0.h"
#include "unsorted/144456120.h"

uint64_t sub_1438d97f0(struct s_1438d97f0_0 *a1)
{
    uint64_t v1;
    void *v2;

    sub_142158e00(a1->f0x8_64, 0x4000000);
    sub_144456120(a1->f0x8_64, 0);
    sub_144454ff0(a1->f0x8_64, 0x400000);
    v1 = *(uint64_u *)&g_149090268;
    if (v1 == 0) {
        v1 = *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 280);
        *(uint64_u *)&g_149090268 = v1;
    }
    v2 = *(ptr_u *)(a1->f0x8_64 + 32);
    return VCALL(v2, 12)(v2, v1, 0xffffffff);
}
