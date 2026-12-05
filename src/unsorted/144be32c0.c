#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144be32c0.h"
#include "unsorted/140001000.h"
#include "unsorted/142d75890.h"
#include "unsorted/14396b580.h"
#include "unsorted/144eda820.h"
#include "unsorted/1450efd40.h"

void sub_144be32c0(struct s_144be32c0_0 *a1, uint8_t a2)
{
    uint64_t v1;
    struct s_144be32c0_33 *v2;

    if (a1 != NULL) {
        v1 = sub_144eda820(a1->f0x9c_32) + 16;
        *(uint32_u *)v1 = (*(uint32_u *)v1 & 0xfffffffb) + ((uint64_t)a2 << 2);
        v2 = (struct s_144be32c0_33 *)sub_1450f21c0(a1->f0x9c_32);
        if (v2 != NULL) {
            if (sub_142d92800(v2) != 0) {
                sub_14396c230(v2->f0x30_64, a2, 1); return;
            }
        }
    }
    return;
}
