#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ceb150.h"
#include "unsorted/140096e60.h"
#include "unsorted/141717850.h"
#include "unsorted/144d9a260.h"

struct s_145ceb150_16 *sub_145ceb150(void)
{
    struct s_145ceb150_16 *v1;

    v1 = (struct s_145ceb150_16 *)sub_144d9c160(144, 16);
    if (v1 != NULL) {
        sub_141717850(v1);
        v1->f0x80_32 = 0;
        *(v256_u *)((void *)v1 + 64) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 96) = v256(0, 0, 0, 0);
    }
    return v1;
}
