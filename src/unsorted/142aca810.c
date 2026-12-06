#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142aca810.h"
#include "unsorted/140007de0.h"
#include "unsorted/144d9a260.h"

struct s_142aca810_16 *sub_142aca810(void)
{
    struct s_142aca810_16 *v1;

    v1 = (struct s_142aca810_16 *)sub_144d9c160(104, 8);
    if (v1 != NULL) {
        v1->f0x60_32 = 0;
        *(v256_u *)((void *)v1 + 64) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 32) = v256(0, 0, 0, 0);
        *(v256_u *)v1 = v256(0, 0, 0, 0);
    }
    return v1;
}
