#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14447eba0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140080df0.h"
#include "unsorted/140090e10.h"
#include "unsorted/141930a50.h"
#include "unsorted/143b77af0.h"

void sub_14447eba0(uint64_t a1, uint8_t a2)
{
    struct s_14447eba0_32 *v1;
    struct s_14447eba0_33 *v2;
    uint32_t v3;

    v1 = *(ptr_u *)&g_14ab5d000;
    v2 = (struct s_14447eba0_33 *)sub_141930a50(v1->f0x0_32, v1->f0x8_64, a1);
    if (v2 != NULL) {
        v3 = v2->f0x50_32;
        if ((uint8_t)((v3 >> 27) & 1) == a2) {
            v2->f0x50_32 = (v3 & 0xf7ffffff) | ((uint32_t)(a2 ^ 1) << 27);
            if (a2 != 0) {
                sub_143b77af0(v2); return;
            }
        }
    }
    return;
}
