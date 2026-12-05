#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b679b0.h"
#include "unsorted/140001000.h"
#include "unsorted/1401807d0.h"
#include "unsorted/140bee0b0.h"
#include "unsorted/141a7baf0.h"
#include "unsorted/141d83190.h"
#include "unsorted/145458010.h"

void sub_145b679b0(uint32_t a1, uint32_t a2, uint32_t a3)
{
    struct s_145b679b0_32 *v1;
    void *v2;
    uint32_t v3;
    uint32_t local_24;
    uint8_t local_20[12];
    uint8_t local_14[12];

    local_24 = a2;
    if (a2 != 0 && a3 != 0x943fc5f5) {
        v1 = (struct s_145b679b0_32 *)sub_140bf0840();
        if (v1 != NULL && v1->f0x4_32 == a1) {
            sub_1401807d0(local_14, 0xe37df98c, 0, 0);
            v2 = *(ptr_u *)&g_1492e0470;
            v3 = *(uint32_u *)&local_14[8];
            *(uint64_u *)local_20 = *(uint64_u *)local_14;
            *(uint32_u *)&local_20[8] = v3;
            sub_145458010(v2 + 80, local_20, 2, 0x100000001);
            sub_141d83190(&local_24);
        }
    }
    return;
}
