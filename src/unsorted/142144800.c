#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142144800.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/14059f4a0.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/14526e340.h"

void sub_142144800(struct s_142144800_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;
    struct s_142144800_32 *v3;
    struct s_142144800_33 *v4;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_142144800_32 *)sub_14526e340(local_18);
        if (v3 != NULL) {
            v4 = (struct s_142144800_33 *)sub_144fa1860(v3->f0x9c_32);
            if (v4 != NULL) {
                v4->f0xe58_64 = (v4->f0xe58_64 & 0xfffffffffffeffff) | ((uint32_t)(a2 ^ 1) << 16);
            }
        }
    }
    return;
}
