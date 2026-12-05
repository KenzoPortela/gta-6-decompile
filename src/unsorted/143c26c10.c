#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c26c10.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/1407ba630.h"
#include "unsorted/141b398a0.h"

void sub_143c26c10(struct s_143c26c10_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v2;
    struct s_141b398a0_0 *v3;
    uint8_t local_20[16];

    if (a2 <= 3) {
        v1 = a1->f0x0_64;
        v2 = a1->f0x8_64;
        *(uint64_u *)local_20 = v1;
        *(uint64_u *)&local_20[8] = v2;
        if (v1 != 0) {
            v3 = (struct s_141b398a0_0 *)sub_1407ba630(local_20);
            if (v3 != NULL) {
                sub_141b398a0(v3, a2, a3, 0); return;
            }
        }
    }
    return;
}
