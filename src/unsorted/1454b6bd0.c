#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454b6bd0.h"
#include "unsorted/140cde6d0.h"
#include "unsorted/142e89cc0.h"
#include "unsorted/142e8c890.h"

void sub_1454b6bd0(struct s_1454b6bd0_0 *a1)
{
    int32_t v1;
    uint64_t v2;
    void *v3;

    v1 = a1->f0x678_32;
    if (v1 < 1) {
        sub_140cde6d0(a1); return;
    }
    v2 = 0;
    do {
        v3 = (void *)(a1->f0x670_64 + v2);
        if (*(uint8_t *)(v3 + 260) != 1) goto continue_b3;
        if ((uint8_t)sub_142e8c890(v3) == 0) {
            sub_142e8a810(a1, v3);
        }
    continue_b3:
        v2 = v2 + 272;
    } while ((uint64_t)((int64_t)v1 * 272) != v2);
    sub_140cde6d0(a1); return;
}
