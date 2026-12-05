#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d08ca0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140066af0.h"
#include "unsorted/1418a9210.h"

void *class_146353400::vf15(void *a2)
{
    struct s_1418a9240_0 *v1;

    v1 = (struct s_1418a9240_0 *)this->f0x170_64;
    if (v1 == NULL) {
        *(uint128_t *)a2 = 0;
    } else {
        sub_1418a9240(v1, a2);
    }
    return a2;
}
