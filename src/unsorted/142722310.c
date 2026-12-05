#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142722310.h"
#include "unsorted/140008d40.h"
#include "unsorted/1403c9020.h"
#include "unsorted/144d9a260.h"

void sub_142722310(uint64_t a1, struct s_142722310_1 *a2)
{
    uint16_t v1;

    v1 = a2->f0xa_16;
    if (v1 == 0) {
        return;
    }
    sub_142722330(a2->f0x0_64, v1); return;
}

void sub_142722330(struct s_142722330_0 *a1, uint32_t a2)
{
    struct s_142722330_0 *v1;
    uint16_t v2;
    struct s_1403c9020_0 *v3, *v4;
    uint64_t v5;

    v1 = a1;
    do {
        v2 = v1->f0x32_16;
        if (v2 == 0) goto continue_b6;
        v3 = (struct s_1403c9020_0 *)v1->f0x28_64;
        v4 = v3;
        v5 = (uint32_t)v2 << 5;
        do {
            sub_1403c9020((void *)v4 + 16);
            sub_1403c9020(v4);
            v4 = (void *)v4 + 32;
            v5 = v5 - 32;
        } while (v5 != 0);
        if (v3 != NULL) {
            sub_144d9c130(v3);
        }
    continue_b6:
        sub_1403c9020((void *)v1 + 24);
        sub_1403c9020(v1);
        v1 = (void *)v1 + 56;
    } while ((uint64_t)v1 != (uint64_t)a2 * 56 + (uint64_t)a1);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(a1); return;
}
