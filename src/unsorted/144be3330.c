#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144be3330.h"
#include "unsorted/140001000.h"
#include "unsorted/140090310.h"
#include "unsorted/140512920.h"
#include "unsorted/14123a7a0.h"

void sub_144be3330(struct s_144be3330_0 *a1, uint128_t a2, uint8_t a3)
{
    struct s_14123a7a0_0 *v1;

    if (a1 != NULL) {
        v1 = (struct s_14123a7a0_0 *)sub_140512920(a1->f0x9c_32);
        if (v1 != NULL) {
            sub_14123a7a0(v1, (uint32_t)a3 | 0xc, a2, 0); return;
        }
    }
    return;
}
