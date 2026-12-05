#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b6fbe0.h"
#include "unsorted/140073c90.h"
#include "unsorted/1420768b0.h"

void sub_141b6fbe0(struct s_141b6fbe0_0 *a1, uint64_t a2, uint8_t a3)
{
    uint64_t v1, v2;

    v1 = a1->f0x28_64;
    if ((uint8_t)((v1 >> (a2 & 0x3f)) & 1) != a3) {
        v2 = (uint64_t)1 << ((uint8_t)a2 & 0x3f);
        a1->f0x28_64 = a3 == 0 ? ~v2 & v1 : v1 | v2;
        if ((((uint32_t)a2 != 18) | (a3 ^ 1)) == 0) {
            sub_1420768b0(a1); return;
        }
    }
    return;
}
