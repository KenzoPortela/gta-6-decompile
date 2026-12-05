#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145eb8900.h"
#include "unsorted/140014c60.h"
#include "unsorted/140092640.h"

void *class_14651ccc0::vf132(void *a2)
{
    struct s_145eb8900_32 *v1;
    uint64_t v2;

    v1 = (struct s_145eb8900_32 *)this->f0x38_64;
    if (v1 == NULL) {
        v2 = 0xffffffff00000000;
    } else {
        v2 = v1->f0xb0_64;
    }
    *(uint64_u *)a2 = v2;
    return a2;
}
