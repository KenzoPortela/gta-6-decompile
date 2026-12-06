#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f6e030.h"
#include "unsorted/140006c10.h"
#include "unsorted/141f6e010.h"
#include "unsorted/144fb5500.h"

struct s_140006c10_32 *class_1461d1130::vf1(uint32_t a2, uint32_t a3)
{
    uint32_t v1;
    struct s_141f6e030_16 *v2;

    v1 = (a3 + 8191) & 0xffffe000;
    v2 = (struct s_141f6e030_16 *)sub_144fb5500(this, a2);
    v2->f0xc_32 = v1;
    return v2;
}
