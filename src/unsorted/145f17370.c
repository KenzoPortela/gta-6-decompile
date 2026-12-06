#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145f17370.h"
#include "unsorted/1400095e0.h"

struct s_145f17370_16 *sub_145f17370(struct s_145f17370_0 *a1)
{
    struct s_145f17370_16 *v1;
    uint32_t v2;
    void *v3;

    v1 = (struct s_145f17370_16 *)a1->f0x28_64;
    v2 = v1->f0x4_32;
    v3 = (void *)v1->f0x8_64;
    v1->f0x4_32 = v2 + 1;
    *(uint16_u *)(v3 + ((uint64_t)v2 << 1)) = 0;
    return v1;
}
