#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142dfaa60.h"
#include "unsorted/140001000.h"
#include "unsorted/1400ff5d0.h"
#include "unsorted/1406983f0.h"
#include "unsorted/140ae34f0.h"
#include "unsorted/141fddbe0.h"
#include "unsorted/142ddc300.h"
#include "unsorted/142dfb950.h"
#include "unsorted/142dfbaa0.h"
#include "unsorted/142dfbca0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/145118560.h"
#include "unsorted/1452247f0.h"

void class_14637e0e0::vf17(struct s_1400ff690_0 *a2, struct s_1400016d0_33 *a3)
{
    struct s_145224ba0_1 *v1;
    uint32_t v2;
    uint8_t local_5c[4];
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if (a3 == NULL) {
        sub_142ddc300(this, a2); return;
    }
    local_48 = *(uint128_t *)(((char *)((void *)a3)) + 112);
    sub_144dc3790(&local_48, &local_38);
    local_58 = local_38;
    v1 = (struct s_145224ba0_1 *)sub_142dfb950(this, &local_58, 3.4028235e38f);
    if (v1 == NULL) {
        v2 = this->f0x228_32;
        if (v2 == 1) {
            if ((uint32_t)sub_141fddbe0(this) == 0) {
                sub_142ddc300(this, a2); return;
            }
            v1 = (struct s_145224ba0_1 *)sub_142dfbca0(this, local_5c, 1);
        } else {
            if (v2 != 0) {
                sub_142ddc300(this, a2); return;
            }
            v1 = (struct s_145224ba0_1 *)sub_142dfbaa0(this, a3);
        }
        if (v1 == NULL) {
            sub_142ddc300(this, a2); return;
        }
        sub_145118560(((struct s_1401013c0_1 *)(a2)));
    } else {
        sub_145118560(((struct s_1401013c0_1 *)(a2)));
    }
    sub_145224ba0(((struct s_1401013c0_1 *)(a2)), v1, 0); return;
}
