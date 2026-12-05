#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e95ac0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/140040120.h"
#include "unsorted/1404f3640.h"
#include "unsorted/14133bbd0.h"
#include "unsorted/1438fea40.h"
#include "unsorted/143909240.h"

void sub_143e95ac0(struct s_143e95ac0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v2;
    struct s_1438fea40_2 *v3;
    struct s_143e95ac0_32 *v4;
    void *v5;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_1438fea40_2 *)sub_14133bbd0(local_28);
        if (v3 != NULL) {
            v4 = *(ptr_u *)&g_149dc5d20;
            v5 = (void *)sub_143909240(v4->f0x0_64, v4->f0x8_16, a3);
            if (v5 != NULL) {
                sub_1438fea40(v5, a2, v3); return;
            }
        }
    }
    return;
}
