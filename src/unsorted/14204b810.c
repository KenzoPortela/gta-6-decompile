#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14204b810.h"
#include "unsorted/140001000.h"
#include "unsorted/140004ce0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/144f01370.h"
#include "unsorted/14546cbb0.h"

int32_t class_146356f80__vf4(uint64_t a1, struct s_14004dc20_0 *a2)
{
    uint64_t v1;
    struct s_14204b810_32 *v2;

    v1 = sub_144f01370(a2, 0, 1);
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    return sub_14546cbb0(*(uint32_u *)(v2->f0x0_64 + (*(uint32_u *)v1 & 0x1ffff) * v2->f0x8_32 + 156));
}
