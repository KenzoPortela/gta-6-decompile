#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145de18b0.h"
#include "unsorted/140180fe0.h"
#include "unsorted/144d9a260.h"

struct s_145de18b0_16 *sub_145de18b0(void)
{
    struct s_145de18b0_16 *v1;

    v1 = (struct s_145de18b0_16 *)sub_144d9c160(52, 4);
    if (v1 != NULL) {
        v1->f0x2c_64 = 0;
        *(v256_u *)((void *)v1 + 12) = v256(0, 0, 0, 0);
    }
    return v1;
}
