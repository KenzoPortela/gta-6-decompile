#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1439ac880.h"
#include "unsorted/1404f8590.h"
#include "unsorted/14099ada0.h"
#include "unsorted/1409e33d0.h"

void sub_1439ac880(struct s_1439ac880_0 *a1)
{
    struct s_1439ac880_32 *v1;

    v1 = (struct s_1439ac880_32 *)a1->f0x0_64;
    if ((uint8_t)sub_14099c400(v1->f0x8_64) != 0) {
        sub_1409e3cb0(v1, a1->f0x8_32);
    }
    v1->f0x50_16 = v1->f0x50_16 - 1;
    return;
}
