#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145516a60.h"
#include "unsorted/140001000.h"
#include "unsorted/140095c10.h"
#include "unsorted/140300240.h"
#include "unsorted/1413ecac0.h"
#include "unsorted/1413ecb30.h"

void sub_145516a60(struct class_146500cd0 *a1, struct s_145516a60_1 *a2)
{
    struct s_145516a60_32 *v1;
    struct s_1413ece80_1 *v2;
    uint64_t v3;
    uint32_t v4;
    uint32_t local_14;

    if ((a1->f0x8b0_8 & 8) == 0) {
        return;
    }
    local_14 = 0xffffffff;
    v1 = (struct s_145516a60_32 *)sub_1413ecac0(a2, &local_14);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1413ece80_1 *)v1->f0x18_64;
    if (v2 == NULL) {
        return;
    }
    v3 = a2->f0x20_64;
    if (v3 == 0) {
        return;
    }
    v4 = local_14;
    if (v4 != 2) {
        if (v4 != 1) {
            if (v4 != 0) {
                a1->f0x8b0_8 = a1->f0x8b0_8 & 0xf7;
                return;
            }
            sub_1413ed480(a1, v3, v2);
        } else {
            sub_1413ecc30(a1, v3, v2);
        }
    } else {
        sub_1413ecb30(a1, v3, v2);
    }
    a1->f0x8b0_8 = a1->f0x8b0_8 & 0xf7;
    return;
}
