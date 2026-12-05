#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143ad89e0.h"
#include "unsorted/140005030.h"
#include "unsorted/1401a32b0.h"

struct s_143ad89e0_0 *sub_143ad89e0(struct s_143ad89e0_0 *a1, void *a2, void *a3)
{
    struct s_143ad89e0_32 *v1;
    struct s_143ad89e0_33 *v2;

    v1 = *(ptr_u *)a2;
    a1->f0x0_32 = (v1->f0x8_32 << 16) | v1->f0xc_32;
    v2 = *(ptr_u *)a3;
    a1->f0x4_32 = (v2->f0x8_32 << 16) | v2->f0xc_32;
    return a1;
}
