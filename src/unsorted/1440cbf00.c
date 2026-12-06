#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440cbf00.h"
#include "unsorted/141bffd90.h"
#include "unsorted/143097360.h"

struct s_1440cbf00_16 *sub_1440cbf00(struct s_141bffd90_0 *a1, uint32_t a2)
{
    struct s_1440cbf00_16 *v1;

    v1 = (struct s_1440cbf00_16 *)sub_141bffd90(a1);
    if (v1 != NULL) {
        if (v1->f0x8a0_32 != a2) {
            v1->f0x8a0_32 = a2;
        }
    }
    return v1;
}
