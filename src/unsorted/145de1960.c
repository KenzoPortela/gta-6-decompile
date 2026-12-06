#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145de1960.h"
#include "unsorted/140974e70.h"
#include "unsorted/144d9a260.h"

struct s_145de1960_16 *sub_145de1960(void)
{
    struct s_145de1960_16 *v1;

    v1 = (struct s_145de1960_16 *)sub_144d9c160(56, 4);
    if (v1 != NULL) {
        v1->f0x24_64 = 0;
        *(v256_u *)((void *)v1 + 4) = v256(0, 0, 0, 0);
    }
    return v1;
}
