#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145de13f0.h"
#include "unsorted/14005bce0.h"
#include "unsorted/144d9a260.h"

struct s_145de13f0_16 *sub_145de13f0(void)
{
    struct s_145de13f0_16 *v1;

    v1 = (struct s_145de13f0_16 *)sub_144d9c160(56, 4);
    if (v1 != NULL) {
        v1->f0x30_64 = 0;
        *(v256_u *)((void *)v1 + 16) = v256(0, 0, 0, 0);
    }
    return v1;
}
