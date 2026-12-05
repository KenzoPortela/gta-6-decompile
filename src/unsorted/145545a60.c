#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145545a60.h"
#include "unsorted/140006c10.h"
#include "unsorted/144d9edb0.h"
#include "unsorted/144eaa740.h"
#include "unsorted/144eaa760.h"
#include "unsorted/144f048e0.h"
#include "unsorted/144f665e0.h"
#include "unsorted/144f66640.h"
#include "unsorted/145350ed0.h"

void sub_145545a60(struct s_145545a60_0 *a1)
{
    struct s_145545a60_32 *v1;
    uint32_t v2, v4, v5;
    uint64_t v3;
    uint32_t local_48;
    uint32_t local_44;
    uint8_t local_40[12];
    uint64_t local_30;

    local_30 = (uint64_t)a1;
    sub_145350ed0(&local_30, local_40);
    v1 = *(ptr_u *)local_40;
    v2 = *(uint32_u *)&local_40[8];
    if (((v2 != -1) | (v1 != NULL)) != 1) {
        return;
    }
    v3 = v2;
    do {
        sub_144eaa740(v1->f0xc_32, v3, &local_44);
        v4 = local_44;
        if (*(uint64_u *)sub_144f0ec50(a1->f0x78_64, a1->f0x80_16, v4) != 0) {
            sub_144d9edb0(a1->f0x8_32, &local_48, v4);
            sub_144f66640(local_48, 1);
            sub_144d9edb0(a1->f0x8_32, &local_48, v4);
            sub_144f665e0(local_48);
        }
        sub_144eaa760(local_40);
        v1 = *(ptr_u *)local_40;
        v5 = *(uint32_u *)&local_40[8];
        v3 = v5;
    } while (((v5 != -1) | (v1 != NULL)) != 0);
    return;
}
