#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143cead50.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/140350170.h"
#include "unsorted/140a0f4a0.h"
#include "unsorted/140dc2130.h"
#include "unsorted/142e81eb0.h"
#include "unsorted/1450bc1b0.h"

void sub_143cead50(uint32_t a1, struct s_143cead50_1 *a2, void *a3)
{
    uint64_t v1, v2;
    struct s_1450bc1b0_1 *v3;
    struct s_142e89be0_0 *v4;
    uint8_t local_28[16];

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_1450bc1b0_1 *)sub_140350170(local_28);
        if (v3 != NULL) {
            v4 = (struct s_142e89be0_0 *)sub_140a0f4b0(a1);
            if (v4 != NULL) {
                sub_142e89be0(v4, v3, a3); return;
            }
        }
    }
    return;
}
