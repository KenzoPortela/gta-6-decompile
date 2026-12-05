#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144be3710.h"
#include "unsorted/140001000.h"
#include "unsorted/14003aff0.h"
#include "unsorted/1401a1810.h"
#include "unsorted/143ba44a0.h"
#include "unsorted/144bdbfc0.h"

void sub_144be3710(struct s_144bdd5b0_0 *a1, uint32_t a2, uint128_t a3)
{
    struct s_143ba4610_0 *v1;
    struct s_144be3710_32 *v2;

    v1 = (struct s_143ba4610_0 *)sub_144bdd5b0(a1);
    if (v1 != NULL) {
        v2 = (struct s_144be3710_32 *)sub_1401a1810(a2);
        if (v2 != NULL) {
            sub_143ba4600(v1, v2->f0x20_32, a3); return;
        }
    }
    return;
}
