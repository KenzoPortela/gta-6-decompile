#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142307850.h"
#include "unsorted/14052fa30.h"
#include "unsorted/140dd7ef0.h"
#include "unsorted/141601e80.h"
#include "unsorted/141702c10.h"
#include "unsorted/1417ab7e0.h"
#include "unsorted/141d51c70.h"
#include "unsorted/144f97130.h"

void sub_142307850(struct s_142307850_0 *a1, uint8_t a2)
{
    void *v1;
    struct s_142307850_32 *v2;
    uint32_t v3;
    uint64_t v4;
    struct class_1461af030 *v5;
    uint8_t local_38[17];

    if (a2 == 0) {
        return;
    }
    v1 = (void *)(a1->f0x0_64 + 1912);
    v2 = (struct s_142307850_32 *)sub_141702c10(a1->f0x10_64, a1->f0x8_64, a1->f0x1c_32);
    v2->f0x238_32 = a1->f0x18_32;
    sub_1417ab7e0(v2, __noarg);
    sub_141d51c70(v1, local_38, (void *)a1 + 24);
    if (*(uint8_t *)&local_38[16] == 1) {
        v3 = *(uint32_u *)&local_38[12];
        v4 = (uint64_t)(v3 >> 4) * 400 + *(uint64_u *)local_38 + (uint64_t)(v3 & 0xf) * 24;
        *(uint32_u *)(v4 + 16) = a1->f0x18_32;
        *(ptr_u *)(v4 + 24) = v2;
        v5 = (struct class_1461af030 *)sub_144f97130(24);
        if (v5 != NULL) {
            v5->f0x8_64 = 0x100000001;
            v5->vt = (void *)&g_1461af030;
            v5->f0x10_64 = (uint64_t)v2;
        }
        *(ptr_u *)(v4 + 32) = v5;
    }
    return;
}
