#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ab5a20.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/140d35050.h"
#include "unsorted/142b8e820.h"
#include "unsorted/14526e340.h"

void sub_144ab5a20(struct s_144ab5a20_0 *a1, struct s_144ab5a20_1 *a2, uint32_t a3)
{
    uint64_t v1, v2, v4, v5;
    struct s_142b8f1c0_0 *v3;
    struct s_142b8f1c0_1 *v6;
    uint8_t local_28[16];

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_142b8f1c0_0 *)sub_14526e340(local_28);
    }
    v4 = a1->f0x0_64;
    v5 = a1->f0x8_64;
    *(uint64_u *)local_28 = v4;
    *(uint64_u *)&local_28[8] = v5;
    if (v4 != 0) {
        v6 = (struct s_142b8f1c0_1 *)sub_140d35050(local_28);
        if (((v3 == NULL) | (v6 == NULL)) == 0) {
            sub_142b8f1c0(v3, v6, a3); return;
        }
    }
    return;
}
