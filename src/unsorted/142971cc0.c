#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142971cc0.h"
#include "unsorted/14059f4a0.h"

struct s_142971cc0_16 *sub_142971cc0(void *a1)
{
    struct s_142971cc0_16 *v1;

    v1 = *(ptr_u *)a1;
    v1->f0xe60_64 = v1->f0xe60_64 & 0xffffefffffffffff;
    return v1;
}
