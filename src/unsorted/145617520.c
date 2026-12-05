#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145617520.h"
#include "__w/1/s/Source/Services/Achievements/achievements_api.h"
#include "unsorted/14042de80.h"
#include "unsorted/1455eb7d0.h"
#include "unsorted/1456136d0.h"

void sub_145617520(struct s_145617520_0 *a1, struct s_145617520_1 *a2)
{
    void *v1;
    uint64_t v2;
    uint32_t local_58;
    uint8_t local_50[32];
    uint32_t local_30;
    uint8_t local_28[32];

    local_58 = a2->f0x0_32;
    sub_1455eb7d0(local_50, (void *)a2 + 8);
    v1 = (void *)a1->f0x8_64;
    if (v1 != NULL) {
        v2 = *(uint64_u *)(*(uint64_u *)v1 + 8);
        local_30 = local_58;
        sub_1455eb7d0(local_28, local_50);
        ((fn_t)v2)(v1, &local_30);
    }
    if (*(uint64_u *)&local_50[24] >= 16) {
        sub_145613720();
    }
    if (a2->f0x20_64 >= 16) {
        sub_145613720();
    }
    a2->f0x18_64 = 0;
    a2->f0x20_64 = 15;
    a2->f0x8_8 = 0;
    return;
}
